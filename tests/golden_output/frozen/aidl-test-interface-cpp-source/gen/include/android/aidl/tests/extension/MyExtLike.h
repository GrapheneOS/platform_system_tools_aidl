/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: aidl --lang=cpp -Weverything -Wno-missing-permission-annotation -Werror --enable_binder_inspect --min_sdk_version current -pout/soong/.intermediates/system/tools/aidl/aidl-fixedsize-transitive_interface/preprocessed.aidl --ninja -d out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/staging/android/aidl/tests/extension/MyExtLike.cpp.d -h out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/include/staging -o out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/staging -Nsystem/tools/aidl/tests system/tools/aidl/tests/android/aidl/tests/extension/MyExtLike.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
#pragma once

#include <android/binder_to_string.h>
#include <binder/Parcel.h>
#include <binder/Status.h>
#include <cstdint>
#include <tuple>
#include <utils/String16.h>

namespace android {
namespace aidl {
namespace tests {
namespace extension {
class LIBBINDER_EXPORTED MyExtLike : public ::android::Parcelable {
public:
  int32_t a = 0;
  ::android::String16 b;
  inline bool operator==(const MyExtLike& _rhs) const {
    return std::tie(a, b) == std::tie(_rhs.a, _rhs.b);
  }
  inline bool operator<(const MyExtLike& _rhs) const {
    return std::tie(a, b) < std::tie(_rhs.a, _rhs.b);
  }
  inline bool operator!=(const MyExtLike& _rhs) const {
    return !(*this == _rhs);
  }
  inline bool operator>(const MyExtLike& _rhs) const {
    return _rhs < *this;
  }
  inline bool operator>=(const MyExtLike& _rhs) const {
    return !(*this < _rhs);
  }
  inline bool operator<=(const MyExtLike& _rhs) const {
    return !(_rhs < *this);
  }

  ::android::status_t readFromParcel(const ::android::Parcel* _aidl_parcel) final;
  ::android::status_t writeToParcel(::android::Parcel* _aidl_parcel) const final;
  static const ::android::String16& getParcelableDescriptor() {
    [[clang::no_destroy]] static constexpr ::android::String16StaticStorage static_DESCRIPTOR (u"android.aidl.tests.extension.MyExtLike");
    [[clang::no_destroy]] static const ::android::String16 DESCRIPTOR(static_DESCRIPTOR);
    return DESCRIPTOR;
  }
  inline std::string toString() const {
    std::ostringstream _aidl_os;
    _aidl_os << "MyExtLike{";
    _aidl_os << "a: " << ::android::internal::ToString(a);
    _aidl_os << ", b: " << ::android::internal::ToString(b);
    _aidl_os << "}";
    return _aidl_os.str();
  }
};  // class MyExtLike
}  // namespace extension
}  // namespace tests
}  // namespace aidl
}  // namespace android
