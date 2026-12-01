// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/LeaderDesignationRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__STRUCT_HPP_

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
// Member 'track_created'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__LeaderDesignationRequest __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__LeaderDesignationRequest __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LeaderDesignationRequest_
{
  using Type = LeaderDesignationRequest_<ContainerAllocator>;

  explicit LeaderDesignationRequest_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    track_created(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->action = 0;
      this->track_id = 0ul;
      this->snapshot_id = 0ul;
      this->operator_id = "";
    }
  }

  explicit LeaderDesignationRequest_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    track_created(_alloc, _init),
    operator_id(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->action = 0;
      this->track_id = 0ul;
      this->snapshot_id = 0ul;
      this->operator_id = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _action_type =
    uint8_t;
  _action_type action;
  using _track_id_type =
    uint32_t;
  _track_id_type track_id;
  using _track_created_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _track_created_type track_created;
  using _snapshot_id_type =
    uint32_t;
  _snapshot_id_type snapshot_id;
  using _operator_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _operator_id_type operator_id;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__action(
    const uint8_t & _arg)
  {
    this->action = _arg;
    return *this;
  }
  Type & set__track_id(
    const uint32_t & _arg)
  {
    this->track_id = _arg;
    return *this;
  }
  Type & set__track_created(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->track_created = _arg;
    return *this;
  }
  Type & set__snapshot_id(
    const uint32_t & _arg)
  {
    this->snapshot_id = _arg;
    return *this;
  }
  Type & set__operator_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->operator_id = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t ACTION_NONE =
    0u;
  static constexpr uint8_t ACTION_DESIGNATE =
    1u;
  static constexpr uint8_t ACTION_CLEAR =
    2u;

  // pointer types
  using RawPtr =
    av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__LeaderDesignationRequest
    std::shared_ptr<av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__LeaderDesignationRequest
    std::shared_ptr<av_msgs::msg::LeaderDesignationRequest_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LeaderDesignationRequest_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->action != other.action) {
      return false;
    }
    if (this->track_id != other.track_id) {
      return false;
    }
    if (this->track_created != other.track_created) {
      return false;
    }
    if (this->snapshot_id != other.snapshot_id) {
      return false;
    }
    if (this->operator_id != other.operator_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const LeaderDesignationRequest_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LeaderDesignationRequest_

// alias to use template instance with default allocator
using LeaderDesignationRequest =
  av_msgs::msg::LeaderDesignationRequest_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderDesignationRequest_<ContainerAllocator>::ACTION_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderDesignationRequest_<ContainerAllocator>::ACTION_DESIGNATE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderDesignationRequest_<ContainerAllocator>::ACTION_CLEAR;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__STRUCT_HPP_
