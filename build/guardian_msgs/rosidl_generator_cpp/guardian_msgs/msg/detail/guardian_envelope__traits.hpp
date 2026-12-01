// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guardian_msgs:msg/GuardianEnvelope.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__TRAITS_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guardian_msgs/msg/detail/guardian_envelope__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace guardian_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const GuardianEnvelope & msg,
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

  // member: active
  {
    out << "active: ";
    rosidl_generator_traits::value_to_yaml(msg.active, out);
    out << ", ";
  }

  // member: reason
  {
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << ", ";
  }

  // member: speed
  {
    out << "speed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed, out);
    out << ", ";
  }

  // member: speed_cap
  {
    out << "speed_cap: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_cap, out);
    out << ", ";
  }

  // member: brake_request
  {
    out << "brake_request: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_request, out);
    out << ", ";
  }

  // member: steer_limit
  {
    out << "steer_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_limit, out);
    out << ", ";
  }

  // member: steer_shaped
  {
    out << "steer_shaped: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_shaped, out);
    out << ", ";
  }

  // member: steer_rate_limit
  {
    out << "steer_rate_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_rate_limit, out);
    out << ", ";
  }

  // member: speed_limit_active
  {
    out << "speed_limit_active: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_limit_active, out);
    out << ", ";
  }

  // member: lateral_limit_active
  {
    out << "lateral_limit_active: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_limit_active, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GuardianEnvelope & msg,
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

  // member: active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "active: ";
    rosidl_generator_traits::value_to_yaml(msg.active, out);
    out << "\n";
  }

  // member: reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << "\n";
  }

  // member: speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed, out);
    out << "\n";
  }

  // member: speed_cap
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_cap: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_cap, out);
    out << "\n";
  }

  // member: brake_request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_request: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_request, out);
    out << "\n";
  }

  // member: steer_limit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steer_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_limit, out);
    out << "\n";
  }

  // member: steer_shaped
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steer_shaped: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_shaped, out);
    out << "\n";
  }

  // member: steer_rate_limit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steer_rate_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.steer_rate_limit, out);
    out << "\n";
  }

  // member: speed_limit_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_limit_active: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_limit_active, out);
    out << "\n";
  }

  // member: lateral_limit_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lateral_limit_active: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_limit_active, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GuardianEnvelope & msg, bool use_flow_style = false)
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
  const guardian_msgs::msg::GuardianEnvelope & msg,
  std::ostream & out, size_t indentation = 0)
{
  guardian_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guardian_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const guardian_msgs::msg::GuardianEnvelope & msg)
{
  return guardian_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<guardian_msgs::msg::GuardianEnvelope>()
{
  return "guardian_msgs::msg::GuardianEnvelope";
}

template<>
inline const char * name<guardian_msgs::msg::GuardianEnvelope>()
{
  return "guardian_msgs/msg/GuardianEnvelope";
}

template<>
struct has_fixed_size<guardian_msgs::msg::GuardianEnvelope>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<guardian_msgs::msg::GuardianEnvelope>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<guardian_msgs::msg::GuardianEnvelope>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GUARDIAN_MSGS__MSG__DETAIL__GUARDIAN_ENVELOPE__TRAITS_HPP_
