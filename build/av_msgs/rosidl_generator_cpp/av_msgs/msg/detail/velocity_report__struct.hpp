// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/VelocityReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__STRUCT_HPP_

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
# define DEPRECATED__av_msgs__msg__VelocityReport __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__VelocityReport __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VelocityReport_
{
  using Type = VelocityReport_<ContainerAllocator>;

  explicit VelocityReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->longitudinal_velocity = 0.0f;
      this->lateral_velocity = 0.0f;
      this->yaw_rate = 0.0f;
      this->valid = false;
    }
  }

  explicit VelocityReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->longitudinal_velocity = 0.0f;
      this->lateral_velocity = 0.0f;
      this->yaw_rate = 0.0f;
      this->valid = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _longitudinal_velocity_type =
    float;
  _longitudinal_velocity_type longitudinal_velocity;
  using _lateral_velocity_type =
    float;
  _lateral_velocity_type lateral_velocity;
  using _yaw_rate_type =
    float;
  _yaw_rate_type yaw_rate;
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
  Type & set__longitudinal_velocity(
    const float & _arg)
  {
    this->longitudinal_velocity = _arg;
    return *this;
  }
  Type & set__lateral_velocity(
    const float & _arg)
  {
    this->lateral_velocity = _arg;
    return *this;
  }
  Type & set__yaw_rate(
    const float & _arg)
  {
    this->yaw_rate = _arg;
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
    av_msgs::msg::VelocityReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::VelocityReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::VelocityReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::VelocityReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::VelocityReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::VelocityReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::VelocityReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::VelocityReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::VelocityReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::VelocityReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__VelocityReport
    std::shared_ptr<av_msgs::msg::VelocityReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__VelocityReport
    std::shared_ptr<av_msgs::msg::VelocityReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VelocityReport_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->longitudinal_velocity != other.longitudinal_velocity) {
      return false;
    }
    if (this->lateral_velocity != other.lateral_velocity) {
      return false;
    }
    if (this->yaw_rate != other.yaw_rate) {
      return false;
    }
    if (this->valid != other.valid) {
      return false;
    }
    return true;
  }
  bool operator!=(const VelocityReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VelocityReport_

// alias to use template instance with default allocator
using VelocityReport =
  av_msgs::msg::VelocityReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__STRUCT_HPP_
