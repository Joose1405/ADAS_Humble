// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/Reason.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REASON__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__REASON__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__Reason __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__Reason __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Reason_
{
  using Type = Reason_<ContainerAllocator>;

  explicit Reason_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->code = 0;
    }
  }

  explicit Reason_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->code = 0;
    }
  }

  // field types and members
  using _code_type =
    uint16_t;
  _code_type code;

  // setters for named parameter idiom
  Type & set__code(
    const uint16_t & _arg)
  {
    this->code = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint16_t NONE =
    0u;
  static constexpr uint16_t OPERATOR_REQUEST =
    1u;
  static constexpr uint16_t PREFLIGHT_FAILED =
    2u;
  static constexpr uint16_t PREFLIGHT_TIMEOUT =
    3u;
  static constexpr uint16_t LEADER_LOCKED =
    4u;
  static constexpr uint16_t LEADER_COASTING =
    5u;
  static constexpr uint16_t COAST_TIMEOUT =
    6u;
  static constexpr uint16_t LEADER_LOST =
    7u;
  static constexpr uint16_t PATH_INVALID =
    8u;
  static constexpr uint16_t PATH_TOO_SHORT =
    9u;
  static constexpr uint16_t LOCALIZATION_FAULT =
    10u;
  static constexpr uint16_t MODULE_STALE =
    11u;
  static constexpr uint16_t VEHICLE_FAULT =
    12u;
  static constexpr uint16_t HEARTBEAT_LOST =
    13u;
  static constexpr uint16_t DRIVER_OVERRIDE =
    14u;
  static constexpr uint16_t ESTOP =
    15u;
  static constexpr uint16_t STANDSTILL_REACHED =
    16u;
  static constexpr uint16_t TAKEOVER_UNANSWERED =
    17u;
  static constexpr uint16_t AUTO_ARM =
    18u;
  static constexpr uint16_t OPERATOR_ARM =
    19u;
  static constexpr uint16_t OPERATOR_DISARM =
    20u;
  static constexpr uint16_t DBW_READBACK_TIMEOUT =
    21u;
  static constexpr uint16_t PATH_FAILED =
    22u;
  static constexpr uint16_t SYSTEM_READY =
    23u;
  static constexpr uint16_t DRIVER_TOOK_OVER =
    24u;
  static constexpr uint16_t HOMING_FAILED =
    25u;
  static constexpr uint16_t SPEEDGOAT_DISENGAGED =
    26u;
  static constexpr uint16_t PRESET_LOST =
    27u;
  static constexpr uint16_t CONTROL_FAULT =
    28u;

  // pointer types
  using RawPtr =
    av_msgs::msg::Reason_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::Reason_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::Reason_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::Reason_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::Reason_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::Reason_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::Reason_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::Reason_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::Reason_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::Reason_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__Reason
    std::shared_ptr<av_msgs::msg::Reason_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__Reason
    std::shared_ptr<av_msgs::msg::Reason_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Reason_ & other) const
  {
    if (this->code != other.code) {
      return false;
    }
    return true;
  }
  bool operator!=(const Reason_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Reason_

// alias to use template instance with default allocator
using Reason =
  av_msgs::msg::Reason_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::OPERATOR_REQUEST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::PREFLIGHT_FAILED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::PREFLIGHT_TIMEOUT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::LEADER_LOCKED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::LEADER_COASTING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::COAST_TIMEOUT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::LEADER_LOST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::PATH_INVALID;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::PATH_TOO_SHORT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::LOCALIZATION_FAULT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::MODULE_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::VEHICLE_FAULT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::HEARTBEAT_LOST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::DRIVER_OVERRIDE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::ESTOP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::STANDSTILL_REACHED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::TAKEOVER_UNANSWERED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::AUTO_ARM;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::OPERATOR_ARM;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::OPERATOR_DISARM;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::DBW_READBACK_TIMEOUT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::PATH_FAILED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::SYSTEM_READY;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::DRIVER_TOOK_OVER;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::HOMING_FAILED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::SPEEDGOAT_DISENGAGED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::PRESET_LOST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint16_t Reason_<ContainerAllocator>::CONTROL_FAULT;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__REASON__STRUCT_HPP_
