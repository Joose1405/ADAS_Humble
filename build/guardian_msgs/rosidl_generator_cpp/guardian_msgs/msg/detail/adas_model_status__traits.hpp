// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__TRAITS_HPP_
#define GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "guardian_msgs/msg/detail/adas_model_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace guardian_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const AdasModelStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: cause
  {
    out << "cause: ";
    rosidl_generator_traits::value_to_yaml(msg.cause, out);
    out << ", ";
  }

  // member: adas_enable
  {
    out << "adas_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.adas_enable, out);
    out << ", ";
  }

  // member: autonomous
  {
    out << "autonomous: ";
    rosidl_generator_traits::value_to_yaml(msg.autonomous, out);
    out << ", ";
  }

  // member: envelope_fresh
  {
    out << "envelope_fresh: ";
    rosidl_generator_traits::value_to_yaml(msg.envelope_fresh, out);
    out << ", ";
  }

  // member: envelope_ever_trusted
  {
    out << "envelope_ever_trusted: ";
    rosidl_generator_traits::value_to_yaml(msg.envelope_ever_trusted, out);
    out << ", ";
  }

  // member: envelope_age_s
  {
    out << "envelope_age_s: ";
    rosidl_generator_traits::value_to_yaml(msg.envelope_age_s, out);
    out << ", ";
  }

  // member: guardian_state
  {
    out << "guardian_state: ";
    rosidl_generator_traits::value_to_yaml(msg.guardian_state, out);
    out << ", ";
  }

  // member: guardian_active
  {
    out << "guardian_active: ";
    rosidl_generator_traits::value_to_yaml(msg.guardian_active, out);
    out << ", ";
  }

  // member: guardian_reason
  {
    out << "guardian_reason: ";
    rosidl_generator_traits::value_to_yaml(msg.guardian_reason, out);
    out << ", ";
  }

  // member: v_valid
  {
    out << "v_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.v_valid, out);
    out << ", ";
  }

  // member: v_meas
  {
    out << "v_meas: ";
    rosidl_generator_traits::value_to_yaml(msg.v_meas, out);
    out << ", ";
  }

  // member: driver_braking
  {
    out << "driver_braking: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_braking, out);
    out << ", ";
  }

  // member: driver_brake_valid
  {
    out << "driver_brake_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_brake_valid, out);
    out << ", ";
  }

  // member: speed_cap_used
  {
    out << "speed_cap_used: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_cap_used, out);
    out << ", ";
  }

  // member: brake_env
  {
    out << "brake_env: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_env, out);
    out << ", ";
  }

  // member: brake_own_law
  {
    out << "brake_own_law: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_own_law, out);
    out << ", ";
  }

  // member: brake_target
  {
    out << "brake_target: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_target, out);
    out << ", ";
  }

  // member: brake_applied
  {
    out << "brake_applied: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_applied, out);
    out << ", ";
  }

  // member: rx_count
  {
    out << "rx_count: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_count, out);
    out << ", ";
  }

  // member: rx_invalid
  {
    out << "rx_invalid: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_invalid, out);
    out << ", ";
  }

  // member: rx_repeat
  {
    out << "rx_repeat: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_repeat, out);
    out << ", ";
  }

  // member: rx_anomaly
  {
    out << "rx_anomaly: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_anomaly, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const AdasModelStatus & msg,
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

  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }

  // member: cause
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cause: ";
    rosidl_generator_traits::value_to_yaml(msg.cause, out);
    out << "\n";
  }

  // member: adas_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "adas_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.adas_enable, out);
    out << "\n";
  }

  // member: autonomous
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "autonomous: ";
    rosidl_generator_traits::value_to_yaml(msg.autonomous, out);
    out << "\n";
  }

  // member: envelope_fresh
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "envelope_fresh: ";
    rosidl_generator_traits::value_to_yaml(msg.envelope_fresh, out);
    out << "\n";
  }

  // member: envelope_ever_trusted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "envelope_ever_trusted: ";
    rosidl_generator_traits::value_to_yaml(msg.envelope_ever_trusted, out);
    out << "\n";
  }

  // member: envelope_age_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "envelope_age_s: ";
    rosidl_generator_traits::value_to_yaml(msg.envelope_age_s, out);
    out << "\n";
  }

  // member: guardian_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "guardian_state: ";
    rosidl_generator_traits::value_to_yaml(msg.guardian_state, out);
    out << "\n";
  }

  // member: guardian_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "guardian_active: ";
    rosidl_generator_traits::value_to_yaml(msg.guardian_active, out);
    out << "\n";
  }

  // member: guardian_reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "guardian_reason: ";
    rosidl_generator_traits::value_to_yaml(msg.guardian_reason, out);
    out << "\n";
  }

  // member: v_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "v_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.v_valid, out);
    out << "\n";
  }

  // member: v_meas
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "v_meas: ";
    rosidl_generator_traits::value_to_yaml(msg.v_meas, out);
    out << "\n";
  }

  // member: driver_braking
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "driver_braking: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_braking, out);
    out << "\n";
  }

  // member: driver_brake_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "driver_brake_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_brake_valid, out);
    out << "\n";
  }

  // member: speed_cap_used
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_cap_used: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_cap_used, out);
    out << "\n";
  }

  // member: brake_env
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_env: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_env, out);
    out << "\n";
  }

  // member: brake_own_law
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_own_law: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_own_law, out);
    out << "\n";
  }

  // member: brake_target
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_target: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_target, out);
    out << "\n";
  }

  // member: brake_applied
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_applied: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_applied, out);
    out << "\n";
  }

  // member: rx_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rx_count: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_count, out);
    out << "\n";
  }

  // member: rx_invalid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rx_invalid: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_invalid, out);
    out << "\n";
  }

  // member: rx_repeat
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rx_repeat: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_repeat, out);
    out << "\n";
  }

  // member: rx_anomaly
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rx_anomaly: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_anomaly, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const AdasModelStatus & msg, bool use_flow_style = false)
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
  const guardian_msgs::msg::AdasModelStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  guardian_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use guardian_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const guardian_msgs::msg::AdasModelStatus & msg)
{
  return guardian_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<guardian_msgs::msg::AdasModelStatus>()
{
  return "guardian_msgs::msg::AdasModelStatus";
}

template<>
inline const char * name<guardian_msgs::msg::AdasModelStatus>()
{
  return "guardian_msgs/msg/AdasModelStatus";
}

template<>
struct has_fixed_size<guardian_msgs::msg::AdasModelStatus>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<guardian_msgs::msg::AdasModelStatus>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<guardian_msgs::msg::AdasModelStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__TRAITS_HPP_
