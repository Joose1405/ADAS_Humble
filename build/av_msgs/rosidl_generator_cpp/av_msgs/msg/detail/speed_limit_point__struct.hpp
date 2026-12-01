// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/SpeedLimitPoint.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__SpeedLimitPoint __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__SpeedLimitPoint __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SpeedLimitPoint_
{
  using Type = SpeedLimitPoint_<ContainerAllocator>;

  explicit SpeedLimitPoint_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->s = 0.0f;
      this->v_max = 0.0f;
      this->s_binding = 0.0f;
      this->kappa_binding = 0.0f;
    }
  }

  explicit SpeedLimitPoint_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->s = 0.0f;
      this->v_max = 0.0f;
      this->s_binding = 0.0f;
      this->kappa_binding = 0.0f;
    }
  }

  // field types and members
  using _s_type =
    float;
  _s_type s;
  using _v_max_type =
    float;
  _v_max_type v_max;
  using _s_binding_type =
    float;
  _s_binding_type s_binding;
  using _kappa_binding_type =
    float;
  _kappa_binding_type kappa_binding;

  // setters for named parameter idiom
  Type & set__s(
    const float & _arg)
  {
    this->s = _arg;
    return *this;
  }
  Type & set__v_max(
    const float & _arg)
  {
    this->v_max = _arg;
    return *this;
  }
  Type & set__s_binding(
    const float & _arg)
  {
    this->s_binding = _arg;
    return *this;
  }
  Type & set__kappa_binding(
    const float & _arg)
  {
    this->kappa_binding = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    av_msgs::msg::SpeedLimitPoint_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::SpeedLimitPoint_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__SpeedLimitPoint
    std::shared_ptr<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__SpeedLimitPoint
    std::shared_ptr<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SpeedLimitPoint_ & other) const
  {
    if (this->s != other.s) {
      return false;
    }
    if (this->v_max != other.v_max) {
      return false;
    }
    if (this->s_binding != other.s_binding) {
      return false;
    }
    if (this->kappa_binding != other.kappa_binding) {
      return false;
    }
    return true;
  }
  bool operator!=(const SpeedLimitPoint_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SpeedLimitPoint_

// alias to use template instance with default allocator
using SpeedLimitPoint =
  av_msgs::msg::SpeedLimitPoint_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__STRUCT_HPP_
