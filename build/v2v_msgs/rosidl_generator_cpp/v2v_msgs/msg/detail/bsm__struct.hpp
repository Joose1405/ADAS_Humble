// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from v2v_msgs:msg/BSM.idl
// generated code does not contain a copyright notice

#ifndef V2V_MSGS__MSG__DETAIL__BSM__STRUCT_HPP_
#define V2V_MSGS__MSG__DETAIL__BSM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"
// Member 'ego_odom'
#include "nav_msgs/msg/detail/odometry__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__v2v_msgs__msg__BSM __attribute__((deprecated))
#else
# define DEPRECATED__v2v_msgs__msg__BSM __declspec(deprecated)
#endif

namespace v2v_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BSM_
{
  using Type = BSM_<ContainerAllocator>;

  explicit BSM_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init),
    ego_odom(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->velocity = 0.0f;
      this->acceleration = 0.0f;
      this->msg_count = 0ll;
    }
  }

  explicit BSM_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    ego_odom(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->velocity = 0.0f;
      this->acceleration = 0.0f;
      this->msg_count = 0ll;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _ego_odom_type =
    nav_msgs::msg::Odometry_<ContainerAllocator>;
  _ego_odom_type ego_odom;
  using _velocity_type =
    float;
  _velocity_type velocity;
  using _acceleration_type =
    float;
  _acceleration_type acceleration;
  using _msg_count_type =
    int64_t;
  _msg_count_type msg_count;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__ego_odom(
    const nav_msgs::msg::Odometry_<ContainerAllocator> & _arg)
  {
    this->ego_odom = _arg;
    return *this;
  }
  Type & set__velocity(
    const float & _arg)
  {
    this->velocity = _arg;
    return *this;
  }
  Type & set__acceleration(
    const float & _arg)
  {
    this->acceleration = _arg;
    return *this;
  }
  Type & set__msg_count(
    const int64_t & _arg)
  {
    this->msg_count = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    v2v_msgs::msg::BSM_<ContainerAllocator> *;
  using ConstRawPtr =
    const v2v_msgs::msg::BSM_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<v2v_msgs::msg::BSM_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<v2v_msgs::msg::BSM_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      v2v_msgs::msg::BSM_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<v2v_msgs::msg::BSM_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      v2v_msgs::msg::BSM_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<v2v_msgs::msg::BSM_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<v2v_msgs::msg::BSM_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<v2v_msgs::msg::BSM_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__v2v_msgs__msg__BSM
    std::shared_ptr<v2v_msgs::msg::BSM_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__v2v_msgs__msg__BSM
    std::shared_ptr<v2v_msgs::msg::BSM_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BSM_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->ego_odom != other.ego_odom) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->acceleration != other.acceleration) {
      return false;
    }
    if (this->msg_count != other.msg_count) {
      return false;
    }
    return true;
  }
  bool operator!=(const BSM_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BSM_

// alias to use template instance with default allocator
using BSM =
  v2v_msgs::msg::BSM_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace v2v_msgs

#endif  // V2V_MSGS__MSG__DETAIL__BSM__STRUCT_HPP_
