// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/LocalizationHealth.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__LocalizationHealth __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__LocalizationHealth __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LocalizationHealth_
{
  using Type = LocalizationHealth_<ContainerAllocator>;

  explicit LocalizationHealth_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->overall_status = 0;
      this->localization_mode = 0;
      this->tf_ready = false;
      this->local_odometry_valid = false;
      this->global_odometry_valid = false;
      this->lio_ok = false;
      this->global_ekf_ok = false;
      this->input_mask = 0;
      this->position_stddev_m = 0.0f;
      this->heading_stddev_rad = 0.0f;
      this->map_georeferenced = false;
      this->fix_age_s = 0.0f;
      this->position_source = 0;
      this->heading_source = 0;
      this->speed_check_valid = false;
      this->lio_ins_speed_diff_mps = 0.0f;
      this->lio_ins_speed_ratio = 0.0f;
      this->reason_code = 0;
      this->reason_code_secondary = 0;
      this->reason = "";
    }
  }

  explicit LocalizationHealth_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    reason(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->overall_status = 0;
      this->localization_mode = 0;
      this->tf_ready = false;
      this->local_odometry_valid = false;
      this->global_odometry_valid = false;
      this->lio_ok = false;
      this->global_ekf_ok = false;
      this->input_mask = 0;
      this->position_stddev_m = 0.0f;
      this->heading_stddev_rad = 0.0f;
      this->map_georeferenced = false;
      this->fix_age_s = 0.0f;
      this->position_source = 0;
      this->heading_source = 0;
      this->speed_check_valid = false;
      this->lio_ins_speed_diff_mps = 0.0f;
      this->lio_ins_speed_ratio = 0.0f;
      this->reason_code = 0;
      this->reason_code_secondary = 0;
      this->reason = "";
    }
  }

  // field types and members
  using _overall_status_type =
    uint8_t;
  _overall_status_type overall_status;
  using _localization_mode_type =
    uint8_t;
  _localization_mode_type localization_mode;
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _tf_ready_type =
    bool;
  _tf_ready_type tf_ready;
  using _local_odometry_valid_type =
    bool;
  _local_odometry_valid_type local_odometry_valid;
  using _global_odometry_valid_type =
    bool;
  _global_odometry_valid_type global_odometry_valid;
  using _lio_ok_type =
    bool;
  _lio_ok_type lio_ok;
  using _global_ekf_ok_type =
    bool;
  _global_ekf_ok_type global_ekf_ok;
  using _input_mask_type =
    uint16_t;
  _input_mask_type input_mask;
  using _position_stddev_m_type =
    float;
  _position_stddev_m_type position_stddev_m;
  using _heading_stddev_rad_type =
    float;
  _heading_stddev_rad_type heading_stddev_rad;
  using _map_georeferenced_type =
    bool;
  _map_georeferenced_type map_georeferenced;
  using _fix_age_s_type =
    float;
  _fix_age_s_type fix_age_s;
  using _position_source_type =
    uint8_t;
  _position_source_type position_source;
  using _heading_source_type =
    uint8_t;
  _heading_source_type heading_source;
  using _speed_check_valid_type =
    bool;
  _speed_check_valid_type speed_check_valid;
  using _lio_ins_speed_diff_mps_type =
    float;
  _lio_ins_speed_diff_mps_type lio_ins_speed_diff_mps;
  using _lio_ins_speed_ratio_type =
    float;
  _lio_ins_speed_ratio_type lio_ins_speed_ratio;
  using _reason_code_type =
    uint16_t;
  _reason_code_type reason_code;
  using _reason_code_secondary_type =
    uint16_t;
  _reason_code_secondary_type reason_code_secondary;
  using _reason_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _reason_type reason;

  // setters for named parameter idiom
  Type & set__overall_status(
    const uint8_t & _arg)
  {
    this->overall_status = _arg;
    return *this;
  }
  Type & set__localization_mode(
    const uint8_t & _arg)
  {
    this->localization_mode = _arg;
    return *this;
  }
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__tf_ready(
    const bool & _arg)
  {
    this->tf_ready = _arg;
    return *this;
  }
  Type & set__local_odometry_valid(
    const bool & _arg)
  {
    this->local_odometry_valid = _arg;
    return *this;
  }
  Type & set__global_odometry_valid(
    const bool & _arg)
  {
    this->global_odometry_valid = _arg;
    return *this;
  }
  Type & set__lio_ok(
    const bool & _arg)
  {
    this->lio_ok = _arg;
    return *this;
  }
  Type & set__global_ekf_ok(
    const bool & _arg)
  {
    this->global_ekf_ok = _arg;
    return *this;
  }
  Type & set__input_mask(
    const uint16_t & _arg)
  {
    this->input_mask = _arg;
    return *this;
  }
  Type & set__position_stddev_m(
    const float & _arg)
  {
    this->position_stddev_m = _arg;
    return *this;
  }
  Type & set__heading_stddev_rad(
    const float & _arg)
  {
    this->heading_stddev_rad = _arg;
    return *this;
  }
  Type & set__map_georeferenced(
    const bool & _arg)
  {
    this->map_georeferenced = _arg;
    return *this;
  }
  Type & set__fix_age_s(
    const float & _arg)
  {
    this->fix_age_s = _arg;
    return *this;
  }
  Type & set__position_source(
    const uint8_t & _arg)
  {
    this->position_source = _arg;
    return *this;
  }
  Type & set__heading_source(
    const uint8_t & _arg)
  {
    this->heading_source = _arg;
    return *this;
  }
  Type & set__speed_check_valid(
    const bool & _arg)
  {
    this->speed_check_valid = _arg;
    return *this;
  }
  Type & set__lio_ins_speed_diff_mps(
    const float & _arg)
  {
    this->lio_ins_speed_diff_mps = _arg;
    return *this;
  }
  Type & set__lio_ins_speed_ratio(
    const float & _arg)
  {
    this->lio_ins_speed_ratio = _arg;
    return *this;
  }
  Type & set__reason_code(
    const uint16_t & _arg)
  {
    this->reason_code = _arg;
    return *this;
  }
  Type & set__reason_code_secondary(
    const uint16_t & _arg)
  {
    this->reason_code_secondary = _arg;
    return *this;
  }
  Type & set__reason(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->reason = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STATUS_INITIALIZING =
    0u;
  static constexpr uint8_t STATUS_OK =
    1u;
  static constexpr uint8_t STATUS_DEGRADED =
    2u;
  static constexpr uint8_t STATUS_ERROR =
    3u;
  static constexpr uint8_t STATUS_STALE =
    4u;
  static constexpr uint8_t MODE_GLOBAL =
    0u;
  static constexpr uint8_t MODE_LOCAL_ONLY =
    1u;
  static constexpr uint8_t MODE_DEAD_RECKONING =
    2u;
  static constexpr uint8_t MODE_INVALID =
    3u;
  static constexpr uint16_t INPUT_NONE =
    0u;
  static constexpr uint16_t INPUT_OUSTER_POINTS =
    1u;
  static constexpr uint16_t INPUT_OUSTER_IMU =
    2u;
  static constexpr uint16_t INPUT_ROBOSENSE =
    4u;
  static constexpr uint16_t INPUT_SBG_INS =
    8u;
  static constexpr uint16_t INPUT_SBG_GNSS =
    16u;
  static constexpr uint16_t REASON_NONE =
    0u;
  static constexpr uint16_t REASON_INITIALISING =
    1u;
  static constexpr uint16_t REASON_GNSS_UNUSABLE =
    2u;
  static constexpr uint16_t REASON_GNSS_STALE =
    3u;
  static constexpr uint16_t REASON_LIO_NOT_CONVERGED =
    4u;
  static constexpr uint16_t REASON_EKF_DIVERGED =
    5u;
  static constexpr uint16_t REASON_INPUT_STALE =
    6u;
  static constexpr uint16_t REASON_COVARIANCE_LIMIT =
    7u;
  static constexpr uint16_t REASON_TF_INCOMPLETE =
    8u;
  static constexpr uint8_t POSITION_SOURCE_NONE =
    0u;
  static constexpr uint8_t POSITION_SOURCE_INS =
    1u;
  static constexpr uint8_t POSITION_SOURCE_GNSS =
    2u;
  static constexpr uint8_t HEADING_SOURCE_NONE =
    0u;
  static constexpr uint8_t HEADING_SOURCE_INS =
    1u;
  static constexpr uint8_t HEADING_SOURCE_COURSE =
    2u;

  // pointer types
  using RawPtr =
    av_msgs::msg::LocalizationHealth_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::LocalizationHealth_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::LocalizationHealth_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::LocalizationHealth_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LocalizationHealth_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LocalizationHealth_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LocalizationHealth_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LocalizationHealth_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::LocalizationHealth_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::LocalizationHealth_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__LocalizationHealth
    std::shared_ptr<av_msgs::msg::LocalizationHealth_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__LocalizationHealth
    std::shared_ptr<av_msgs::msg::LocalizationHealth_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocalizationHealth_ & other) const
  {
    if (this->overall_status != other.overall_status) {
      return false;
    }
    if (this->localization_mode != other.localization_mode) {
      return false;
    }
    if (this->header != other.header) {
      return false;
    }
    if (this->tf_ready != other.tf_ready) {
      return false;
    }
    if (this->local_odometry_valid != other.local_odometry_valid) {
      return false;
    }
    if (this->global_odometry_valid != other.global_odometry_valid) {
      return false;
    }
    if (this->lio_ok != other.lio_ok) {
      return false;
    }
    if (this->global_ekf_ok != other.global_ekf_ok) {
      return false;
    }
    if (this->input_mask != other.input_mask) {
      return false;
    }
    if (this->position_stddev_m != other.position_stddev_m) {
      return false;
    }
    if (this->heading_stddev_rad != other.heading_stddev_rad) {
      return false;
    }
    if (this->map_georeferenced != other.map_georeferenced) {
      return false;
    }
    if (this->fix_age_s != other.fix_age_s) {
      return false;
    }
    if (this->position_source != other.position_source) {
      return false;
    }
    if (this->heading_source != other.heading_source) {
      return false;
    }
    if (this->speed_check_valid != other.speed_check_valid) {
      return false;
    }
    if (this->lio_ins_speed_diff_mps != other.lio_ins_speed_diff_mps) {
      return false;
    }
    if (this->lio_ins_speed_ratio != other.lio_ins_speed_ratio) {
      return false;
    }
    if (this->reason_code != other.reason_code) {
      return false;
    }
    if (this->reason_code_secondary != other.reason_code_secondary) {
      return false;
    }
    if (this->reason != other.reason) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocalizationHealth_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocalizationHealth_

// alias to use template instance with default allocator
using LocalizationHealth =
  av_msgs::msg::LocalizationHealth_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::STATUS_INITIALIZING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::STATUS_OK;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::STATUS_DEGRADED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::STATUS_ERROR;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::STATUS_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::MODE_GLOBAL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::MODE_LOCAL_ONLY;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::MODE_DEAD_RECKONING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::MODE_INVALID;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::INPUT_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::INPUT_OUSTER_POINTS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::INPUT_OUSTER_IMU;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::INPUT_ROBOSENSE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::INPUT_SBG_INS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::INPUT_SBG_GNSS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_INITIALISING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_GNSS_UNUSABLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_GNSS_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_LIO_NOT_CONVERGED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_EKF_DIVERGED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_INPUT_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_COVARIANCE_LIMIT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LocalizationHealth_<ContainerAllocator>::REASON_TF_INCOMPLETE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::POSITION_SOURCE_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::POSITION_SOURCE_INS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::POSITION_SOURCE_GNSS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::HEADING_SOURCE_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::HEADING_SOURCE_INS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LocalizationHealth_<ContainerAllocator>::HEADING_SOURCE_COURSE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__STRUCT_HPP_
