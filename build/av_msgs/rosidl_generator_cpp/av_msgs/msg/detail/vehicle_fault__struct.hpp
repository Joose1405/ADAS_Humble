// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/VehicleFault.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__av_msgs__msg__VehicleFault __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__VehicleFault __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleFault_
{
  using Type = VehicleFault_<ContainerAllocator>;

  explicit VehicleFault_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mask = 0ul;
    }
  }

  explicit VehicleFault_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
  static constexpr uint32_t DEADMAN_TIMEOUT =
    1u;
  static constexpr uint32_t COMMAND_INVALID =
    2u;
  static constexpr uint32_t STEERING_DIVERGENCE =
    4u;
  static constexpr uint32_t ACTUATOR_OVERCURRENT =
    8u;
  static constexpr uint32_t ACTUATOR_TIMEOUT =
    16u;
  static constexpr uint32_t RELAY_MISMATCH =
    32u;
  static constexpr uint32_t SELFTEST_FAILED =
    64u;
  static constexpr uint32_t SENSOR_INVALID =
    128u;
  static constexpr uint32_t ESTOP_ASSERTED =
    256u;
  static constexpr uint32_t OVERRUN =
    512u;

  // pointer types
  using RawPtr =
    av_msgs::msg::VehicleFault_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::VehicleFault_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::VehicleFault_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::VehicleFault_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::VehicleFault_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::VehicleFault_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::VehicleFault_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::VehicleFault_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::VehicleFault_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::VehicleFault_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__VehicleFault
    std::shared_ptr<av_msgs::msg::VehicleFault_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__VehicleFault
    std::shared_ptr<av_msgs::msg::VehicleFault_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleFault_ & other) const
  {
    if (this->mask != other.mask) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleFault_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleFault_

// alias to use template instance with default allocator
using VehicleFault =
  av_msgs::msg::VehicleFault_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::DEADMAN_TIMEOUT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::COMMAND_INVALID;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::STEERING_DIVERGENCE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::ACTUATOR_OVERCURRENT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::ACTUATOR_TIMEOUT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::RELAY_MISMATCH;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::SELFTEST_FAILED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::SENSOR_INVALID;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::ESTOP_ASSERTED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint32_t VehicleFault_<ContainerAllocator>::OVERRUN;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__VEHICLE_FAULT__STRUCT_HPP_
