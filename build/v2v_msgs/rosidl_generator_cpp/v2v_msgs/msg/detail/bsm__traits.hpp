// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from v2v_msgs:msg/BSM.idl
// generated code does not contain a copyright notice

#ifndef V2V_MSGS__MSG__DETAIL__BSM__TRAITS_HPP_
#define V2V_MSGS__MSG__DETAIL__BSM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "v2v_msgs/msg/detail/bsm__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'ego_odom'
#include "nav_msgs/msg/detail/odometry__traits.hpp"

namespace v2v_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const BSM & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: ego_odom
  {
    out << "ego_odom: ";
    to_flow_style_yaml(msg.ego_odom, out);
    out << ", ";
  }

  // member: velocity
  {
    out << "velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity, out);
    out << ", ";
  }

  // member: acceleration
  {
    out << "acceleration: ";
    rosidl_generator_traits::value_to_yaml(msg.acceleration, out);
    out << ", ";
  }

  // member: msg_count
  {
    out << "msg_count: ";
    rosidl_generator_traits::value_to_yaml(msg.msg_count, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BSM & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }

  // member: ego_odom
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ego_odom:\n";
    to_block_style_yaml(msg.ego_odom, out, indentation + 2);
  }

  // member: velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity, out);
    out << "\n";
  }

  // member: acceleration
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acceleration: ";
    rosidl_generator_traits::value_to_yaml(msg.acceleration, out);
    out << "\n";
  }

  // member: msg_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "msg_count: ";
    rosidl_generator_traits::value_to_yaml(msg.msg_count, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BSM & msg, bool use_flow_style = false)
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

}  // namespace v2v_msgs

namespace rosidl_generator_traits
{

[[deprecated("use v2v_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const v2v_msgs::msg::BSM & msg,
  std::ostream & out, size_t indentation = 0)
{
  v2v_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use v2v_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const v2v_msgs::msg::BSM & msg)
{
  return v2v_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<v2v_msgs::msg::BSM>()
{
  return "v2v_msgs::msg::BSM";
}

template<>
inline const char * name<v2v_msgs::msg::BSM>()
{
  return "v2v_msgs/msg/BSM";
}

template<>
struct has_fixed_size<v2v_msgs::msg::BSM>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<nav_msgs::msg::Odometry>::value> {};

template<>
struct has_bounded_size<v2v_msgs::msg::BSM>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<nav_msgs::msg::Odometry>::value> {};

template<>
struct is_message<v2v_msgs::msg::BSM>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // V2V_MSGS__MSG__DETAIL__BSM__TRAITS_HPP_
