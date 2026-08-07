/*
 * Copyright (C) 2026 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "generate_parcel_schema.h"
#include <binder/Schema.h>
#include <vector>

namespace android {
namespace aidl {
namespace schema = android::binder::schema;

std::optional<std::string> GenerateTypeSchemaHelper(const AidlTypeSpecifier& type,
                                                    const AidlTypenames& typenames,
                                                    bool skip_nullable, bool skip_arr,
                                                    std::vector<std::string>& visiting) {
  if (!skip_nullable && type.IsNullable()) {
    // Skip this check on recursive call to identify type
    auto inner = GenerateTypeSchemaHelper(type, typenames, true, skip_arr, visiting);
    if (!inner) return std::nullopt;
    return std::string(1, schema::kTypeNullablePrefix) + *inner;
  }
  if (!skip_arr && type.IsArray()) {
    // Skip this check on recursive call to identify type
    auto inner = GenerateTypeSchemaHelper(type, typenames, skip_nullable, true, visiting);
    if (!inner) return std::nullopt;
    return std::string(1, schema::kTypeArrayPrefix) + *inner;
  }
  if (!skip_arr && typenames.IsList(type)) {
    AIDL_FATAL_IF(type.GetTypeParameters().empty(), type) << "List must have type parameter.";
    auto inner = GenerateTypeSchemaHelper(*type.GetTypeParameters().at(0), typenames, skip_nullable,
                                          false, visiting);
    if (!inner) return std::nullopt;
    return std::string(1, schema::kTypeArrayPrefix) + *inner;
  }
  const std::string name = type.GetName();
  if (name == "String") {
    // Both Utf8 and Utf16 Strings are serialized as String16
    return std::string(1, schema::kTypeString);
  }
  if (name == "void") return std::string(1, schema::kTypeVoid);
  if (name == "boolean") return std::string(1, schema::kTypeBoolean);
  if (name == "byte") return std::string(1, schema::kTypeByte);
  if (name == "char") return std::string(1, schema::kTypeChar);
  if (name == "int") return std::string(1, schema::kTypeInt);
  if (name == "long") return std::string(1, schema::kTypeLong);
  if (name == "float") return std::string(1, schema::kTypeFloat);
  if (name == "double") return std::string(1, schema::kTypeDouble);
  if (name == "IBinder") return std::string(1, schema::kTypeBinder);
  if (name == "FileDescriptor") return std::string(1, schema::kTypeFileDescriptor);
  if (name == "ParcelFileDescriptor") return std::string(1, schema::kTypeParcelFileDescriptor);

  const AidlInterface* interface_dec = typenames.GetInterface(type);
  if (interface_dec != nullptr) {
    return std::string(1, schema::kTypeInterface);
  }

  const AidlEnumDeclaration* enum_declaration = typenames.GetEnumDeclaration(type);
  if (enum_declaration != nullptr) {
    // returns E<backing type>, i.e. Ei for int32 or Ey for byte
    auto inner = GenerateTypeSchemaHelper(enum_declaration->GetBackingType(), typenames, false,
                                          false, visiting);
    if (!inner) return std::nullopt;
    return std::string(1, schema::kTypeEnumPrefix) + *inner;
  }

  const AidlParcelable* parcelable = typenames.GetParcelable(type);
  if (parcelable != nullptr) {
    if (parcelable->AsStructuredParcelable() != nullptr) {
      // Check if we've already encountered nested parcel type
      // and return to prevent infinite recursion
      if (std::find(visiting.begin(), visiting.end(), name) != visiting.end()) {
        return std::nullopt;
      }
      visiting.push_back(name);

      std::string nested_schema = "";
      for (const auto& token : parcelable->GetFields()) {
        auto field_schema =
            GenerateTypeSchemaHelper(token->GetType(), typenames, false, false, visiting);
        if (!field_schema) return std::nullopt;
        nested_schema += *field_schema;
      }
      visiting.pop_back();
      return std::string(1, schema::kTypeParcelablePrefix) + schema::kTypeParcelableStart +
             nested_schema + schema::kTypeParcelableEnd;
    }
    // Fallback for unstructured custom parcelables
    return std::nullopt;
  }
  if (name == "ParcelableHolder") return std::nullopt;
  AIDL_FATAL(type) << "unknown type: " << name;
}

std::optional<std::string> GenerateTypeSchema(const AidlTypeSpecifier& type,
                                              const AidlTypenames& typenames) {
  // Stack for tracing recursive parcel nesting
  std::vector<std::string> visiting;
  return GenerateTypeSchemaHelper(type, typenames, false, false, visiting);
}

std::optional<std::string> GenerateMethodSchema(const AidlMethod& method,
                                                const AidlTypenames& typenames) {
  std::string out = "";
  bool oneway = method.IsOneway();
  if (oneway) {
    out += schema::kOnewayPrefix;
  }

  // Append inputs
  for (const auto* arg : method.GetInArguments()) {
    auto schema = GenerateTypeSchema(arg->GetType(), typenames);
    if (!schema) return std::nullopt;
    out += *schema;
  }
  if (oneway) {
    return out;
  }

  // Append outputs
  auto ret_schema = GenerateTypeSchema(method.GetType(), typenames);
  if (!ret_schema) return std::nullopt;
  out += std::string(1, schema::kOutputSeparator) + *ret_schema;

  for (const auto* arg : method.GetOutArguments()) {
    auto schema = GenerateTypeSchema(arg->GetType(), typenames);
    if (!schema) return std::nullopt;
    out += *schema;
  }
  return out;
}

}  // namespace aidl
}  // namespace android
