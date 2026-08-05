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
#include <gtest/gtest.h>
#include <string>
#include <vector>
#include "aidl.h"
#include "aidl_language.h"
#include "tests/fake_io_delegate.h"
using ::android::aidl::test::FakeIoDelegate;
using std::string;
using std::vector;

namespace android {
namespace aidl {
namespace cpp {

class GenerateParcelSchemaTest : public ::testing::Test {
 protected:
  AidlInterface* ParseSingleInterface(const string& file_contents) {
    const string input_path = "parcel/IFoo.aidl";
    const string cmdline = "aidl-cpp -I . " + input_path + " headers output.cpp";
    Options options_ = Options::From(cmdline);
    io_delegate_.SetFileContents(input_path, file_contents);
    vector<string> imported_files;
    AidlError err = ::android::aidl::internals::load_and_validate_aidl(
        input_path, options_, io_delegate_, &typenames_, &imported_files);
    if (err != AidlError::OK) {
      return nullptr;
    }
    const auto& defined_types = typenames_.MainDocument().DefinedTypes();
    if (defined_types.empty()) {
      return nullptr;
    }
    return defined_types.front().get()->AsInterface();
  }
  FakeIoDelegate io_delegate_;
  AidlTypenames typenames_;
};

TEST_F(GenerateParcelSchemaTest, PrimitiveTypes) {
  const string aidl_file = R"(
    package parcel;
    interface IFoo {
        void test(
          boolean a,
          byte b,
          char c,
          int d,
          long e,
          float f,
          double g,
          in String h,
          in IBinder i,
          in FileDescriptor j,
          in ParcelFileDescriptor k
        );
    }
  )";
  AidlInterface* interface = ParseSingleInterface(aidl_file);
  ASSERT_NE(interface, nullptr);
  ASSERT_EQ(interface->GetMethods().size(), 1UL);
  const auto& method = interface->GetMethods().front();

  // Return mapping: :V (void)
  string expected_schema = "ZBCIJFDS@#&:V";
  EXPECT_EQ(expected_schema, GenerateMethodSchema(*method, typenames_).value());
}

TEST_F(GenerateParcelSchemaTest, NullableAndArray) {
  const string aidl_source = R"(
    package parcel;
    interface IFoo {
        void test(
          in @nullable String a,
          in int[] b,
          in @nullable int[] c
        );
    }
  )";
  AidlInterface* interface = ParseSingleInterface(aidl_source);
  ASSERT_NE(interface, nullptr);
  ASSERT_EQ(interface->GetMethods().size(), 1UL);
  const auto& method = interface->GetMethods().front();

  // @nullable String -> ?S
  // int[] -> [I
  // @nullable int[] -> ?[I
  // Output signature expects: "?S[I?[I:V"
  string expected_schema = "?S[I?[I:V";
  EXPECT_EQ(expected_schema, GenerateMethodSchema(*method, typenames_).value());
}

TEST_F(GenerateParcelSchemaTest, Enum) {
  io_delegate_.SetFileContents("parcel/ByteEnum.aidl", R"(
    package parcel;
    enum ByteEnum {
      FOO = 0,
    }
  )");
  io_delegate_.SetFileContents("parcel/IntEnum.aidl", R"(
    package parcel;
    @Backing(type="int")
    enum IntEnum {
      BAR = 1,
    }
  )");
  const string aidl_source = R"(
    package parcel;
    import parcel.ByteEnum;
    import parcel.IntEnum;
    interface IFoo {
      void testEnums(ByteEnum e1, IntEnum e2);
    }
  )";
  AidlInterface* interface = ParseSingleInterface(aidl_source);
  ASSERT_NE(interface, nullptr);
  ASSERT_EQ(interface->GetMethods().size(), 1UL);
  const auto& method = interface->GetMethods().front();

  // ByteEnum (backed by byte) -> EB
  // IntEnum (default backing int) -> EI
  // Expecting: "EBEI:V"
  string expected_schema = "EBEI:V";
  EXPECT_EQ(expected_schema, GenerateMethodSchema(*method, typenames_).value());
}

TEST_F(GenerateParcelSchemaTest, Parcelables) {
  io_delegate_.SetFileContents("parcel/Structured.aidl", R"(
    package parcel;
    parcelable Structured {
      int id;
      String label;
    }
  )");
  // Custom parcelable
  io_delegate_.SetFileContents("parcel/Unstructured.aidl", R"(
    package parcel;
    parcelable Unstructured cpp_header "parcel/Unstructured.h";
  )");
  io_delegate_.SetFileContents("parcel/Recursive.aidl", R"(
    package parcel;
    parcelable Recursive {
      int id;
      Recursive next;
    }
  )");

  const string aidl_source = R"(
    package parcel;
    import parcel.Structured;
    import parcel.Unstructured;
    import parcel.Recursive;
    interface IFoo {
      void testParcelables(in Structured s, in Unstructured u, in Recursive r);
      void testStructuredOnly(in Structured s, in Recursive r);
    }
  )";
  AidlInterface* interface = ParseSingleInterface(aidl_source);
  ASSERT_NE(interface, nullptr);
  ASSERT_EQ(interface->GetMethods().size(), 2UL);

  // Method 1: Contains Unstructured -> Expected to return std::nullopt
  const auto& method_unstructured = interface->GetMethods().at(0);
  EXPECT_FALSE(GenerateMethodSchema(*method_unstructured, typenames_).has_value());

  // Method 2: Contains Recursive (which evaluates to std::nullopt due to self-referencing check)
  const auto& method_structured = interface->GetMethods().at(1);
  EXPECT_FALSE(GenerateMethodSchema(*method_structured, typenames_).has_value());
}

TEST_F(GenerateParcelSchemaTest, NonVoidReturn) {
  const string aidl_source = R"(
    package parcel;
    interface IFoo {
      int processData(inout ParcelFileDescriptor a, in String b, out boolean[] c);
    }
  )";
  AidlInterface* interface = ParseSingleInterface(aidl_source);
  ASSERT_NE(interface, nullptr);
  ASSERT_EQ(interface->GetMethods().size(), 1UL);
  const auto& method = interface->GetMethods().front();

  // Inputs (in/inout): 'a' (ParcelFileDescriptor) and 'b' (String) -> "&S"
  // Outputs (return + out/inout): return (int) and 'a' (ParcelFileDescriptor) and 'c'
  // (boolean[]) -> "I&[Z" Expecting: "&S:I&[Z"
  string expected_schema = "&S:I&[Z";
  EXPECT_EQ(expected_schema, GenerateMethodSchema(*method, typenames_).value());
}

TEST_F(GenerateParcelSchemaTest, InterfaceParam) {
  io_delegate_.SetFileContents("parcel/IBar.aidl", R"(
    package parcel;
    interface IBar {
      void callback(int val);
    }
  )");
  const string aidl_source = R"(
    package parcel;
    import parcel.IBar;
    interface IFoo {
      void registerCallback(in IBar bar, in IBinder binder);
    }
  )";
  AidlInterface* interface = ParseSingleInterface(aidl_source);
  ASSERT_NE(interface, nullptr);
  ASSERT_EQ(interface->GetMethods().size(), 1UL);
  const auto& method = interface->GetMethods().front();

  // IBar (interface) -> *
  // IBinder (raw binder) -> @
  // Expecting: "*@:V"
  string expected_schema = "*@:V";
  EXPECT_EQ(expected_schema, GenerateMethodSchema(*method, typenames_).value());
}

}  // namespace cpp
}  // namespace aidl
}  // namespace android