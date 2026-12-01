// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/LeaderDesignation.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__STRUCT_HPP_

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
// Member 'designated_at'
#include "builtin_interfaces/msg/detail/time__struct.hpp"
// Member 'lock'
#include "av_msgs/msg/detail/leader_lock__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__LeaderDesignation __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__LeaderDesignation __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LeaderDesignation_
{
  using Type = LeaderDesignation_<ContainerAllocator>;

  explicit LeaderDesignation_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    track_created(_init),
    designated_at(_init),
    lock(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->track_id = 0ul;
      this->operator_id = "";
      this->failed_checks = 0;
      this->designation_changed = false;
      this->ambiguity_margin = 0.0f;
      this->trail_offset = 0.0f;
      this->size_residual = 0.0f;
      this->consecutive_valid = 0ul;
      this->consecutive_invalid = 0ul;
    }
  }

  explicit LeaderDesignation_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    track_created(_alloc, _init),
    designated_at(_alloc, _init),
    operator_id(_alloc),
    lock(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->counter = 0;
      this->track_id = 0ul;
      this->operator_id = "";
      this->failed_checks = 0;
      this->designation_changed = false;
      this->ambiguity_margin = 0.0f;
      this->trail_offset = 0.0f;
      this->size_residual = 0.0f;
      this->consecutive_valid = 0ul;
      this->consecutive_invalid = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _counter_type =
    uint16_t;
  _counter_type counter;
  using _track_id_type =
    uint32_t;
  _track_id_type track_id;
  using _track_created_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _track_created_type track_created;
  using _designated_at_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _designated_at_type designated_at;
  using _operator_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _operator_id_type operator_id;
  using _lock_type =
    av_msgs::msg::LeaderLock_<ContainerAllocator>;
  _lock_type lock;
  using _failed_checks_type =
    uint16_t;
  _failed_checks_type failed_checks;
  using _designation_changed_type =
    bool;
  _designation_changed_type designation_changed;
  using _ambiguity_margin_type =
    float;
  _ambiguity_margin_type ambiguity_margin;
  using _trail_offset_type =
    float;
  _trail_offset_type trail_offset;
  using _size_residual_type =
    float;
  _size_residual_type size_residual;
  using _consecutive_valid_type =
    uint32_t;
  _consecutive_valid_type consecutive_valid;
  using _consecutive_invalid_type =
    uint32_t;
  _consecutive_invalid_type consecutive_invalid;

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
  Type & set__designated_at(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->designated_at = _arg;
    return *this;
  }
  Type & set__operator_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->operator_id = _arg;
    return *this;
  }
  Type & set__lock(
    const av_msgs::msg::LeaderLock_<ContainerAllocator> & _arg)
  {
    this->lock = _arg;
    return *this;
  }
  Type & set__failed_checks(
    const uint16_t & _arg)
  {
    this->failed_checks = _arg;
    return *this;
  }
  Type & set__designation_changed(
    const bool & _arg)
  {
    this->designation_changed = _arg;
    return *this;
  }
  Type & set__ambiguity_margin(
    const float & _arg)
  {
    this->ambiguity_margin = _arg;
    return *this;
  }
  Type & set__trail_offset(
    const float & _arg)
  {
    this->trail_offset = _arg;
    return *this;
  }
  Type & set__size_residual(
    const float & _arg)
  {
    this->size_residual = _arg;
    return *this;
  }
  Type & set__consecutive_valid(
    const uint32_t & _arg)
  {
    this->consecutive_valid = _arg;
    return *this;
  }
  Type & set__consecutive_invalid(
    const uint32_t & _arg)
  {
    this->consecutive_invalid = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint16_t CHECK_NONE =
    0u;
  static constexpr uint16_t CHECK_ID_MISSING =
    1u;
  static constexpr uint16_t CHECK_ID_RECYCLED =
    2u;
  static constexpr uint16_t CHECK_CLASS_CHANGED =
    4u;
  static constexpr uint16_t CHECK_SIZE_MISMATCH =
    8u;
  static constexpr uint16_t CHECK_POSITION_JUMP =
    16u;
  static constexpr uint16_t CHECK_OFF_TRAIL =
    32u;
  static constexpr uint16_t CHECK_NO_ASSOCIATION =
    64u;
  static constexpr uint16_t CHECK_AMBIGUOUS_NEIGHBOUR =
    128u;
  static constexpr uint16_t CHECK_OUT_OF_RANGE =
    256u;

  // pointer types
  using RawPtr =
    av_msgs::msg::LeaderDesignation_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::LeaderDesignation_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderDesignation_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::LeaderDesignation_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderDesignation_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderDesignation_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::LeaderDesignation_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::LeaderDesignation_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderDesignation_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::LeaderDesignation_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__LeaderDesignation
    std::shared_ptr<av_msgs::msg::LeaderDesignation_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__LeaderDesignation
    std::shared_ptr<av_msgs::msg::LeaderDesignation_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LeaderDesignation_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->counter != other.counter) {
      return false;
    }
    if (this->track_id != other.track_id) {
      return false;
    }
    if (this->track_created != other.track_created) {
      return false;
    }
    if (this->designated_at != other.designated_at) {
      return false;
    }
    if (this->operator_id != other.operator_id) {
      return false;
    }
    if (this->lock != other.lock) {
      return false;
    }
    if (this->failed_checks != other.failed_checks) {
      return false;
    }
    if (this->designation_changed != other.designation_changed) {
      return false;
    }
    if (this->ambiguity_margin != other.ambiguity_margin) {
      return false;
    }
    if (this->trail_offset != other.trail_offset) {
      return false;
    }
    if (this->size_residual != other.size_residual) {
      return false;
    }
    if (this->consecutive_valid != other.consecutive_valid) {
      return false;
    }
    if (this->consecutive_invalid != other.consecutive_invalid) {
      return false;
    }
    return true;
  }
  bool operator!=(const LeaderDesignation_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LeaderDesignation_

// alias to use template instance with default allocator
using LeaderDesignation =
  av_msgs::msg::LeaderDesignation_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_ID_MISSING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_ID_RECYCLED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_CLASS_CHANGED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_SIZE_MISMATCH;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_POSITION_JUMP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_OFF_TRAIL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_NO_ASSOCIATION;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_AMBIGUOUS_NEIGHBOUR;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t LeaderDesignation_<ContainerAllocator>::CHECK_OUT_OF_RANGE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__STRUCT_HPP_
