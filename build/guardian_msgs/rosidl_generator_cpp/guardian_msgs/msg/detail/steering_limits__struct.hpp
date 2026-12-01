// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guardian_msgs:msg/SteeringLimits.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__STRUCT_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__STRUCT_HPP_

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
# define DEPRECATED__guardian_msgs__msg__SteeringLimits __attribute__((deprecated))
#else
# define DEPRECATED__guardian_msgs__msg__SteeringLimits __declspec(deprecated)
#endif

namespace guardian_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SteeringLimits_
{
  using Type = SteeringLimits_<ContainerAllocator>;

  explicit SteeringLimits_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->lat_enable = false;
      this->valid = false;
      this->limit_left_rad = 0.0f;
      this->limit_right_rad = 0.0f;
      this->zone_left_rad = 0.0f;
      this->zone_right_rad = 0.0f;
      this->speed_used_mps = 0.0f;
    }
  }

  explicit SteeringLimits_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->lat_enable = false;
      this->valid = false;
      this->limit_left_rad = 0.0f;
      this->limit_right_rad = 0.0f;
      this->zone_left_rad = 0.0f;
      this->zone_right_rad = 0.0f;
      this->speed_used_mps = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _counter_type =
    uint8_t;
  _counter_type counter;
  using _lat_enable_type =
    bool;
  _lat_enable_type lat_enable;
  using _valid_type =
    bool;
  _valid_type valid;
  using _limit_left_rad_type =
    float;
  _limit_left_rad_type limit_left_rad;
  using _limit_right_rad_type =
    float;
  _limit_right_rad_type limit_right_rad;
  using _zone_left_rad_type =
    float;
  _zone_left_rad_type zone_left_rad;
  using _zone_right_rad_type =
    float;
  _zone_right_rad_type zone_right_rad;
  using _speed_used_mps_type =
    float;
  _speed_used_mps_type speed_used_mps;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__counter(
    const uint8_t & _arg)
  {
    this->counter = _arg;
    return *this;
  }
  Type & set__lat_enable(
    const bool & _arg)
  {
    this->lat_enable = _arg;
    return *this;
  }
  Type & set__valid(
    const bool & _arg)
  {
    this->valid = _arg;
    return *this;
  }
  Type & set__limit_left_rad(
    const float & _arg)
  {
    this->limit_left_rad = _arg;
    return *this;
  }
  Type & set__limit_right_rad(
    const float & _arg)
  {
    this->limit_right_rad = _arg;
    return *this;
  }
  Type & set__zone_left_rad(
    const float & _arg)
  {
    this->zone_left_rad = _arg;
    return *this;
  }
  Type & set__zone_right_rad(
    const float & _arg)
  {
    this->zone_right_rad = _arg;
    return *this;
  }
  Type & set__speed_used_mps(
    const float & _arg)
  {
    this->speed_used_mps = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    guardian_msgs::msg::SteeringLimits_<ContainerAllocator> *;
  using ConstRawPtr =
    const guardian_msgs::msg::SteeringLimits_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guardian_msgs::msg::SteeringLimits_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guardian_msgs::msg::SteeringLimits_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guardian_msgs::msg::SteeringLimits_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guardian_msgs::msg::SteeringLimits_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guardian_msgs::msg::SteeringLimits_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guardian_msgs::msg::SteeringLimits_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guardian_msgs::msg::SteeringLimits_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guardian_msgs::msg::SteeringLimits_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guardian_msgs__msg__SteeringLimits
    std::shared_ptr<guardian_msgs::msg::SteeringLimits_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guardian_msgs__msg__SteeringLimits
    std::shared_ptr<guardian_msgs::msg::SteeringLimits_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SteeringLimits_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->counter != other.counter) {
      return false;
    }
    if (this->lat_enable != other.lat_enable) {
      return false;
    }
    if (this->valid != other.valid) {
      return false;
    }
    if (this->limit_left_rad != other.limit_left_rad) {
      return false;
    }
    if (this->limit_right_rad != other.limit_right_rad) {
      return false;
    }
    if (this->zone_left_rad != other.zone_left_rad) {
      return false;
    }
    if (this->zone_right_rad != other.zone_right_rad) {
      return false;
    }
    if (this->speed_used_mps != other.speed_used_mps) {
      return false;
    }
    return true;
  }
  bool operator!=(const SteeringLimits_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SteeringLimits_

// alias to use template instance with default allocator
using SteeringLimits =
  guardian_msgs::msg::SteeringLimits_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace guardian_msgs

#endif  // GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__STRUCT_HPP_
