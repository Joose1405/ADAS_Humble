// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guardian_msgs:msg/SteeringLimits.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__TRAITS_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guardian_msgs/msg/detail/steering_limits__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace guardian_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SteeringLimits & msg,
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

  // member: lat_enable
  {
    out << "lat_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.lat_enable, out);
    out << ", ";
  }

  // member: valid
  {
    out << "valid: ";
    rosidl_generator_traits::value_to_yaml(msg.valid, out);
    out << ", ";
  }

  // member: limit_left_rad
  {
    out << "limit_left_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.limit_left_rad, out);
    out << ", ";
  }

  // member: limit_right_rad
  {
    out << "limit_right_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.limit_right_rad, out);
    out << ", ";
  }

  // member: zone_left_rad
  {
    out << "zone_left_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.zone_left_rad, out);
    out << ", ";
  }

  // member: zone_right_rad
  {
    out << "zone_right_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.zone_right_rad, out);
    out << ", ";
  }

  // member: speed_used_mps
  {
    out << "speed_used_mps: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_used_mps, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SteeringLimits & msg,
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

  // member: lat_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lat_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.lat_enable, out);
    out << "\n";
  }

  // member: valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "valid: ";
    rosidl_generator_traits::value_to_yaml(msg.valid, out);
    out << "\n";
  }

  // member: limit_left_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "limit_left_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.limit_left_rad, out);
    out << "\n";
  }

  // member: limit_right_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "limit_right_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.limit_right_rad, out);
    out << "\n";
  }

  // member: zone_left_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "zone_left_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.zone_left_rad, out);
    out << "\n";
  }

  // member: zone_right_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "zone_right_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.zone_right_rad, out);
    out << "\n";
  }

  // member: speed_used_mps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_used_mps: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_used_mps, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SteeringLimits & msg, bool use_flow_style = false)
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

}  // namespace guardian_msgs

namespace rosidl_generator_traits
{

[[deprecated("use guardian_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const guardian_msgs::msg::SteeringLimits & msg,
  std::ostream & out, size_t indentation = 0)
{
  guardian_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guardian_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const guardian_msgs::msg::SteeringLimits & msg)
{
  return guardian_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<guardian_msgs::msg::SteeringLimits>()
{
  return "guardian_msgs::msg::SteeringLimits";
}

template<>
inline const char * name<guardian_msgs::msg::SteeringLimits>()
{
  return "guardian_msgs/msg/SteeringLimits";
}

template<>
struct has_fixed_size<guardian_msgs::msg::SteeringLimits>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<guardian_msgs::msg::SteeringLimits>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<guardian_msgs::msg::SteeringLimits>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GUARDIAN_MSGS__MSG__DETAIL__STEERING_LIMITS__TRAITS_HPP_
