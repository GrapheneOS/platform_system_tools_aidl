/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: aidl --lang=cpp -Weverything -Wno-missing-permission-annotation -Werror --enable_binder_inspect --min_sdk_version current --ninja -d out/soong/.intermediates/system/tools/aidl/aidl-fixedsize-transitive-cpp-source/gen/staging/android/aidl/tests/transitive/FixedSizeTransitive.cpp.d -h out/soong/.intermediates/system/tools/aidl/aidl-fixedsize-transitive-cpp-source/gen/include/staging -o out/soong/.intermediates/system/tools/aidl/aidl-fixedsize-transitive-cpp-source/gen/staging -Nsystem/tools/aidl/tests system/tools/aidl/tests/android/aidl/tests/transitive/FixedSizeTransitive.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
#pragma once

#include <android/binder_to_string.h>
#include <array>
#include <binder/Parcel.h>
#include <binder/Status.h>
#include <cstdint>
#include <tuple>
#include <utils/String16.h>

namespace android {
namespace aidl {
namespace tests {
namespace transitive {
class LIBBINDER_EXPORTED FixedSizeTransitive : public ::android::Parcelable {
public:
  std::array<uint8_t, 8> field = {{}};
  inline bool operator==(const FixedSizeTransitive& _rhs) const {
    return std::tie(field) == std::tie(_rhs.field);
  }
  inline bool operator<(const FixedSizeTransitive& _rhs) const {
    return std::tie(field) < std::tie(_rhs.field);
  }
  inline bool operator!=(const FixedSizeTransitive& _rhs) const {
    return !(*this == _rhs);
  }
  inline bool operator>(const FixedSizeTransitive& _rhs) const {
    return _rhs < *this;
  }
  inline bool operator>=(const FixedSizeTransitive& _rhs) const {
    return !(*this < _rhs);
  }
  inline bool operator<=(const FixedSizeTransitive& _rhs) const {
    return !(_rhs < *this);
  }

  enum : int32_t { ELEMENTS = 8 };
  ::android::status_t readFromParcel(const ::android::Parcel* _aidl_parcel) final;
  ::android::status_t writeToParcel(::android::Parcel* _aidl_parcel) const final;
  static const ::android::String16& getParcelableDescriptor() {
    [[clang::no_destroy]] static constexpr ::android::String16StaticStorage static_DESCRIPTOR (u"android.aidl.tests.transitive.FixedSizeTransitive");
    [[clang::no_destroy]] static const ::android::String16 DESCRIPTOR(static_DESCRIPTOR);
    return DESCRIPTOR;
  }
  inline std::string toString() const {
    std::ostringstream _aidl_os;
    _aidl_os << "FixedSizeTransitive{";
    _aidl_os << "field: " << ::android::internal::ToString(field);
    _aidl_os << "}";
    return _aidl_os.str();
  }
};  // class FixedSizeTransitive
}  // namespace transitive
}  // namespace tests
}  // namespace aidl
}  // namespace android
