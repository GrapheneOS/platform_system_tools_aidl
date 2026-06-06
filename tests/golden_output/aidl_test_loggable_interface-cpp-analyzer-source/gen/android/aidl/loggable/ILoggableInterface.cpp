/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: out/host/linux-x86/bin/aidl --lang=cpp-analyzer -Weverything -Wno-missing-permission-annotation -Werror --min_sdk_version current --ninja -d out/soong/.intermediates/system/tools/aidl/aidl_test_loggable_interface-cpp-analyzer-source/gen/staging/android/aidl/loggable/ILoggableInterface.cpp.d -h out/soong/.intermediates/system/tools/aidl/aidl_test_loggable_interface-cpp-analyzer-source/gen/include/staging -o out/soong/.intermediates/system/tools/aidl/aidl_test_loggable_interface-cpp-analyzer-source/gen/staging -Nsystem/tools/aidl/tests system/tools/aidl/tests/android/aidl/loggable/ILoggableInterface.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
#include <iostream>
#include <binder/Parcel.h>
#include <android/binder_to_string.h>
#include <android/aidl/loggable/ILoggableInterface.h>
namespace {
android::status_t analyzeILoggableInterface(uint32_t _aidl_code, const android::Parcel& _aidl_data, const android::Parcel& _aidl_reply) {
  android::status_t _aidl_ret_status;
  switch(_aidl_code) {
    case ::android::IBinder::FIRST_CALL_TRANSACTION + 0:
    {
      std::cout << "ILoggableInterface.LogThis()" << std::endl;
      _aidl_ret_status = ::android::OK;
      if (!(_aidl_data.enforceInterface(android::String16("android.aidl.loggable.ILoggableInterface")))) {
        _aidl_ret_status = ::android::BAD_TYPE;
        std::cout << "  Failure: Parcel interface does not match." << std::endl;
        break;
      }
      bool in_boolValue;
      ::std::vector<bool> in_boolArray;
      int8_t in_byteValue;
      ::std::vector<uint8_t> in_byteArray;
      char16_t in_charValue;
      ::std::vector<char16_t> in_charArray;
      int32_t in_intValue;
      ::std::vector<int32_t> in_intArray;
      int64_t in_longValue;
      ::std::vector<int64_t> in_longArray;
      float in_floatValue;
      ::std::vector<float> in_floatArray;
      double in_doubleValue;
      ::std::vector<double> in_doubleArray;
      ::android::String16 in_stringValue;
      ::std::vector<::android::String16> in_stringArray;
      ::std::vector<::android::String16> in_listValue;
      ::android::aidl::loggable::Data in_dataValue;
      ::android::sp<::android::IBinder> in_binderValue;
      ::std::optional<::android::os::ParcelFileDescriptor> in_pfdValue;
      ::std::vector<::android::os::ParcelFileDescriptor> in_pfdArray;
      ::android::binder::Status binderStatus;
      binderStatus.readFromParcel(_aidl_reply);
      ::std::vector<::android::String16> _aidl_return;
      bool returnError = false;
      _aidl_ret_status = _aidl_reply.readString16Vector(&_aidl_return);
      if (((_aidl_ret_status) != (android::NO_ERROR))) {
        std::cerr << "Failure: error in reading return value from Parcel." << std::endl;
        returnError = true;
      }
      do { // Single-pass loop to break if argument reading fails
        _aidl_ret_status = _aidl_data.readBool(&in_boolValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument boolValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readBoolVector(&in_boolArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument boolArray from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readByte(&in_byteValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument byteValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readByteVector(&in_byteArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument byteArray from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readChar(&in_charValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument charValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readCharVector(&in_charArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument charArray from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readInt32(&in_intValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument intValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readInt32Vector(&in_intArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument intArray from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readInt64(&in_longValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument longValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readInt64Vector(&in_longArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument longArray from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readFloat(&in_floatValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument floatValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readFloatVector(&in_floatArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument floatArray from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readDouble(&in_doubleValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument doubleValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readDoubleVector(&in_doubleArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument doubleArray from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readString16(&in_stringValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument stringValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readString16Vector(&in_stringArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument stringArray from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readString16Vector(&in_listValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument listValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readParcelable(&in_dataValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument dataValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readNullableStrongBinder(&in_binderValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument binderValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readParcelable(&in_pfdValue);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument pfdValue from Parcel." << std::endl;
          break;
        }
        _aidl_ret_status = _aidl_data.readParcelableVector(&in_pfdArray);
        if (((_aidl_ret_status) != (android::NO_ERROR))) {
          std::cerr << "Failure: error in reading argument pfdArray from Parcel." << std::endl;
          break;
        }
      } while(false);
      if (!_aidl_data.enforceNoDataAvail().isOk()) {
        _aidl_ret_status = android::BAD_VALUE;
        std::cout << "  Failure: Parcel has too much data." << std::endl;
        break;
      }
      std::cout << "  arguments: " << std::endl;
      std::cout << "    boolValue: " << ::android::internal::ToString(in_boolValue) << std::endl;
      std::cout << "    boolArray: " << ::android::internal::ToString(in_boolArray) << std::endl;
      std::cout << "    byteValue: " << ::android::internal::ToString(in_byteValue) << std::endl;
      std::cout << "    byteArray: " << ::android::internal::ToString(in_byteArray) << std::endl;
      std::cout << "    charValue: " << ::android::internal::ToString(in_charValue) << std::endl;
      std::cout << "    charArray: " << ::android::internal::ToString(in_charArray) << std::endl;
      std::cout << "    intValue: " << ::android::internal::ToString(in_intValue) << std::endl;
      std::cout << "    intArray: " << ::android::internal::ToString(in_intArray) << std::endl;
      std::cout << "    longValue: " << ::android::internal::ToString(in_longValue) << std::endl;
      std::cout << "    longArray: " << ::android::internal::ToString(in_longArray) << std::endl;
      std::cout << "    floatValue: " << ::android::internal::ToString(in_floatValue) << std::endl;
      std::cout << "    floatArray: " << ::android::internal::ToString(in_floatArray) << std::endl;
      std::cout << "    doubleValue: " << ::android::internal::ToString(in_doubleValue) << std::endl;
      std::cout << "    doubleArray: " << ::android::internal::ToString(in_doubleArray) << std::endl;
      std::cout << "    stringValue: " << ::android::internal::ToString(in_stringValue) << std::endl;
      std::cout << "    stringArray: " << ::android::internal::ToString(in_stringArray) << std::endl;
      std::cout << "    listValue: " << ::android::internal::ToString(in_listValue) << std::endl;
      std::cout << "    dataValue: " << ::android::internal::ToString(in_dataValue) << std::endl;
      std::cout << "    binderValue: " << ::android::internal::ToString(in_binderValue) << std::endl;
      std::cout << "    pfdValue: " << ::android::internal::ToString(in_pfdValue) << std::endl;
      std::cout << "    pfdArray: " << ::android::internal::ToString(in_pfdArray) << std::endl;
      if (returnError) {
        std::cout << "  return: <error>" << std::endl;
      } else {std::cout << "  return: " << ::android::internal::ToString(_aidl_return) << std::endl;
      }
    }
    break;
    default:
    {
      std::cout << "  Transaction code " << _aidl_code << " not known." << std::endl;
    _aidl_ret_status = android::UNKNOWN_TRANSACTION;
    }
  }
  return _aidl_ret_status;
  // To prevent unused variable warnings
  (void)_aidl_ret_status; (void)_aidl_data; (void)_aidl_reply;
}

} // namespace

#include <Analyzer.h>
using android::aidl::Analyzer;
__attribute__((constructor)) static void addAnalyzer() {
  Analyzer::installAnalyzer(std::make_unique<Analyzer>("android.aidl.loggable.ILoggableInterface", "ILoggableInterface", &analyzeILoggableInterface));
}
