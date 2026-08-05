/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: aidl --lang=cpp -Weverything -Wno-missing-permission-annotation -Werror --enable_binder_inspect --min_sdk_version current -pout/soong/.intermediates/system/tools/aidl/aidl-fixedsize-transitive_interface/preprocessed.aidl --ninja -d out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/staging/android/aidl/tests/RecursiveList.cpp.d -h out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/include/staging -o out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/staging -Nsystem/tools/aidl/tests system/tools/aidl/tests/android/aidl/tests/RecursiveList.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
#pragma once

#include <android/aidl/tests/RecursiveList.h>
#include <android/binder_to_string.h>
#include <binder/Parcel.h>
#include <binder/Status.h>
#include <cstdint>
#include <optional>
#include <tuple>
#include <utils/String16.h>

namespace android::aidl::tests {
class RecursiveList;
}  // namespace android::aidl::tests
namespace android {
namespace aidl {
namespace tests {
class LIBBINDER_EXPORTED RecursiveList : public ::android::Parcelable {
public:
  int32_t value = 0;
  ::std::unique_ptr<::android::aidl::tests::RecursiveList> next;
  inline bool operator==(const RecursiveList& _rhs) const {
    return std::tie(value, next) == std::tie(_rhs.value, _rhs.next);
  }
  inline bool operator<(const RecursiveList& _rhs) const {
    return std::tie(value, next) < std::tie(_rhs.value, _rhs.next);
  }
  inline bool operator!=(const RecursiveList& _rhs) const {
    return !(*this == _rhs);
  }
  inline bool operator>(const RecursiveList& _rhs) const {
    return _rhs < *this;
  }
  inline bool operator>=(const RecursiveList& _rhs) const {
    return !(*this < _rhs);
  }
  inline bool operator<=(const RecursiveList& _rhs) const {
    return !(_rhs < *this);
  }

  ::android::status_t readFromParcel(const ::android::Parcel* _aidl_parcel) final;
  ::android::status_t writeToParcel(::android::Parcel* _aidl_parcel) const final;
  static const ::android::String16& getParcelableDescriptor() {
    [[clang::no_destroy]] static constexpr ::android::String16StaticStorage static_DESCRIPTOR (u"android.aidl.tests.RecursiveList");
    [[clang::no_destroy]] static const ::android::String16 DESCRIPTOR(static_DESCRIPTOR);
    return DESCRIPTOR;
  }
  inline std::string toString() const {
    std::ostringstream _aidl_os;
    _aidl_os << "RecursiveList{";
    _aidl_os << "value: " << ::android::internal::ToString(value);
    _aidl_os << ", next: " << ::android::internal::ToString(next);
    _aidl_os << "}";
    return _aidl_os.str();
  }
};  // class RecursiveList
}  // namespace tests
}  // namespace aidl
}  // namespace android
