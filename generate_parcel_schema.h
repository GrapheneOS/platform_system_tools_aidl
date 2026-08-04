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

#pragma once

#include <optional>
#include <string>
#include "aidl_language.h"
#include "aidl_typenames.h"

namespace android {
namespace aidl {

/**
 * Generates a TDL (Type Descriptor Language) schema string for a specific AIDL type.
 *
 * E.g., "I" for int, "S" for String, "[S" for String[], "P{IS}" for structured parcelables.
 *
 * @param type The AST node representing the type to generate the schema for.
 * @param typenames Type resolution lookup context.
 * @return The TDL schema representation of the type.
 */
std::optional<std::string> GenerateTypeSchema(const AidlTypeSpecifier& type,
                                              const AidlTypenames& typenames);

/**
 * Generates a TDL schema string for a complete AIDL method transaction.
 *
 * The format matches: "<inputs> : <outputs>" .
 * E.g., "IS:V" for `void myMethod(int a, String b)`
 *
 * @param method The AST node representing the method.
 * @param typenames Type resolution lookup context.
 * @return The TDL transaction schema representation.
 */
std::optional<std::string> GenerateMethodSchema(const AidlMethod& method,
                                                const AidlTypenames& typenames);

}  // namespace aidl
}  // namespace android
