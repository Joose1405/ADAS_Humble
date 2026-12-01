// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/ActuatorReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/actuator_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ActuatorReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: throttle_position
  {
    out << "throttle_position: ";
    rosidl_generator_traits::value_to_yaml(msg.throttle_position, out);
    out << ", ";
  }

  // member: brake_position
  {
    out << "brake_position: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_position, out);
    out << ", ";
  }

  // member: commanded_velocity
  {
    out << "commanded_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.commanded_velocity, out);
    out << ", ";
  }

  // member: valid
  {
    out << "valid: ";
    rosidl_generator_traits::value_to_yaml(msg.valid, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ActuatorReport & msg,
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

  // member: throttle_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "throttle_position: ";
    rosidl_generator_traits::value_to_yaml(msg.throttle_position, out);
    out << "\n";
  }

  // member: brake_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_position: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_position, out);
    out << "\n";
  }

  // member: commanded_velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "commanded_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.commanded_velocity, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ActuatorReport & msg, bool use_flow_style = false)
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
  const av_msgs::msg::ActuatorReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::ActuatorReport & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::ActuatorReport>()
{
  return "av_msgs::msg::ActuatorReport";
}

template<>
inline const char * name<av_msgs::msg::ActuatorReport>()
{
  return "av_msgs/msg/ActuatorReport";
}

template<>
struct has_fixed_size<av_msgs::msg::ActuatorReport>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<av_msgs::msg::ActuatorReport>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<av_msgs::msg::ActuatorReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__TRAITS_HPP_
