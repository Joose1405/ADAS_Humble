// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/CommandLimits.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/command_limits__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const CommandLimits & msg,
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

  // member: max_speed
  {
    out << "max_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.max_speed, out);
    out << ", ";
  }

  // member: max_accel
  {
    out << "max_accel: ";
    rosidl_generator_traits::value_to_yaml(msg.max_accel, out);
    out << ", ";
  }

  // member: min_accel
  {
    out << "min_accel: ";
    rosidl_generator_traits::value_to_yaml(msg.min_accel, out);
    out << ", ";
  }

  // member: max_lat_accel
  {
    out << "max_lat_accel: ";
    rosidl_generator_traits::value_to_yaml(msg.max_lat_accel, out);
    out << ", ";
  }

  // member: max_steer_angle
  {
    out << "max_steer_angle: ";
    rosidl_generator_traits::value_to_yaml(msg.max_steer_angle, out);
    out << ", ";
  }

  // member: max_steer_rate
  {
    out << "max_steer_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.max_steer_rate, out);
    out << ", ";
  }

  // member: lateral_authority
  {
    out << "lateral_authority: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_authority, out);
    out << ", ";
  }

  // member: longitudinal_authority
  {
    out << "longitudinal_authority: ";
    rosidl_generator_traits::value_to_yaml(msg.longitudinal_authority, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CommandLimits & msg,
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

  // member: max_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.max_speed, out);
    out << "\n";
  }

  // member: max_accel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_accel: ";
    rosidl_generator_traits::value_to_yaml(msg.max_accel, out);
    out << "\n";
  }

  // member: min_accel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_accel: ";
    rosidl_generator_traits::value_to_yaml(msg.min_accel, out);
    out << "\n";
  }

  // member: max_lat_accel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_lat_accel: ";
    rosidl_generator_traits::value_to_yaml(msg.max_lat_accel, out);
    out << "\n";
  }

  // member: max_steer_angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_steer_angle: ";
    rosidl_generator_traits::value_to_yaml(msg.max_steer_angle, out);
    out << "\n";
  }

  // member: max_steer_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_steer_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.max_steer_rate, out);
    out << "\n";
  }

  // member: lateral_authority
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lateral_authority: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_authority, out);
    out << "\n";
  }

  // member: longitudinal_authority
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "longitudinal_authority: ";
    rosidl_generator_traits::value_to_yaml(msg.longitudinal_authority, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CommandLimits & msg, bool use_flow_style = false)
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
  const av_msgs::msg::CommandLimits & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::CommandLimits & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::CommandLimits>()
{
  return "av_msgs::msg::CommandLimits";
}

template<>
inline const char * name<av_msgs::msg::CommandLimits>()
{
  return "av_msgs/msg/CommandLimits";
}

template<>
struct has_fixed_size<av_msgs::msg::CommandLimits>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<av_msgs::msg::CommandLimits>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<av_msgs::msg::CommandLimits>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__COMMAND_LIMITS__TRAITS_HPP_
