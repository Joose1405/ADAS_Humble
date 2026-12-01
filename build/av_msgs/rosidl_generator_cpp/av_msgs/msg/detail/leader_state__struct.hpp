// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/LeaderState.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_STATE__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_STATE__STRUCT_HPP_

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
// Member 'lock'
#include "av_msgs/msg/detail/leader_lock__struct.hpp"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_with_covariance__struct.hpp"
// Member 'twist'
#include "geometry_msgs/msg/detail/twist_with_covariance__struct.hpp"
// Member 'accel'
#include "geometry_msgs/msg/detail/accel_with_covariance__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__LeaderState __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__LeaderState __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LeaderState_
{
  using Type = LeaderState_<ContainerAllocator>;

  explicit LeaderState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    lock(_init),
    pose(_init),
    twist(_init),
    accel(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = 0;
      this->track_id = 0ul;
      this->track_id_changed = false;
      this->detection_confidence = 0.0f;
      this->tracking_confidence = 0.0f;
      this->detection_this_frame = false;
      this->source_mask = 0;
      this->range = 0.0f;
      this->range_rate = 0.0f;
      this->lateral_offset = 0.0f;
      this->age = 0.0f;
    }
  }

  explicit LeaderState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    lock(_alloc, _init),
    pose(_alloc, _init),
    twist(_alloc, _init),
    accel(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = 0;
      this->track_id = 0ul;
      this->track_id_changed = false;
      this->detection_confidence = 0.0f;
      this->tracking_confidence = 0.0f;
      this->detection_this_frame = false;
      this->source_mask = 0;
      this->range = 0.0f;
      this->range_rate = 0.0f;
      this->lateral_offset = 0.0f;
      this->age = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _mode_type =
    uint8_t;
  _mode_type mode;
  using _track_id_type =
    uint32_t;
  _track_id_type track_id;
  using _track_id_changed_type =
    bool;
  _track_id_changed_type track_id_changed;
  using _detection_confidence_type =
    float;
  _detection_confidence_type detection_confidence;
  using _tracking_confidence_type =
    float;
  _tracking_confidence_type tracking_confidence;
  using _detection_this_frame_type =
    bool;
  _detection_this_frame_type detection_this_frame;
  using _source_mask_type =
    uint16_t;
  _source_mask_type source_mask;
  using _lock_type =
    av_msgs::msg::LeaderLock_<ContainerAllocator>;
  _lock_type lock;
  using _pose_type =
    geometry_msgs::msg::PoseWithCovariance_<ContainerAllocator>;
  _pose_type pose;
  using _twist_type =
    geometry_msgs::msg::TwistWithCovariance_<ContainerAllocator>;
  _twist_type twist;
  using _accel_type =
    geometry_msgs::msg::AccelWithCovariance_<ContainerAllocator>;
  _accel_type accel;
  using _range_type =
    float;
  _range_type range;
  using _range_rate_type =
    float;
  _range_rate_type range_rate;
  using _lateral_offset_type =
    float;
  _lateral_offset_type lateral_offset;
  using _age_type =
    float;
  _age_type age;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__mode(
    const uint8_t & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__track_id(
    const uint32_t & _arg)
  {
    this->track_id = _arg;
    return *this;
  }
  Type & set__track_id_changed(
    const bool & _arg)
  {
    this->track_id_changed = _arg;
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
  Type & set__detection_this_frame(
    const bool & _arg)
  {
    this->detection_this_frame = _arg;
    return *this;
  }
  Type & set__source_mask(
    const uint16_t & _arg)
  {
    this->source_mask = _arg;
    return *this;
  }
  Type & set__lock(
    const av_msgs::msg::LeaderLock_<ContainerAllocator> & _arg)
  {
    this->lock = _arg;
    return *this;
  }
  Type & set__pose(
    const geometry_msgs::msg::PoseWithCovariance_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__twist(
    const geometry_msgs::msg::TwistWithCovariance_<ContainerAllocator> & _arg)
  {
    this->twist = _arg;
    return *this;
  }
  Type & set__accel(
    const geometry_msgs::msg::AccelWithCovariance_<ContainerAllocator> & _arg)
  {
    this->accel = _arg;
    return *this;
  }
  Type & set__range(
    const float & _arg)
  {
    this->range = _arg;
    return *this;
  }
  Type & set__range_rate(
    const float & _arg)
  {
    this->range_rate = _arg;
    return *this;
  }
  Type & set__lateral_offset(
    const float & _arg)
  {
    this->lateral_offset = _arg;
    return *this;
  }
  Type & set__age(
    const float & _arg)
  {
    this->age = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t MODE_ACQUIRING =
    0u;
  static constexpr uint8_t MODE_TRACKING =
    1u;
  static constexpr uint8_t MODE_COASTING =
    2u;
  static constexpr uint8_t MODE_LOST =
    3u;
  static constexpr uint16_t SOURCE_NONE =
    0u;
  static constexpr uint16_t SOURCE_OUSTER =
    1u;
  static constexpr uint16_t SOURCE_ROBOSENSE_EM4 =
    2u;
  static constexpr uint16_t SOURCE_ROBOSENSE_E1R =
    4u;
  static constexpr uint16_t SOURCE_RADAR_ARS548 =
    8u;
  static constexpr uint16_t SOURCE_CAMERA_FRONT =
    16u;
  static constexpr uint16_t SOURCE_CAMERA_OTHER =
    32u;
  static constexpr uint16_t SOURCE_ORACLE =
    32768u;

  // pointer types
  using RawPtr =
    av_msgs::msg::LeaderState_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::LeaderState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__LeaderState
    std::shared_ptr<av_msgs::msg::LeaderState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__LeaderState
    std::shared_ptr<av_msgs::msg::LeaderState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LeaderState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->track_id != other.track_id) {
      return false;
    }
    if (this->track_id_changed != other.track_id_changed) {
      return false;
    }
    if (this->detection_confidence != other.detection_confidence) {
      return false;
    }
    if (this->tracking_confidence != other.tracking_confidence) {
      return false;
    }
    if (this->detection_this_frame != other.detection_this_frame) {
      return false;
    }
    if (this->source_mask != other.source_mask) {
      return false;
    }
    if (this->lock != other.lock) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    if (this->twist != other.twist) {
      return false;
    }
    if (this->accel != other.accel) {
      return false;
    }
    if (this->range != other.range) {
      return false;
    }
    if (this->range_rate != other.range_rate) {
      return false;
    }
    if (this->lateral_offset != other.lateral_offset) {
      return false;
    }
    if (this->age != other.age) {
      return false;
    }
    return true;
  }
  bool operator!=(const LeaderState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LeaderState_

// alias to use template instance with default allocator
using LeaderState =
  av_msgs::msg::LeaderState_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderState_<ContainerAllocator>::MODE_ACQUIRING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderState_<ContainerAllocator>::MODE_TRACKING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderState_<ContainerAllocator>::MODE_COASTING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t LeaderState_<ContainerAllocator>::MODE_LOST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderState_<ContainerAllocator>::SOURCE_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderState_<ContainerAllocator>::SOURCE_OUSTER;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderState_<ContainerAllocator>::SOURCE_ROBOSENSE_EM4;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderState_<ContainerAllocator>::SOURCE_ROBOSENSE_E1R;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderState_<ContainerAllocator>::SOURCE_RADAR_ARS548;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderState_<ContainerAllocator>::SOURCE_CAMERA_FRONT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderState_<ContainerAllocator>::SOURCE_CAMERA_OTHER;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderState_<ContainerAllocator>::SOURCE_ORACLE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_STATE__STRUCT_HPP_
