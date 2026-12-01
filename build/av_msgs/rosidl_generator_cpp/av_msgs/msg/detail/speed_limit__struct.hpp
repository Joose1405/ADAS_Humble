// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/SpeedLimit.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SPEED_LIMIT__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__SPEED_LIMIT__STRUCT_HPP_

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
// Member 's_ego_stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"
// Member 'points'
#include "av_msgs/msg/detail/speed_limit_point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__SpeedLimit __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__SpeedLimit __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SpeedLimit_
{
  using Type = SpeedLimit_<ContainerAllocator>;

  explicit SpeedLimit_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    s_ego_stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->path_id = 0ul;
      this->s_ego = 0.0f;
      this->v_cap = 0.0f;
      this->terminal_speed = 0.0f;
      this->terminal_source = 0;
      this->decel_limit = 0.0f;
      this->status = 0;
    }
  }

  explicit SpeedLimit_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    s_ego_stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->path_id = 0ul;
      this->s_ego = 0.0f;
      this->v_cap = 0.0f;
      this->terminal_speed = 0.0f;
      this->terminal_source = 0;
      this->decel_limit = 0.0f;
      this->status = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _path_id_type =
    uint32_t;
  _path_id_type path_id;
  using _s_ego_stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _s_ego_stamp_type s_ego_stamp;
  using _s_ego_type =
    float;
  _s_ego_type s_ego;
  using _points_type =
    std::vector<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>>>;
  _points_type points;
  using _v_cap_type =
    float;
  _v_cap_type v_cap;
  using _terminal_speed_type =
    float;
  _terminal_speed_type terminal_speed;
  using _terminal_source_type =
    uint8_t;
  _terminal_source_type terminal_source;
  using _decel_limit_type =
    float;
  _decel_limit_type decel_limit;
  using _status_type =
    uint8_t;
  _status_type status;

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
  Type & set__s_ego_stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->s_ego_stamp = _arg;
    return *this;
  }
  Type & set__s_ego(
    const float & _arg)
  {
    this->s_ego = _arg;
    return *this;
  }
  Type & set__points(
    const std::vector<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<av_msgs::msg::SpeedLimitPoint_<ContainerAllocator>>> & _arg)
  {
    this->points = _arg;
    return *this;
  }
  Type & set__v_cap(
    const float & _arg)
  {
    this->v_cap = _arg;
    return *this;
  }
  Type & set__terminal_speed(
    const float & _arg)
  {
    this->terminal_speed = _arg;
    return *this;
  }
  Type & set__terminal_source(
    const uint8_t & _arg)
  {
    this->terminal_source = _arg;
    return *this;
  }
  Type & set__decel_limit(
    const float & _arg)
  {
    this->decel_limit = _arg;
    return *this;
  }
  Type & set__status(
    const uint8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t TERMINAL_LEADER_AT_HORIZON =
    0u;
  static constexpr uint8_t TERMINAL_LEADER_CURRENT =
    1u;
  static constexpr uint8_t TERMINAL_WORST_CASE =
    2u;
  static constexpr uint8_t TERMINAL_ROUTE_PRIOR =
    3u;
  static constexpr uint8_t ENVELOPE_VALID =
    10u;
  static constexpr uint8_t ENVELOPE_STALE =
    11u;
  static constexpr uint8_t ENVELOPE_DEGRADED =
    12u;
  static constexpr uint8_t ENVELOPE_INVALID =
    13u;

  // pointer types
  using RawPtr =
    av_msgs::msg::SpeedLimit_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::SpeedLimit_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::SpeedLimit_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::SpeedLimit_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::SpeedLimit_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::SpeedLimit_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::SpeedLimit_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::SpeedLimit_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::SpeedLimit_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::SpeedLimit_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__SpeedLimit
    std::shared_ptr<av_msgs::msg::SpeedLimit_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__SpeedLimit
    std::shared_ptr<av_msgs::msg::SpeedLimit_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SpeedLimit_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->path_id != other.path_id) {
      return false;
    }
    if (this->s_ego_stamp != other.s_ego_stamp) {
      return false;
    }
    if (this->s_ego != other.s_ego) {
      return false;
    }
    if (this->points != other.points) {
      return false;
    }
    if (this->v_cap != other.v_cap) {
      return false;
    }
    if (this->terminal_speed != other.terminal_speed) {
      return false;
    }
    if (this->terminal_source != other.terminal_source) {
      return false;
    }
    if (this->decel_limit != other.decel_limit) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const SpeedLimit_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SpeedLimit_

// alias to use template instance with default allocator
using SpeedLimit =
  av_msgs::msg::SpeedLimit_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedLimit_<ContainerAllocator>::TERMINAL_LEADER_AT_HORIZON;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedLimit_<ContainerAllocator>::TERMINAL_LEADER_CURRENT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedLimit_<ContainerAllocator>::TERMINAL_WORST_CASE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedLimit_<ContainerAllocator>::TERMINAL_ROUTE_PRIOR;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedLimit_<ContainerAllocator>::ENVELOPE_VALID;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedLimit_<ContainerAllocator>::ENVELOPE_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedLimit_<ContainerAllocator>::ENVELOPE_DEGRADED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t SpeedLimit_<ContainerAllocator>::ENVELOPE_INVALID;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__SPEED_LIMIT__STRUCT_HPP_
