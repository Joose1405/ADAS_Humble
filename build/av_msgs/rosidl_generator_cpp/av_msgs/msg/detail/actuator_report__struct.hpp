// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/ActuatorReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__STRUCT_HPP_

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
# define DEPRECATED__av_msgs__msg__ActuatorReport __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__ActuatorReport __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ActuatorReport_
{
  using Type = ActuatorReport_<ContainerAllocator>;

  explicit ActuatorReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->throttle_position = 0.0f;
      this->brake_position = 0.0f;
      this->commanded_velocity = 0.0f;
      this->valid = false;
    }
  }

  explicit ActuatorReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->throttle_position = 0.0f;
      this->brake_position = 0.0f;
      this->commanded_velocity = 0.0f;
      this->valid = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _throttle_position_type =
    float;
  _throttle_position_type throttle_position;
  using _brake_position_type =
    float;
  _brake_position_type brake_position;
  using _commanded_velocity_type =
    float;
  _commanded_velocity_type commanded_velocity;
  using _valid_type =
    bool;
  _valid_type valid;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__throttle_position(
    const float & _arg)
  {
    this->throttle_position = _arg;
    return *this;
  }
  Type & set__brake_position(
    const float & _arg)
  {
    this->brake_position = _arg;
    return *this;
  }
  Type & set__commanded_velocity(
    const float & _arg)
  {
    this->commanded_velocity = _arg;
    return *this;
  }
  Type & set__valid(
    const bool & _arg)
  {
    this->valid = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    av_msgs::msg::ActuatorReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::ActuatorReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::ActuatorReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::ActuatorReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::ActuatorReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::ActuatorReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::ActuatorReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::ActuatorReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::ActuatorReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::ActuatorReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__ActuatorReport
    std::shared_ptr<av_msgs::msg::ActuatorReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__ActuatorReport
    std::shared_ptr<av_msgs::msg::ActuatorReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ActuatorReport_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->throttle_position != other.throttle_position) {
      return false;
    }
    if (this->brake_position != other.brake_position) {
      return false;
    }
    if (this->commanded_velocity != other.commanded_velocity) {
      return false;
    }
    if (this->valid != other.valid) {
      return false;
    }
    return true;
  }
  bool operator!=(const ActuatorReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ActuatorReport_

// alias to use template instance with default allocator
using ActuatorReport =
  av_msgs::msg::ActuatorReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__STRUCT_HPP_
