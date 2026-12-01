// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/ReferencePath.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REFERENCE_PATH__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__REFERENCE_PATH__STRUCT_HPP_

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
// Member 'points'
#include "av_msgs/msg/detail/reference_point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__ReferencePath __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__ReferencePath __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ReferencePath_
{
  using Type = ReferencePath_<ContainerAllocator>;

  explicit ReferencePath_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->path_id = 0ul;
      this->ds = 0.0f;
      this->feasible = false;
    }
  }

  explicit ReferencePath_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->path_id = 0ul;
      this->ds = 0.0f;
      this->feasible = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _path_id_type =
    uint32_t;
  _path_id_type path_id;
  using _points_type =
    std::vector<av_msgs::msg::ReferencePoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<av_msgs::msg::ReferencePoint_<ContainerAllocator>>>;
  _points_type points;
  using _ds_type =
    float;
  _ds_type ds;
  using _feasible_type =
    bool;
  _feasible_type feasible;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__path_id(
    const uint32_t & _arg)
  {
    this->path_id = _arg;
    return *this;
  }
  Type & set__points(
    const std::vector<av_msgs::msg::ReferencePoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<av_msgs::msg::ReferencePoint_<ContainerAllocator>>> & _arg)
  {
    this->points = _arg;
    return *this;
  }
  Type & set__ds(
    const float & _arg)
  {
    this->ds = _arg;
    return *this;
  }
  Type & set__feasible(
    const bool & _arg)
  {
    this->feasible = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    av_msgs::msg::ReferencePath_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::ReferencePath_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::ReferencePath_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::ReferencePath_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::ReferencePath_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::ReferencePath_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::ReferencePath_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::ReferencePath_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::ReferencePath_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::ReferencePath_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__ReferencePath
    std::shared_ptr<av_msgs::msg::ReferencePath_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__ReferencePath
    std::shared_ptr<av_msgs::msg::ReferencePath_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ReferencePath_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->path_id != other.path_id) {
      return false;
    }
    if (this->points != other.points) {
      return false;
    }
    if (this->ds != other.ds) {
      return false;
    }
    if (this->feasible != other.feasible) {
      return false;
    }
    return true;
  }
  bool operator!=(const ReferencePath_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ReferencePath_

// alias to use template instance with default allocator
using ReferencePath =
  av_msgs::msg::ReferencePath_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__REFERENCE_PATH__STRUCT_HPP_
