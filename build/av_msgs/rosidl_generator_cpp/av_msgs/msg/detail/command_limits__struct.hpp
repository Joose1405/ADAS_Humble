// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/CommandLimits.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__STRUCT_HPP_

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
# define DEPRECATED__av_msgs__msg__CommandLimits __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__CommandLimits __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CommandLimits_
{
  using Type = CommandLimits_<ContainerAllocator>;

  explicit CommandLimits_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->max_speed = 0.0f;
      this->max_accel = 0.0f;
      this->min_accel = 0.0f;
      this->max_lat_accel = 0.0f;
      this->max_steer_angle = 0.0f;
      this->max_steer_rate = 0.0f;
      this->lateral_authority = false;
      this->longitudinal_authority = false;
    }
  }

  explicit CommandLimits_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->max_speed = 0.0f;
      this->max_accel = 0.0f;
      this->min_accel = 0.0f;
      this->max_lat_accel = 0.0f;
      this->max_steer_angle = 0.0f;
      this->max_steer_rate = 0.0f;
      this->lateral_authority = false;
      this->longitudinal_authority = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _counter_type =
    uint16_t;
  _counter_type counter;
  using _max_speed_type =
    float;
  _max_speed_type max_speed;
  using _max_accel_type =
    float;
  _max_accel_type max_accel;
  using _min_accel_type =
    float;
  _min_accel_type min_accel;
  using _max_lat_accel_type =
    float;
  _max_lat_accel_type max_lat_accel;
  using _max_steer_angle_type =
    float;
  _max_steer_angle_type max_steer_angle;
  using _max_steer_rate_type =
    float;
  _max_steer_rate_type max_steer_rate;
  using _lateral_authority_type =
    bool;
  _lateral_authority_type lateral_authority;
  using _longitudinal_authority_type =
    bool;
  _longitudinal_authority_type longitudinal_authority;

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
  Type & set__max_speed(
    const float & _arg)
  {
    this->max_speed = _arg;
    return *this;
  }
  Type & set__max_accel(
    const float & _arg)
  {
    this->max_accel = _arg;
    return *this;
  }
  Type & set__min_accel(
    const float & _arg)
  {
    this->min_accel = _arg;
    return *this;
  }
  Type & set__max_lat_accel(
    const float & _arg)
  {
    this->max_lat_accel = _arg;
    return *this;
  }
  Type & set__max_steer_angle(
    const float & _arg)
  {
    this->max_steer_angle = _arg;
    return *this;
  }
  Type & set__max_steer_rate(
    const float & _arg)
  {
    this->max_steer_rate = _arg;
    return *this;
  }
  Type & set__lateral_authority(
    const bool & _arg)
  {
    this->lateral_authority = _arg;
    return *this;
  }
  Type & set__longitudinal_authority(
    const bool & _arg)
  {
    this->longitudinal_authority = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    av_msgs::msg::CommandLimits_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::CommandLimits_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::CommandLimits_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::CommandLimits_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::CommandLimits_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::CommandLimits_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::CommandLimits_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::CommandLimits_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::CommandLimits_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::CommandLimits_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__CommandLimits
    std::shared_ptr<av_msgs::msg::CommandLimits_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__CommandLimits
    std::shared_ptr<av_msgs::msg::CommandLimits_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CommandLimits_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->counter != other.counter) {
      return false;
    }
    if (this->max_speed != other.max_speed) {
      return false;
    }
    if (this->max_accel != other.max_accel) {
      return false;
    }
    if (this->min_accel != other.min_accel) {
      return false;
    }
    if (this->max_lat_accel != other.max_lat_accel) {
      return false;
    }
    if (this->max_steer_angle != other.max_steer_angle) {
      return false;
    }
    if (this->max_steer_rate != other.max_steer_rate) {
      return false;
    }
    if (this->lateral_authority != other.lateral_authority) {
      return false;
    }
    if (this->longitudinal_authority != other.longitudinal_authority) {
      return false;
    }
    return true;
  }
  bool operator!=(const CommandLimits_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CommandLimits_

// alias to use template instance with default allocator
using CommandLimits =
  av_msgs::msg::CommandLimits_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__STRUCT_HPP_
