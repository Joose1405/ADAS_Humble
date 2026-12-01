// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/SystemState.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SYSTEM_STATE__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__SYSTEM_STATE__STRUCT_HPP_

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
// Member 'reason'
#include "av_msgs/msg/detail/reason__struct.hpp"
// Member 'state_entered'
#include "builtin_interfaces/msg/detail/time__struct.hpp"
// Member 'faults'
#include "av_msgs/msg/detail/system_fault__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__SystemState __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__SystemState __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SystemState_
{
  using Type = SystemState_<ContainerAllocator>;

  explicit SystemState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    reason(_init),
    state_entered(_init),
    faults(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->state = 0;
      this->latched = false;
    }
  }

  explicit SystemState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    reason(_alloc, _init),
    state_entered(_alloc, _init),
    faults(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->state = 0;
      this->latched = false;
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
  using _reason_type =
    av_msgs::msg::Reason_<ContainerAllocator>;
  _reason_type reason;
  using _state_entered_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _state_entered_type state_entered;
  using _faults_type =
    av_msgs::msg::SystemFault_<ContainerAllocator>;
  _faults_type faults;
  using _latched_type =
    bool;
  _latched_type latched;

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
  Type & set__reason(
    const av_msgs::msg::Reason_<ContainerAllocator> & _arg)
  {
    this->reason = _arg;
    return *this;
  }
  Type & set__state_entered(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->state_entered = _arg;
    return *this;
  }
  Type & set__faults(
    const av_msgs::msg::SystemFault_<ContainerAllocator> & _arg)
  {
    this->faults = _arg;
    return *this;
  }
  Type & set__latched(
    const bool & _arg)
  {
    this->latched = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STATE_INIT =
    0u;
  static constexpr uint8_t STATE_ARMING =
    1u;
  static constexpr uint8_t STATE_IDLE =
    2u;
  static constexpr uint8_t STATE_ACQUIRING =
    3u;
  static constexpr uint8_t STATE_READY =
    4u;
  static constexpr uint8_t STATE_FOLLOWING =
    5u;
  static constexpr uint8_t STATE_DEGRADED_COAST =
    6u;
  static constexpr uint8_t STATE_ERROR =
    7u;
  static constexpr uint8_t STATE_TRANSITION_OFF =
    8u;
  static constexpr uint8_t STATE_HALTED_ACTUATORS =
    9u;

  // pointer types
  using RawPtr =
    av_msgs::msg::SystemState_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::SystemState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::SystemState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::SystemState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::SystemState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::SystemState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::SystemState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::SystemState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::SystemState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::SystemState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__SystemState
    std::shared_ptr<av_msgs::msg::SystemState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__SystemState
    std::shared_ptr<av_msgs::msg::SystemState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SystemState_ & other) const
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
    if (this->reason != other.reason) {
      return false;
    }
    if (this->state_entered != other.state_entered) {
      return false;
    }
    if (this->faults != other.faults) {
      return false;
    }
    if (this->latched != other.latched) {
      return false;
    }
    return true;
  }
  bool operator!=(const SystemState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SystemState_

// alias to use template instance with default allocator
using SystemState =
  av_msgs::msg::SystemState_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_INIT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_ARMING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_IDLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_ACQUIRING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_READY;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_FOLLOWING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_DEGRADED_COAST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_ERROR;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_TRANSITION_OFF;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SystemState_<ContainerAllocator>::STATE_HALTED_ACTUATORS;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__SYSTEM_STATE__STRUCT_HPP_
