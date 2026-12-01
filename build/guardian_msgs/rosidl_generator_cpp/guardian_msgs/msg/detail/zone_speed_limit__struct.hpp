// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from guardian_msgs:msg/ZoneSpeedLimit.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__STRUCT_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__STRUCT_HPP_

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
# define DEPRECATED__guardian_msgs__msg__ZoneSpeedLimit __attribute__((deprecated))
#else
# define DEPRECATED__guardian_msgs__msg__ZoneSpeedLimit __declspec(deprecated)
#endif

namespace guardian_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ZoneSpeedLimit_
{
  using Type = ZoneSpeedLimit_<ContainerAllocator>;

  explicit ZoneSpeedLimit_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->zone_id = 0ul;
      this->limit_mps = 0.0f;
      this->valid = false;
    }
  }

  explicit ZoneSpeedLimit_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->zone_id = 0ul;
      this->limit_mps = 0.0f;
      this->valid = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _zone_id_type =
    uint32_t;
  _zone_id_type zone_id;
  using _limit_mps_type =
    float;
  _limit_mps_type limit_mps;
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
  Type & set__zone_id(
    const uint32_t & _arg)
  {
    this->zone_id = _arg;
    return *this;
  }
  Type & set__limit_mps(
    const float & _arg)
  {
    this->limit_mps = _arg;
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
    guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator> *;
  using ConstRawPtr =
    const guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__guardian_msgs__msg__ZoneSpeedLimit
    std::shared_ptr<guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__guardian_msgs__msg__ZoneSpeedLimit
    std::shared_ptr<guardian_msgs::msg::ZoneSpeedLimit_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ZoneSpeedLimit_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->zone_id != other.zone_id) {
      return false;
    }
    if (this->limit_mps != other.limit_mps) {
      return false;
    }
    if (this->valid != other.valid) {
      return false;
    }
    return true;
  }
  bool operator!=(const ZoneSpeedLimit_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ZoneSpeedLimit_

// alias to use template instance with default allocator
using ZoneSpeedLimit =
  guardian_msgs::msg::ZoneSpeedLimit_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace guardian_msgs

#endif  // GUARDIAN_MSGS__MSG__DETAIL__ZONE_SPEED_LIMIT__STRUCT_HPP_
