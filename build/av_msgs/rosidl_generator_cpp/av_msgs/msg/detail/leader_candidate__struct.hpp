// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/LeaderCandidate.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__LeaderCandidate __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__LeaderCandidate __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LeaderCandidate_
{
  using Type = LeaderCandidate_<ContainerAllocator>;

  explicit LeaderCandidate_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->track_id = 0ul;
      this->gate_result = 0;
      this->score = 0.0f;
      this->p_in_path = 0.0f;
      this->detection_confidence = 0.0f;
      this->tracking_confidence = 0.0f;
      this->range = 0.0f;
      this->lateral_offset = 0.0f;
      this->d_perp = 0.0f;
    }
  }

  explicit LeaderCandidate_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->track_id = 0ul;
      this->gate_result = 0;
      this->score = 0.0f;
      this->p_in_path = 0.0f;
      this->detection_confidence = 0.0f;
      this->tracking_confidence = 0.0f;
      this->range = 0.0f;
      this->lateral_offset = 0.0f;
      this->d_perp = 0.0f;
    }
  }

  // field types and members
  using _track_id_type =
    uint32_t;
  _track_id_type track_id;
  using _gate_result_type =
    uint8_t;
  _gate_result_type gate_result;
  using _score_type =
    float;
  _score_type score;
  using _p_in_path_type =
    float;
  _p_in_path_type p_in_path;
  using _detection_confidence_type =
    float;
  _detection_confidence_type detection_confidence;
  using _tracking_confidence_type =
    float;
  _tracking_confidence_type tracking_confidence;
  using _range_type =
    float;
  _range_type range;
  using _lateral_offset_type =
    float;
  _lateral_offset_type lateral_offset;
  using _d_perp_type =
    float;
  _d_perp_type d_perp;

  // setters for named parameter idiom
  Type & set__track_id(
    const uint32_t & _arg)
  {
    this->track_id = _arg;
    return *this;
  }
  Type & set__gate_result(
    const uint8_t & _arg)
  {
    this->gate_result = _arg;
    return *this;
  }
  Type & set__score(
    const float & _arg)
  {
    this->score = _arg;
    return *this;
  }
  Type & set__p_in_path(
    const float & _arg)
  {
    this->p_in_path = _arg;
    return *this;
  }
  Type & set__detection_confidence(
    const float & _arg)
  {
    this->detection_confidence = _arg;
    return *this;
  }
  Type & set__tracking_confidence(
    const float & _arg)
  {
    this->tracking_confidence = _arg;
    return *this;
  }
  Type & set__range(
    const float & _arg)
  {
    this->range = _arg;
    return *this;
  }
  Type & set__lateral_offset(
    const float & _arg)
  {
    this->lateral_offset = _arg;
    return *this;
  }
  Type & set__d_perp(
    const float & _arg)
  {
    this->d_perp = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t GATE_PASSED =
    0u;
  static constexpr uint8_t GATE_REJECT_CLASS =
    1u;
  static constexpr uint8_t GATE_REJECT_RANGE =
    2u;
  static constexpr uint8_t GATE_REJECT_CORRIDOR =
    3u;
  static constexpr uint8_t GATE_REJECT_RANGE_RATE =
    4u;
  static constexpr uint8_t GATE_REJECT_UNCONFIRMED =
    5u;
  static constexpr uint8_t GATE_REJECT_STALE =
    6u;

  // pointer types
  using RawPtr =
    av_msgs::msg::LeaderCandidate_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::LeaderCandidate_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderCandidate_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderCandidate_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderCandidate_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderCandidate_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderCandidate_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderCandidate_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderCandidate_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderCandidate_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__LeaderCandidate
    std::shared_ptr<av_msgs::msg::LeaderCandidate_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__LeaderCandidate
    std::shared_ptr<av_msgs::msg::LeaderCandidate_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LeaderCandidate_ & other) const
  {
    if (this->track_id != other.track_id) {
      return false;
    }
    if (this->gate_result != other.gate_result) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    if (this->p_in_path != other.p_in_path) {
      return false;
    }
    if (this->detection_confidence != other.detection_confidence) {
      return false;
    }
    if (this->tracking_confidence != other.tracking_confidence) {
      return false;
    }
    if (this->range != other.range) {
      return false;
    }
    if (this->lateral_offset != other.lateral_offset) {
      return false;
    }
    if (this->d_perp != other.d_perp) {
      return false;
    }
    return true;
  }
  bool operator!=(const LeaderCandidate_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LeaderCandidate_

// alias to use template instance with default allocator
using LeaderCandidate =
  av_msgs::msg::LeaderCandidate_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderCandidate_<ContainerAllocator>::GATE_PASSED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderCandidate_<ContainerAllocator>::GATE_REJECT_CLASS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderCandidate_<ContainerAllocator>::GATE_REJECT_RANGE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderCandidate_<ContainerAllocator>::GATE_REJECT_CORRIDOR;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderCandidate_<ContainerAllocator>::GATE_REJECT_RANGE_RATE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderCandidate_<ContainerAllocator>::GATE_REJECT_UNCONFIRMED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderCandidate_<ContainerAllocator>::GATE_REJECT_STALE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_CANDIDATE__STRUCT_HPP_
