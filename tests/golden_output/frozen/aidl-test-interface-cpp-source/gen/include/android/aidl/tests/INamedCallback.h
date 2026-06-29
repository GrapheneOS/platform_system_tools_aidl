/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: aidl --lang=cpp -Weverything -Wno-missing-permission-annotation -Werror --enable_binder_inspect --min_sdk_version current -pout/soong/.intermediates/system/tools/aidl/aidl-fixedsize-transitive_interface/preprocessed.aidl --ninja -d out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/staging/android/aidl/tests/INamedCallback.cpp.d -h out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/include/staging -o out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/staging -Nsystem/tools/aidl/tests system/tools/aidl/tests/android/aidl/tests/INamedCallback.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
#pragma once

#include <binder/IBinder.h>
#include <binder/IInterface.h>
#include <binder/Status.h>
#include <binder/Trace.h>
#include <utils/String16.h>
#include <utils/StrongPointer.h>

namespace android {
namespace aidl {
namespace tests {
class LIBBINDER_EXPORTED INamedCallbackDelegator;

class LIBBINDER_EXPORTED INamedCallback : public ::android::IInterface {
public:
  typedef INamedCallbackDelegator DefaultDelegator;
  DECLARE_META_INTERFACE(NamedCallback)
  virtual ::android::binder::Status GetName(::android::String16* _aidl_return) = 0;
};  // class INamedCallback

class LIBBINDER_EXPORTED INamedCallbackDefault : public INamedCallback {
public:
  ::android::IBinder* onAsBinder() override {
    return nullptr;
  }
  ::android::binder::Status GetName(::android::String16* /*_aidl_return*/) override {
    return ::android::binder::Status::fromStatusT(::android::UNKNOWN_TRANSACTION);
  }
};  // class INamedCallbackDefault
}  // namespace tests
}  // namespace aidl
}  // namespace android
