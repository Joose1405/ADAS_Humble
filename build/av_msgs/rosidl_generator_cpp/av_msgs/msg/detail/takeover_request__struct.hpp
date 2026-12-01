// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/TakeoverRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__STRUCT_HPP_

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
// Member 'deadline'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__TakeoverRequest __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__TakeoverRequest __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TakeoverRequest_
{
  using Type = TakeoverRequest_<ContainerAllocator>;

  explicit TakeoverRequest_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    reason(_init),
    deadline(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->active = false;
      this->urgency = 0;
      this->time_remaining = 0.0f;
    }
  }

  explicit TakeoverRequest_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    reason(_alloc, _init),
    deadline(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->active = false;
      this->urgency = 0;
      this->time_remaining = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _active_type =
    bool;
  _active_type active;
  using _urgency_type =
    uint8_t;
  _urgency_type urgency;
  using _reason_type =
    av_msgs::msg::Reason_<ContainerAllocator>;
  _reason_type reason;
  using _deadline_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _deadline_type deadline;
  using _time_remaining_type =
    float;
  _time_remaining_type time_remaining;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__active(
    const bool & _arg)
  {
    this->active = _arg;
    return *this;
  }
  Type & set__urgency(
    const uint8_t & _arg)
  {
    this->urgency = _arg;
    return *this;
  }
  Type & set__reason(
    const av_msgs::msg::Reason_<ContainerAllocator> & _arg)
  {
    this->reason = _arg;
    return *this;
  }
  Type & set__deadline(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->deadline = _arg;
    return *this;
  }
  Type & set__time_remaining(
    const float & _arg)
  {
    this->time_remaining = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t URGENCY_NONE =
    0u;
  static constexpr uint8_t URGENCY_ADVISORY =
    1u;
  static constexpr uint8_t URGENCY_REQUESTED =
    2u;
  static constexpr uint8_t URGENCY_IMMEDIATE =
    3u;

  // pointer types
  using RawPtr =
    av_msgs::msg::TakeoverRequest_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::TakeoverRequest_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::TakeoverRequest_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::TakeoverRequest_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::TakeoverRequest_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::TakeoverRequest_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::TakeoverRequest_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::TakeoverRequest_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::TakeoverRequest_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::TakeoverRequest_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__TakeoverRequest
    std::shared_ptr<av_msgs::msg::TakeoverRequest_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__TakeoverRequest
    std::shared_ptr<av_msgs::msg::TakeoverRequest_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TakeoverRequest_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->active != other.active) {
      return false;
    }
    if (this->urgency != other.urgency) {
      return false;
    }
    if (this->reason != other.reason) {
      return false;
    }
    if (this->deadline != other.deadline) {
      return false;
    }
    if (this->time_remaining != other.time_remaining) {
      return false;
    }
    return true;
  }
  bool operator!=(const TakeoverRequest_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TakeoverRequest_

// alias to use template instance with default allocator
using TakeoverRequest =
  av_msgs::msg::TakeoverRequest_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t TakeoverRequest_<ContainerAllocator>::URGENCY_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t TakeoverRequest_<ContainerAllocator>::URGENCY_ADVISORY;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t TakeoverRequest_<ContainerAllocator>::URGENCY_REQUESTED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t TakeoverRequest_<ContainerAllocator>::URGENCY_IMMEDIATE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__STRUCT_HPP_
