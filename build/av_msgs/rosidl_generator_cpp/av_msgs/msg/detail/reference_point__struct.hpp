// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/ReferencePoint.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REFERENCE_POINT__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__REFERENCE_POINT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__ReferencePoint __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__ReferencePoint __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ReferencePoint_
{
  using Type = ReferencePoint_<ContainerAllocator>;

  explicit ReferencePoint_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0f;
      this->y = 0.0f;
      this->heading = 0.0f;
      this->curvature = 0.0f;
      this->s = 0.0f;
    }
  }

  explicit ReferencePoint_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0f;
      this->y = 0.0f;
      this->heading = 0.0f;
      this->curvature = 0.0f;
      this->s = 0.0f;
    }
  }

  // field types and members
  using _x_type =
    float;
  _x_type x;
  using _y_type =
    float;
  _y_type y;
  using _heading_type =
    float;
  _heading_type heading;
  using _curvature_type =
    float;
  _curvature_type curvature;
  using _s_type =
    float;
  _s_type s;

  // setters for named parameter idiom
  Type & set__x(
    const float & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const float & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__heading(
    const float & _arg)
  {
    this->heading = _arg;
    return *this;
  }
  Type & set__curvature(
    const float & _arg)
  {
    this->curvature = _arg;
    return *this;
  }
  Type & set__s(
    const float & _arg)
  {
    this->s = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    av_msgs::msg::ReferencePoint_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::ReferencePoint_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::ReferencePoint_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::ReferencePoint_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::ReferencePoint_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::ReferencePoint_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::ReferencePoint_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::ReferencePoint_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::ReferencePoint_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::ReferencePoint_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__ReferencePoint
    std::shared_ptr<av_msgs::msg::ReferencePoint_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__ReferencePoint
    std::shared_ptr<av_msgs::msg::ReferencePoint_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ReferencePoint_ & other) const
  {
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->heading != other.heading) {
      return false;
    }
    if (this->curvature != other.curvature) {
      return false;
    }
    if (this->s != other.s) {
      return false;
    }
    return true;
  }
  bool operator!=(const ReferencePoint_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ReferencePoint_

// alias to use template instance with default allocator
using ReferencePoint =
  av_msgs::msg::ReferencePoint_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__REFERENCE_POINT__STRUCT_HPP_
