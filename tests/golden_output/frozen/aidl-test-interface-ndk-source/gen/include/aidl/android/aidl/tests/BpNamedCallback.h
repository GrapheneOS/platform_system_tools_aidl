/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: aidl --lang=ndk -Weverything -Wno-missing-permission-annotation -Werror -t --enable_binder_inspect --min_sdk_version current -pout/soong/.intermediates/system/tools/aidl/aidl-fixedsize-transitive_interface/preprocessed.aidl --ninja -d out/soong/.intermediates/system/tools/aidl/aidl-test-interface-ndk-source/gen/staging/android/aidl/tests/INamedCallback.cpp.d -h out/soong/.intermediates/system/tools/aidl/aidl-test-interface-ndk-source/gen/include/staging -o out/soong/.intermediates/system/tools/aidl/aidl-test-interface-ndk-source/gen/staging -Nsystem/tools/aidl/tests system/tools/aidl/tests/android/aidl/tests/INamedCallback.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
#pragma once

#include "aidl/android/aidl/tests/INamedCallback.h"

#include <android/binder_ibinder.h>

namespace aidl {
namespace android {
namespace aidl {
namespace tests {
class BpNamedCallback : public ::ndk::BpCInterface<INamedCallback> {
public:
  explicit BpNamedCallback(const ::ndk::SpAIBinder& binder);
  virtual ~BpNamedCallback();

  ::ndk::ScopedAStatus GetName(std::string* _aidl_return) override;
};
}  // namespace tests
}  // namespace aidl
}  // namespace android
}  // namespace aidl
