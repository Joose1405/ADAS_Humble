// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/SystemFault.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__SystemFault __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__SystemFault __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SystemFault_
{
  using Type = SystemFault_<ContainerAllocator>;

  explicit SystemFault_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mask = 0ul;
    }
  }

  explicit SystemFault_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mask = 0ul;
    }
  }

  // field types and members
  using _mask_type =
    uint32_t;
  _mask_type mask;

  // setters for named parameter idiom
  Type & set__mask(
    const uint32_t & _arg)
  {
    this->mask = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint32_t NONE =
    0u;
  static constexpr uint32_t NODE_STALE =
    1u;
  static constexpr uint32_t TIME_SYNC =
    2u;
  static constexpr uint32_t LOCALIZATION =
    4u;
  static constexpr uint32_t LOCALIZATION_JUMP =
    8u;
  static constexpr uint32_t PERCEPTION =
    16u;
  static constexpr uint32_t LEADER_COASTING =
    32u;
  static constexpr uint32_t LEADER_LOST =
    64u;
  static constexpr uint32_t PLANNING =
    128u;
  static constexpr uint32_t PATH_TOO_SHORT =
    256u;
  static constexpr uint32_t SPEED_ENVELOPE =
    512u;
  static constexpr uint32_t CONTROL =
    1024u;
  static constexpr uint32_t VEHICLE =
    2048u;
  static constexpr uint32_t HEARTBEAT_LOST =
    4096u;
  static constexpr uint32_t DRIVER_OVERRIDE =
    8192u;
  static constexpr uint32_t ESTOP =
    16384u;

  // pointer types
  using RawPtr =
    av_msgs::msg::SystemFault_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::SystemFault_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::SystemFault_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::SystemFault_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::SystemFault_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::SystemFault_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::SystemFault_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::SystemFault_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::SystemFault_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::SystemFault_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__SystemFault
    std::shared_ptr<av_msgs::msg::SystemFault_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__SystemFault
    std::shared_ptr<av_msgs::msg::SystemFault_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SystemFault_ & other) const
  {
    if (this->mask != other.mask) {
      return false;
    }
    return true;
  }
  bool operator!=(const SystemFault_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SystemFault_

// alias to use template instance with default allocator
using SystemFault =
  av_msgs::msg::SystemFault_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::NODE_STALE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::TIME_SYNC;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::LOCALIZATION;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::LOCALIZATION_JUMP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::PERCEPTION;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::LEADER_COASTING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::LEADER_LOST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::PLANNING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::PATH_TOO_SHORT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::SPEED_ENVELOPE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::CONTROL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::VEHICLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::HEARTBEAT_LOST;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::DRIVER_OVERRIDE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t SystemFault_<ContainerAllocator>::ESTOP;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__SYSTEM_FAULT__STRUCT_HPP_
