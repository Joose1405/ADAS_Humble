// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/control_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ControlCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: pc_stamp_ns
  {
    out << "pc_stamp_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.pc_stamp_ns, out);
    out << ", ";
  }

  // member: counter
  {
    out << "counter: ";
    rosidl_generator_traits::value_to_yaml(msg.counter, out);
    out << ", ";
  }

  // member: control_mode
  {
    out << "control_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.control_mode, out);
    out << ", ";
  }

  // member: lateral_active
  {
    out << "lateral_active: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_active, out);
    out << ", ";
  }

  // member: steering_angle
  {
    out << "steering_angle: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_angle, out);
    out << ", ";
  }

  // member: steering_rate
  {
    out << "steering_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_rate, out);
    out << ", ";
  }

  // member: target_velocity
  {
    out << "target_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.target_velocity, out);
    out << ", ";
  }

  // member: target_accel
  {
    out << "target_accel: ";
    rosidl_generator_traits::value_to_yaml(msg.target_accel, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ControlCommand & msg,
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

  // member: pc_stamp_ns
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pc_stamp_ns: ";
    rosidl_generator_traits::value_to_yaml(msg.pc_stamp_ns, out);
    out << "\n";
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

  // member: control_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.control_mode, out);
    out << "\n";
  }

  // member: lateral_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lateral_active: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_active, out);
    out << "\n";
  }

  // member: steering_angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steering_angle: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_angle, out);
    out << "\n";
  }

  // member: steering_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steering_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_rate, out);
    out << "\n";
  }

  // member: target_velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.target_velocity, out);
    out << "\n";
  }

  // member: target_accel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_accel: ";
    rosidl_generator_traits::value_to_yaml(msg.target_accel, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ControlCommand & msg, bool use_flow_style = false)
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
  const av_msgs::msg::ControlCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::ControlCommand & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::ControlCommand>()
{
  return "av_msgs::msg::ControlCommand";
}

template<>
inline const char * name<av_msgs::msg::ControlCommand>()
{
  return "av_msgs/msg/ControlCommand";
}

template<>
struct has_fixed_size<av_msgs::msg::ControlCommand>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<av_msgs::msg::ControlCommand>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<av_msgs::msg::ControlCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_
