// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/AutonomyEnable.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__STRUCT_HPP_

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
# define DEPRECATED__av_msgs__msg__AutonomyEnable __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__AutonomyEnable __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct AutonomyEnable_
{
  using Type = AutonomyEnable_<ContainerAllocator>;

  explicit AutonomyEnable_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->relays_enable = false;
      this->autonomous_enable = false;
    }
  }

  explicit AutonomyEnable_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->relays_enable = false;
      this->autonomous_enable = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _counter_type =
    uint16_t;
  _counter_type counter;
  using _relays_enable_type =
    bool;
  _relays_enable_type relays_enable;
  using _autonomous_enable_type =
    bool;
  _autonomous_enable_type autonomous_enable;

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
  Type & set__relays_enable(
    const bool & _arg)
  {
    this->relays_enable = _arg;
    return *this;
  }
  Type & set__autonomous_enable(
    const bool & _arg)
  {
    this->autonomous_enable = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    av_msgs::msg::AutonomyEnable_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::AutonomyEnable_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::AutonomyEnable_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::AutonomyEnable_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::AutonomyEnable_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::AutonomyEnable_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::AutonomyEnable_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::AutonomyEnable_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::AutonomyEnable_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::AutonomyEnable_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__AutonomyEnable
    std::shared_ptr<av_msgs::msg::AutonomyEnable_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__AutonomyEnable
    std::shared_ptr<av_msgs::msg::AutonomyEnable_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AutonomyEnable_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->counter != other.counter) {
      return false;
    }
    if (this->relays_enable != other.relays_enable) {
      return false;
    }
    if (this->autonomous_enable != other.autonomous_enable) {
      return false;
    }
    return true;
  }
  bool operator!=(const AutonomyEnable_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AutonomyEnable_

// alias to use template instance with default allocator
using AutonomyEnable =
  av_msgs::msg::AutonomyEnable_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__STRUCT_HPP_
