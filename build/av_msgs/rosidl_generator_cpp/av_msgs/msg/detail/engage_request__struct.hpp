// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from av_msgs:msg/EngageRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__STRUCT_HPP_
#define AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__STRUCT_HPP_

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
# define DEPRECATED__av_msgs__msg__EngageRequest __attribute__((deprecated))
#else
# define DEPRECATED__av_msgs__msg__EngageRequest __declspec(deprecated)
#endif

namespace av_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EngageRequest_
{
  using Type = EngageRequest_<ContainerAllocator>;

  explicit EngageRequest_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->request = 0;
      this->operator_id = "";
    }
  }

  explicit EngageRequest_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    operator_id(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->request = 0;
      this->operator_id = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _request_type =
    uint8_t;
  _request_type request;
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
  Type & set__request(
    const uint8_t & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__operator_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->operator_id = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t REQUEST_NONE =
    0u;
  static constexpr uint8_t REQUEST_ARM =
    5u;
  static constexpr uint8_t REQUEST_DISARM =
    6u;
  static constexpr uint8_t REQUEST_ENGAGE =
    1u;
  static constexpr uint8_t REQUEST_DISENGAGE =
    2u;
  static constexpr uint8_t REQUEST_ACKNOWLEDGE =
    3u;
  static constexpr uint8_t REQUEST_RESET =
    4u;

  // pointer types
  using RawPtr =
    av_msgs::msg::EngageRequest_<ContainerAllocator> *;
  using ConstRawPtr =
    const av_msgs::msg::EngageRequest_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<av_msgs::msg::EngageRequest_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<av_msgs::msg::EngageRequest_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::EngageRequest_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::EngageRequest_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      av_msgs::msg::EngageRequest_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<av_msgs::msg::EngageRequest_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<av_msgs::msg::EngageRequest_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<av_msgs::msg::EngageRequest_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__av_msgs__msg__EngageRequest
    std::shared_ptr<av_msgs::msg::EngageRequest_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__av_msgs__msg__EngageRequest
    std::shared_ptr<av_msgs::msg::EngageRequest_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EngageRequest_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->operator_id != other.operator_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const EngageRequest_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EngageRequest_

// alias to use template instance with default allocator
using EngageRequest =
  av_msgs::msg::EngageRequest_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EngageRequest_<ContainerAllocator>::REQUEST_NONE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EngageRequest_<ContainerAllocator>::REQUEST_ARM;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EngageRequest_<ContainerAllocator>::REQUEST_DISARM;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EngageRequest_<ContainerAllocator>::REQUEST_ENGAGE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EngageRequest_<ContainerAllocator>::REQUEST_DISENGAGE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EngageRequest_<ContainerAllocator>::REQUEST_ACKNOWLEDGE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EngageRequest_<ContainerAllocator>::REQUEST_RESET;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__STRUCT_HPP_
