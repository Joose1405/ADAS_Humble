// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/AutonomyEnable.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/autonomy_enable__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const AutonomyEnable & msg,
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

  // member: relays_enable
  {
    out << "relays_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.relays_enable, out);
    out << ", ";
  }

  // member: autonomous_enable
  {
    out << "autonomous_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.autonomous_enable, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const AutonomyEnable & msg,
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

  // member: relays_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "relays_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.relays_enable, out);
    out << "\n";
  }

  // member: autonomous_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "autonomous_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.autonomous_enable, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const AutonomyEnable & msg, bool use_flow_style = false)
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
  const av_msgs::msg::AutonomyEnable & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::AutonomyEnable & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::AutonomyEnable>()
{
  return "av_msgs::msg::AutonomyEnable";
}

template<>
inline const char * name<av_msgs::msg::AutonomyEnable>()
{
  return "av_msgs/msg/AutonomyEnable";
}

template<>
struct has_fixed_size<av_msgs::msg::AutonomyEnable>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<av_msgs::msg::AutonomyEnable>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<av_msgs::msg::AutonomyEnable>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__AUTONOMY_ENABLE__TRAITS_HPP_
