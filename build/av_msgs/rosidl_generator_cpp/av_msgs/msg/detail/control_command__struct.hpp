// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_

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
# define DEPRECATED__av_msgs__msg__ControlCommand __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__ControlCommand __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ControlCommand_
{
  using Type = ControlCommand_<ContainerAllocator>;

  explicit ControlCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pc_stamp_ns = 0ull;
      this->counter = 0;
      this->control_mode = 0;
      this->lateral_active = false;
      this->steering_angle = 0.0f;
      this->steering_rate = 0.0f;
      this->target_velocity = 0.0f;
      this->target_accel = 0.0f;
    }
  }

  explicit ControlCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pc_stamp_ns = 0ull;
      this->counter = 0;
      this->control_mode = 0;
      this->lateral_active = false;
      this->steering_angle = 0.0f;
      this->steering_rate = 0.0f;
      this->target_velocity = 0.0f;
      this->target_accel = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _pc_stamp_ns_type =
    uint64_t;
  _pc_stamp_ns_type pc_stamp_ns;
  using _counter_type =
    uint16_t;
  _counter_type counter;
  using _control_mode_type =
    uint8_t;
  _control_mode_type control_mode;
  using _lateral_active_type =
    bool;
  _lateral_active_type lateral_active;
  using _steering_angle_type =
    float;
  _steering_angle_type steering_angle;
  using _steering_rate_type =
    float;
  _steering_rate_type steering_rate;
  using _target_velocity_type =
    float;
  _target_velocity_type target_velocity;
  using _target_accel_type =
    float;
  _target_accel_type target_accel;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__pc_stamp_ns(
    const uint64_t & _arg)
  {
    this->pc_stamp_ns = _arg;
    return *this;
  }
  Type & set__counter(
    const uint16_t & _arg)
  {
    this->counter = _arg;
    return *this;
  }
  Type & set__control_mode(
    const uint8_t & _arg)
  {
    this->control_mode = _arg;
    return *this;
  }
  Type & set__lateral_active(
    const bool & _arg)
  {
    this->lateral_active = _arg;
    return *this;
  }
  Type & set__steering_angle(
    const float & _arg)
  {
    this->steering_angle = _arg;
    return *this;
  }
  Type & set__steering_rate(
    const float & _arg)
  {
    this->steering_rate = _arg;
    return *this;
  }
  Type & set__target_velocity(
    const float & _arg)
  {
    this->target_velocity = _arg;
    return *this;
  }
  Type & set__target_accel(
    const float & _arg)
  {
    this->target_accel = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t MODE_NONE =
    0u;
  static constexpr uint8_t MODE_VELOCITY =
    1u;
  static constexpr uint8_t MODE_ACCELERATION =
    2u;

  // pointer types
  using RawPtr =
    av_msgs::msg::ControlCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::ControlCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::ControlCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::ControlCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::ControlCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::ControlCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::ControlCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::ControlCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::ControlCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::ControlCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__ControlCommand
    std::shared_ptr<av_msgs::msg::ControlCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__ControlCommand
    std::shared_ptr<av_msgs::msg::ControlCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ControlCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->pc_stamp_ns != other.pc_stamp_ns) {
      return false;
    }
    if (this->counter != other.counter) {
      return false;
    }
    if (this->control_mode != other.control_mode) {
      return false;
    }
    if (this->lateral_active != other.lateral_active) {
      return false;
    }
    if (this->steering_angle != other.steering_angle) {
      return false;
    }
    if (this->steering_rate != other.steering_rate) {
      return false;
    }
    if (this->target_velocity != other.target_velocity) {
      return false;
    }
    if (this->target_accel != other.target_accel) {
      return false;
    }
    return true;
  }
  bool operator!=(const ControlCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ControlCommand_

// alias to use template instance with default allocator
using ControlCommand =
  av_msgs::msg::ControlCommand_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ControlCommand_<ContainerAllocator>::MODE_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ControlCommand_<ContainerAllocator>::MODE_VELOCITY;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ControlCommand_<ContainerAllocator>::MODE_ACCELERATION;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_
