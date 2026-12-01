// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__STRUCT_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__STRUCT_HPP_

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
# define DEPRECATED__guardian_msgs__msg__AdasModelStatus __attribute__((deprecated))
#else
# define DEPRECATED__guardian_msgs__msg__AdasModelStatus __declspec(deprecated)
#endif

namespace guardian_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct AdasModelStatus_
{
  using Type = AdasModelStatus_<ContainerAllocator>;

  explicit AdasModelStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = 0;
      this->cause = 0ul;
      this->adas_enable = false;
      this->autonomous = false;
      this->envelope_fresh = false;
      this->envelope_ever_trusted = false;
      this->envelope_age_s = 0.0f;
      this->guardian_state = 0;
      this->guardian_active = false;
      this->guardian_reason = 0;
      this->v_valid = false;
      this->v_meas = 0.0f;
      this->driver_braking = false;
      this->driver_brake_valid = false;
      this->speed_cap_used = 0.0f;
      this->brake_env = 0.0f;
      this->brake_own_law = 0.0f;
      this->brake_target = 0.0f;
      this->brake_applied = 0.0f;
      this->rx_count = 0ul;
      this->rx_invalid = 0ul;
      this->rx_repeat = 0ul;
      this->rx_anomaly = 0ul;
    }
  }

  explicit AdasModelStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = 0;
      this->cause = 0ul;
      this->adas_enable = false;
      this->autonomous = false;
      this->envelope_fresh = false;
      this->envelope_ever_trusted = false;
      this->envelope_age_s = 0.0f;
      this->guardian_state = 0;
      this->guardian_active = false;
      this->guardian_reason = 0;
      this->v_valid = false;
      this->v_meas = 0.0f;
      this->driver_braking = false;
      this->driver_brake_valid = false;
      this->speed_cap_used = 0.0f;
      this->brake_env = 0.0f;
      this->brake_own_law = 0.0f;
      this->brake_target = 0.0f;
      this->brake_applied = 0.0f;
      this->rx_count = 0ul;
      this->rx_invalid = 0ul;
      this->rx_repeat = 0ul;
      this->rx_anomaly = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _mode_type =
    uint8_t;
  _mode_type mode;
  using _cause_type =
    uint32_t;
  _cause_type cause;
  using _adas_enable_type =
    bool;
  _adas_enable_type adas_enable;
  using _autonomous_type =
    bool;
  _autonomous_type autonomous;
  using _envelope_fresh_type =
    bool;
  _envelope_fresh_type envelope_fresh;
  using _envelope_ever_trusted_type =
    bool;
  _envelope_ever_trusted_type envelope_ever_trusted;
  using _envelope_age_s_type =
    float;
  _envelope_age_s_type envelope_age_s;
  using _guardian_state_type =
    uint8_t;
  _guardian_state_type guardian_state;
  using _guardian_active_type =
    bool;
  _guardian_active_type guardian_active;
  using _guardian_reason_type =
    uint16_t;
  _guardian_reason_type guardian_reason;
  using _v_valid_type =
    bool;
  _v_valid_type v_valid;
  using _v_meas_type =
    float;
  _v_meas_type v_meas;
  using _driver_braking_type =
    bool;
  _driver_braking_type driver_braking;
  using _driver_brake_valid_type =
    bool;
  _driver_brake_valid_type driver_brake_valid;
  using _speed_cap_used_type =
    float;
  _speed_cap_used_type speed_cap_used;
  using _brake_env_type =
    float;
  _brake_env_type brake_env;
  using _brake_own_law_type =
    float;
  _brake_own_law_type brake_own_law;
  using _brake_target_type =
    float;
  _brake_target_type brake_target;
  using _brake_applied_type =
    float;
  _brake_applied_type brake_applied;
  using _rx_count_type =
    uint32_t;
  _rx_count_type rx_count;
  using _rx_invalid_type =
    uint32_t;
  _rx_invalid_type rx_invalid;
  using _rx_repeat_type =
    uint32_t;
  _rx_repeat_type rx_repeat;
  using _rx_anomaly_type =
    uint32_t;
  _rx_anomaly_type rx_anomaly;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__mode(
    const uint8_t & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__cause(
    const uint32_t & _arg)
  {
    this->cause = _arg;
    return *this;
  }
  Type & set__adas_enable(
    const bool & _arg)
  {
    this->adas_enable = _arg;
    return *this;
  }
  Type & set__autonomous(
    const bool & _arg)
  {
    this->autonomous = _arg;
    return *this;
  }
  Type & set__envelope_fresh(
    const bool & _arg)
  {
    this->envelope_fresh = _arg;
    return *this;
  }
  Type & set__envelope_ever_trusted(
    const bool & _arg)
  {
    this->envelope_ever_trusted = _arg;
    return *this;
  }
  Type & set__envelope_age_s(
    const float & _arg)
  {
    this->envelope_age_s = _arg;
    return *this;
  }
  Type & set__guardian_state(
    const uint8_t & _arg)
  {
    this->guardian_state = _arg;
    return *this;
  }
  Type & set__guardian_active(
    const bool & _arg)
  {
    this->guardian_active = _arg;
    return *this;
  }
  Type & set__guardian_reason(
    const uint16_t & _arg)
  {
    this->guardian_reason = _arg;
    return *this;
  }
  Type & set__v_valid(
    const bool & _arg)
  {
    this->v_valid = _arg;
    return *this;
  }
  Type & set__v_meas(
    const float & _arg)
  {
    this->v_meas = _arg;
    return *this;
  }
  Type & set__driver_braking(
    const bool & _arg)
  {
    this->driver_braking = _arg;
    return *this;
  }
  Type & set__driver_brake_valid(
    const bool & _arg)
  {
    this->driver_brake_valid = _arg;
    return *this;
  }
  Type & set__speed_cap_used(
    const float & _arg)
  {
    this->speed_cap_used = _arg;
    return *this;
  }
  Type & set__brake_env(
    const float & _arg)
  {
    this->brake_env = _arg;
    return *this;
  }
  Type & set__brake_own_law(
    const float & _arg)
  {
    this->brake_own_law = _arg;
    return *this;
  }
  Type & set__brake_target(
    const float & _arg)
  {
    this->brake_target = _arg;
    return *this;
  }
  Type & set__brake_applied(
    const float & _arg)
  {
    this->brake_applied = _arg;
    return *this;
  }
  Type & set__rx_count(
    const uint32_t & _arg)
  {
    this->rx_count = _arg;
    return *this;
  }
  Type & set__rx_invalid(
    const uint32_t & _arg)
  {
    this->rx_invalid = _arg;
    return *this;
  }
  Type & set__rx_repeat(
    const uint32_t & _arg)
  {
    this->rx_repeat = _arg;
    return *this;
  }
  Type & set__rx_anomaly(
    const uint32_t & _arg)
  {
    this->rx_anomaly = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t MODE_DISABLED =
    0u;
  static constexpr uint8_t MODE_STANDBY =
    1u;
  static constexpr uint8_t MODE_NOMINAL =
    2u;
  static constexpr uint8_t MODE_LIMP =
    3u;
  static constexpr uint8_t MODE_EXCLUDED =
    4u;
  static constexpr uint32_t CAUSE_ADAS_DISABLED =
    1u;
  static constexpr uint32_t CAUSE_AUTONOMOUS =
    2u;
  static constexpr uint32_t CAUSE_AWAIT_ENVELOPE =
    4u;
  static constexpr uint32_t CAUSE_COMM_LOSS =
    8u;
  static constexpr uint32_t CAUSE_COUNTER_STALL =
    16u;
  static constexpr uint32_t CAUSE_INVALID_VALUES =
    32u;
  static constexpr uint32_t CAUSE_GUARDIAN_OFF =
    64u;
  static constexpr uint32_t CAUSE_GUARDIAN_INIT =
    128u;
  static constexpr uint32_t CAUSE_GUARDIAN_LIMP =
    256u;
  static constexpr uint32_t CAUSE_GUARDIAN_SPEED_STALE =
    512u;
  static constexpr uint32_t CAUSE_LIMP_LATCHED =
    1024u;
  static constexpr uint32_t CAUSE_RECOVERING =
    2048u;
  static constexpr uint32_t CAUSE_MODEL_SPEED_INVALID =
    4096u;
  static constexpr uint32_t CAUSE_DRIVER_BRAKE =
    8192u;
  static constexpr uint32_t CAUSE_RESET_IGNORED =
    16384u;
  static constexpr uint8_t GUARDIAN_STATE_UNKNOWN =
    255u;

  // pointer types
  using RawPtr =
    guardian_msgs::msg::AdasModelStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const guardian_msgs::msg::AdasModelStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guardian_msgs::msg::AdasModelStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guardian_msgs::msg::AdasModelStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guardian_msgs::msg::AdasModelStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guardian_msgs::msg::AdasModelStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guardian_msgs::msg::AdasModelStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guardian_msgs::msg::AdasModelStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guardian_msgs::msg::AdasModelStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guardian_msgs::msg::AdasModelStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guardian_msgs__msg__AdasModelStatus
    std::shared_ptr<guardian_msgs::msg::AdasModelStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guardian_msgs__msg__AdasModelStatus
    std::shared_ptr<guardian_msgs::msg::AdasModelStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AdasModelStatus_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->cause != other.cause) {
      return false;
    }
    if (this->adas_enable != other.adas_enable) {
      return false;
    }
    if (this->autonomous != other.autonomous) {
      return false;
    }
    if (this->envelope_fresh != other.envelope_fresh) {
      return false;
    }
    if (this->envelope_ever_trusted != other.envelope_ever_trusted) {
      return false;
    }
    if (this->envelope_age_s != other.envelope_age_s) {
      return false;
    }
    if (this->guardian_state != other.guardian_state) {
      return false;
    }
    if (this->guardian_active != other.guardian_active) {
      return false;
    }
    if (this->guardian_reason != other.guardian_reason) {
      return false;
    }
    if (this->v_valid != other.v_valid) {
      return false;
    }
    if (this->v_meas != other.v_meas) {
      return false;
    }
    if (this->driver_braking != other.driver_braking) {
      return false;
    }
    if (this->driver_brake_valid != other.driver_brake_valid) {
      return false;
    }
    if (this->speed_cap_used != other.speed_cap_used) {
      return false;
    }
    if (this->brake_env != other.brake_env) {
      return false;
    }
    if (this->brake_own_law != other.brake_own_law) {
      return false;
    }
    if (this->brake_target != other.brake_target) {
      return false;
    }
    if (this->brake_applied != other.brake_applied) {
      return false;
    }
    if (this->rx_count != other.rx_count) {
      return false;
    }
    if (this->rx_invalid != other.rx_invalid) {
      return false;
    }
    if (this->rx_repeat != other.rx_repeat) {
      return false;
    }
    if (this->rx_anomaly != other.rx_anomaly) {
      return false;
    }
    return true;
  }
  bool operator!=(const AdasModelStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AdasModelStatus_

// alias to use template instance with default allocator
using AdasModelStatus =
  guardian_msgs::msg::AdasModelStatus_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t AdasModelStatus_<ContainerAllocator>::MODE_DISABLED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t AdasModelStatus_<ContainerAllocator>::MODE_STANDBY;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t AdasModelStatus_<ContainerAllocator>::MODE_NOMINAL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t AdasModelStatus_<ContainerAllocator>::MODE_LIMP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t AdasModelStatus_<ContainerAllocator>::MODE_EXCLUDED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_ADAS_DISABLED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_AUTONOMOUS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_AWAIT_ENVELOPE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_COMM_LOSS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_COUNTER_STALL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_INVALID_VALUES;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_GUARDIAN_OFF;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_GUARDIAN_INIT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_GUARDIAN_LIMP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_GUARDIAN_SPEED_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_LIMP_LATCHED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_RECOVERING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_MODEL_SPEED_INVALID;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_DRIVER_BRAKE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t AdasModelStatus_<ContainerAllocator>::CAUSE_RESET_IGNORED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t AdasModelStatus_<ContainerAllocator>::GUARDIAN_STATE_UNKNOWN;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace guardian_msgs

#endif  // GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__STRUCT_HPP_
