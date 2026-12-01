// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/SystemState.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SYSTEM_STATE__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__SYSTEM_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/system_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'reason'
#include "av_msgs/msg/detail/reason__traits.hpp"
// Member 'state_entered'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'faults'
#include "av_msgs/msg/detail/system_fault__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SystemState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: counter
  {
    out << "counter: ";
    rosidl_generator_traits::value_to_yaml(msg.counter, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: reason
  {
    out << "reason: ";
    to_flow_style_yaml(msg.reason, out);
    out << ", ";
  }

  // member: state_entered
  {
    out << "state_entered: ";
    to_flow_style_yaml(msg.state_entered, out);
    out << ", ";
  }

  // member: faults
  {
    out << "faults: ";
    to_flow_style_yaml(msg.faults, out);
    out << ", ";
  }

  // member: latched
  {
    out << "latched: ";
    rosidl_generator_traits::value_to_yaml(msg.latched, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SystemState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: counter
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "counter: ";
    rosidl_generator_traits::value_to_yaml(msg.counter, out);
    out << "\n";
  }

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }

  // member: reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reason:\n";
    to_block_style_yaml(msg.reason, out, indentation + 2);
  }

  // member: state_entered
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state_entered:\n";
    to_block_style_yaml(msg.state_entered, out, indentation + 2);
  }

  // member: faults
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "faults:\n";
    to_block_style_yaml(msg.faults, out, indentation + 2);
  }

  // member: latched
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "latched: ";
    rosidl_generator_traits::value_to_yaml(msg.latched, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SystemState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace av_msgs

namespace rosidl_generator_traits
{

[[deprecated("use av_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const av_msgs::msg::SystemState & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::SystemState & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::SystemState>()
{
  return "av_msgs::msg::SystemState";
}

template<>
inline const char * name<av_msgs::msg::SystemState>()
{
  return "av_msgs/msg/SystemState";
}

template<>
struct has_fixed_size<av_msgs::msg::SystemState>
  : std::integral_constant<bool, has_fixed_size<av_msgs::msg::Reason>::value && has_fixed_size<av_msgs::msg::SystemFault>::value && has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<av_msgs::msg::SystemState>
  : std::integral_constant<bool, has_bounded_size<av_msgs::msg::Reason>::value && has_bounded_size<av_msgs::msg::SystemFault>::value && has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<av_msgs::msg::SystemState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__SYSTEM_STATE__TRAITS_HPP_
