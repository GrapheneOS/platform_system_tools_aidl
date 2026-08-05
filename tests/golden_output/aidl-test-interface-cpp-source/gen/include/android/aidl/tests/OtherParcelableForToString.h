/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: aidl --lang=cpp -Weverything -Wno-missing-permission-annotation -Werror --enable_binder_inspect --min_sdk_version current -pout/soong/.intermediates/system/tools/aidl/aidl-fixedsize-transitive_interface/preprocessed.aidl --ninja -d out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/staging/android/aidl/tests/OtherParcelableForToString.cpp.d -h out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/include/staging -o out/soong/.intermediates/system/tools/aidl/aidl-test-interface-cpp-source/gen/staging -Nsystem/tools/aidl/tests system/tools/aidl/tests/android/aidl/tests/OtherParcelableForToString.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
#pragma once

#include <android/binder_to_string.h>
#include <binder/Parcel.h>
#include <binder/Status.h>
#include <tuple>
#include <utils/String16.h>

namespace android {
namespace aidl {
namespace tests {
class LIBBINDER_EXPORTED OtherParcelableForToString : public ::android::Parcelable {
public:
  ::android::String16 field;
  inline bool operator==(const OtherParcelableForToString& _rhs) const {
    return std::tie(field) == std::tie(_rhs.field);
  }
  inline bool operator<(const OtherParcelableForToString& _rhs) const {
    return std::tie(field) < std::tie(_rhs.field);
  }
  inline bool operator!=(const OtherParcelableForToString& _rhs) const {
    return !(*this == _rhs);
  }
  inline bool operator>(const OtherParcelableForToString& _rhs) const {
    return _rhs < *this;
  }
  inline bool operator>=(const OtherParcelableForToString& _rhs) const {
    return !(*this < _rhs);
  }
  inline bool operator<=(const OtherParcelableForToString& _rhs) const {
    return !(_rhs < *this);
  }

  ::android::status_t readFromParcel(const ::android::Parcel* _aidl_parcel) final;
  ::android::status_t writeToParcel(::android::Parcel* _aidl_parcel) const final;
  static const ::android::String16& getParcelableDescriptor() {
    [[clang::no_destroy]] static constexpr ::android::String16StaticStorage static_DESCRIPTOR (u"android.aidl.tests.OtherParcelableForToString");
    [[clang::no_destroy]] static const ::android::String16 DESCRIPTOR(static_DESCRIPTOR);
    return DESCRIPTOR;
  }
  inline std::string toString() const {
    std::ostringstream _aidl_os;
    _aidl_os << "OtherParcelableForToString{";
    _aidl_os << "field: " << ::android::internal::ToString(field);
    _aidl_os << "}";
    return _aidl_os.str();
  }
};  // class OtherParcelableForToString
}  // namespace tests
}  // namespace aidl
}  // namespace android
