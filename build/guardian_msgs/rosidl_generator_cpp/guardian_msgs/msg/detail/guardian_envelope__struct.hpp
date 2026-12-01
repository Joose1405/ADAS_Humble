// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guardian_msgs:msg/GuardianEnvelope.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__STRUCT_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__STRUCT_HPP_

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
# define DEPRECATED__guardian_msgs__msg__GuardianEnvelope __attribute__((deprecated))
#else
# define DEPRECATED__guardian_msgs__msg__GuardianEnvelope __declspec(deprecated)
#endif

namespace guardian_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GuardianEnvelope_
{
  using Type = GuardianEnvelope_<ContainerAllocator>;

  explicit GuardianEnvelope_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->state = 0;
      this->active = false;
      this->reason = 0;
      this->speed = 0.0f;
      this->speed_cap = 0.0f;
      this->brake_request = 0.0f;
      this->steer_limit = 0.0f;
      this->steer_shaped = 0.0f;
      this->steer_rate_limit = 0.0f;
      this->speed_limit_active = false;
      this->lateral_limit_active = false;
    }
  }

  explicit GuardianEnvelope_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->state = 0;
      this->active = false;
      this->reason = 0;
      this->speed = 0.0f;
      this->speed_cap = 0.0f;
      this->brake_request = 0.0f;
      this->steer_limit = 0.0f;
      this->steer_shaped = 0.0f;
      this->steer_rate_limit = 0.0f;
      this->speed_limit_active = false;
      this->lateral_limit_active = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _counter_type =
    uint16_t;
  _counter_type counter;
  using _state_type =
    uint8_t;
  _state_type state;
  using _active_type =
    bool;
  _active_type active;
  using _reason_type =
    uint16_t;
  _reason_type reason;
  using _speed_type =
    float;
  _speed_type speed;
  using _speed_cap_type =
    float;
  _speed_cap_type speed_cap;
  using _brake_request_type =
    float;
  _brake_request_type brake_request;
  using _steer_limit_type =
    float;
  _steer_limit_type steer_limit;
  using _steer_shaped_type =
    float;
  _steer_shaped_type steer_shaped;
  using _steer_rate_limit_type =
    float;
  _steer_rate_limit_type steer_rate_limit;
  using _speed_limit_active_type =
    bool;
  _speed_limit_active_type speed_limit_active;
  using _lateral_limit_active_type =
    bool;
  _lateral_limit_active_type lateral_limit_active;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__counter(
    const uint16_t & _arg)
  {
    this->counter = _arg;
    return *this;
  }
  Type & set__state(
    const uint8_t & _arg)
  {
    this->state = _arg;
    return *this;
  }
  Type & set__active(
    const bool & _arg)
  {
    this->active = _arg;
    return *this;
  }
  Type & set__reason(
    const uint16_t & _arg)
  {
    this->reason = _arg;
    return *this;
  }
  Type & set__speed(
    const float & _arg)
  {
    this->speed = _arg;
    return *this;
  }
  Type & set__speed_cap(
    const float & _arg)
  {
    this->speed_cap = _arg;
    return *this;
  }
  Type & set__brake_request(
    const float & _arg)
  {
    this->brake_request = _arg;
    return *this;
  }
  Type & set__steer_limit(
    const float & _arg)
  {
    this->steer_limit = _arg;
    return *this;
  }
  Type & set__steer_shaped(
    const float & _arg)
  {
    this->steer_shaped = _arg;
    return *this;
  }
  Type & set__steer_rate_limit(
    const float & _arg)
  {
    this->steer_rate_limit = _arg;
    return *this;
  }
  Type & set__speed_limit_active(
    const bool & _arg)
  {
    this->speed_limit_active = _arg;
    return *this;
  }
  Type & set__lateral_limit_active(
    const bool & _arg)
  {
    this->lateral_limit_active = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STATE_OFF =
    0u;
  static constexpr uint8_t STATE_INIT =
    1u;
  static constexpr uint8_t STATE_NOMINAL =
    2u;
  static constexpr uint8_t STATE_LIMP =
    3u;
  static constexpr uint16_t REASON_SPEED_STALE =
    1u;
  static constexpr uint16_t REASON_STEER_STALE =
    2u;
  static constexpr uint16_t REASON_EXTERNAL_FAULT =
    4u;
  static constexpr uint16_t REASON_DISABLED =
    8u;
  static constexpr uint16_t REASON_LIMP_HOLD =
    16u;
  static constexpr uint16_t REASON_ZONE_STALE =
    32u;

  // pointer types
  using RawPtr =
    guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator> *;
  using ConstRawPtr =
    const guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guardian_msgs__msg__GuardianEnvelope
    std::shared_ptr<guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guardian_msgs__msg__GuardianEnvelope
    std::shared_ptr<guardian_msgs::msg::GuardianEnvelope_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GuardianEnvelope_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->counter != other.counter) {
      return false;
    }
    if (this->state != other.state) {
      return false;
    }
    if (this->active != other.active) {
      return false;
    }
    if (this->reason != other.reason) {
      return false;
    }
    if (this->speed != other.speed) {
      return false;
    }
    if (this->speed_cap != other.speed_cap) {
      return false;
    }
    if (this->brake_request != other.brake_request) {
      return false;
    }
    if (this->steer_limit != other.steer_limit) {
      return false;
    }
    if (this->steer_shaped != other.steer_shaped) {
      return false;
    }
    if (this->steer_rate_limit != other.steer_rate_limit) {
      return false;
    }
    if (this->speed_limit_active != other.speed_limit_active) {
      return false;
    }
    if (this->lateral_limit_active != other.lateral_limit_active) {
      return false;
    }
    return true;
  }
  bool operator!=(const GuardianEnvelope_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GuardianEnvelope_

// alias to use template instance with default allocator
using GuardianEnvelope =
  guardian_msgs::msg::GuardianEnvelope_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GuardianEnvelope_<ContainerAllocator>::STATE_OFF;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GuardianEnvelope_<ContainerAllocator>::STATE_INIT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GuardianEnvelope_<ContainerAllocator>::STATE_NOMINAL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GuardianEnvelope_<ContainerAllocator>::STATE_LIMP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t GuardianEnvelope_<ContainerAllocator>::REASON_SPEED_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t GuardianEnvelope_<ContainerAllocator>::REASON_STEER_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t GuardianEnvelope_<ContainerAllocator>::REASON_EXTERNAL_FAULT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t GuardianEnvelope_<ContainerAllocator>::REASON_DISABLED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t GuardianEnvelope_<ContainerAllocator>::REASON_LIMP_HOLD;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t GuardianEnvelope_<ContainerAllocator>::REASON_ZONE_STALE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace guardian_msgs

#endif  // GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__STRUCT_HPP_
