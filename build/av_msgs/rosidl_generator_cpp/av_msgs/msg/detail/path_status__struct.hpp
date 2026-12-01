// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/PathStatus.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__PATH_STATUS__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__PATH_STATUS__STRUCT_HPP_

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
# define DEPRECATED__av_msgs__msg__PathStatus __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__PathStatus __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PathStatus_
{
  using Type = PathStatus_<ContainerAllocator>;

  explicit PathStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->path_id = 0ul;
      this->status = 0;
      this->reason_code = 0;
      this->leader_data_age = 0.0f;
      this->path_length = 0.0f;
      this->required_stop_distance = 0.0f;
      this->stop_distance_satisfied = false;
      this->solve_time = 0.0f;
      this->max_curvature = 0.0f;
      this->min_clearance = 0.0f;
      this->consecutive_failures = 0ul;
    }
  }

  explicit PathStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->path_id = 0ul;
      this->status = 0;
      this->reason_code = 0;
      this->leader_data_age = 0.0f;
      this->path_length = 0.0f;
      this->required_stop_distance = 0.0f;
      this->stop_distance_satisfied = false;
      this->solve_time = 0.0f;
      this->max_curvature = 0.0f;
      this->min_clearance = 0.0f;
      this->consecutive_failures = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _path_id_type =
    uint32_t;
  _path_id_type path_id;
  using _status_type =
    uint8_t;
  _status_type status;
  using _reason_code_type =
    uint16_t;
  _reason_code_type reason_code;
  using _leader_data_age_type =
    float;
  _leader_data_age_type leader_data_age;
  using _path_length_type =
    float;
  _path_length_type path_length;
  using _required_stop_distance_type =
    float;
  _required_stop_distance_type required_stop_distance;
  using _stop_distance_satisfied_type =
    bool;
  _stop_distance_satisfied_type stop_distance_satisfied;
  using _solve_time_type =
    float;
  _solve_time_type solve_time;
  using _max_curvature_type =
    float;
  _max_curvature_type max_curvature;
  using _min_clearance_type =
    float;
  _min_clearance_type min_clearance;
  using _consecutive_failures_type =
    uint32_t;
  _consecutive_failures_type consecutive_failures;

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
  Type & set__status(
    const uint8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__reason_code(
    const uint16_t & _arg)
  {
    this->reason_code = _arg;
    return *this;
  }
  Type & set__leader_data_age(
    const float & _arg)
  {
    this->leader_data_age = _arg;
    return *this;
  }
  Type & set__path_length(
    const float & _arg)
  {
    this->path_length = _arg;
    return *this;
  }
  Type & set__required_stop_distance(
    const float & _arg)
  {
    this->required_stop_distance = _arg;
    return *this;
  }
  Type & set__stop_distance_satisfied(
    const bool & _arg)
  {
    this->stop_distance_satisfied = _arg;
    return *this;
  }
  Type & set__solve_time(
    const float & _arg)
  {
    this->solve_time = _arg;
    return *this;
  }
  Type & set__max_curvature(
    const float & _arg)
  {
    this->max_curvature = _arg;
    return *this;
  }
  Type & set__min_clearance(
    const float & _arg)
  {
    this->min_clearance = _arg;
    return *this;
  }
  Type & set__consecutive_failures(
    const uint32_t & _arg)
  {
    this->consecutive_failures = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STATUS_VALID =
    0u;
  static constexpr uint8_t STATUS_STALE =
    1u;
  static constexpr uint8_t STATUS_DEGRADED =
    2u;
  static constexpr uint8_t STATUS_FAILED =
    3u;
  static constexpr uint16_t REASON_NONE =
    0u;
  static constexpr uint16_t REASON_SOLVER_DIVERGED =
    1u;
  static constexpr uint16_t REASON_MAX_ITERATIONS =
    2u;
  static constexpr uint16_t REASON_NO_TRAIL_RECEIVED =
    3u;
  static constexpr uint16_t REASON_TRAIL_TOO_SHORT =
    4u;
  static constexpr uint16_t REASON_EGO_OFF_TRAIL =
    5u;
  static constexpr uint16_t REASON_OBSTACLE_INFEASIBLE =
    6u;
  static constexpr uint16_t REASON_CURVATURE_FALLBACK =
    7u;
  static constexpr uint16_t REASON_DEADLINE_EXCEEDED =
    8u;
  static constexpr uint16_t REASON_NO_EGO_ODOM =
    9u;
  static constexpr uint16_t REASON_LEADER_COASTING =
    11u;
  static constexpr uint16_t REASON_LEADER_LOST =
    12u;
  static constexpr uint16_t REASON_OBSTACLES_STALE =
    10u;

  // pointer types
  using RawPtr =
    av_msgs::msg::PathStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::PathStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::PathStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::PathStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::PathStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::PathStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::PathStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::PathStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::PathStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::PathStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__PathStatus
    std::shared_ptr<av_msgs::msg::PathStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__PathStatus
    std::shared_ptr<av_msgs::msg::PathStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PathStatus_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->path_id != other.path_id) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    if (this->reason_code != other.reason_code) {
      return false;
    }
    if (this->leader_data_age != other.leader_data_age) {
      return false;
    }
    if (this->path_length != other.path_length) {
      return false;
    }
    if (this->required_stop_distance != other.required_stop_distance) {
      return false;
    }
    if (this->stop_distance_satisfied != other.stop_distance_satisfied) {
      return false;
    }
    if (this->solve_time != other.solve_time) {
      return false;
    }
    if (this->max_curvature != other.max_curvature) {
      return false;
    }
    if (this->min_clearance != other.min_clearance) {
      return false;
    }
    if (this->consecutive_failures != other.consecutive_failures) {
      return false;
    }
    return true;
  }
  bool operator!=(const PathStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PathStatus_

// alias to use template instance with default allocator
using PathStatus =
  av_msgs::msg::PathStatus_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t PathStatus_<ContainerAllocator>::STATUS_VALID;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t PathStatus_<ContainerAllocator>::STATUS_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t PathStatus_<ContainerAllocator>::STATUS_DEGRADED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t PathStatus_<ContainerAllocator>::STATUS_FAILED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_SOLVER_DIVERGED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_MAX_ITERATIONS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_NO_TRAIL_RECEIVED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_TRAIL_TOO_SHORT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_EGO_OFF_TRAIL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_OBSTACLE_INFEASIBLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_CURVATURE_FALLBACK;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_DEADLINE_EXCEEDED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_NO_EGO_ODOM;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_LEADER_COASTING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_LEADER_LOST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t PathStatus_<ContainerAllocator>::REASON_OBSTACLES_STALE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__PATH_STATUS__STRUCT_HPP_
