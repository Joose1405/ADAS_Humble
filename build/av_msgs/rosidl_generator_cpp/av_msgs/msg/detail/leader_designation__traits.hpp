// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/LeaderDesignation.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/leader_designation__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'track_created'
// Member 'designated_at'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'lock'
#include "av_msgs/msg/detail/leader_lock__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const LeaderDesignation & msg,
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

  // member: track_id
  {
    out << "track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.track_id, out);
    out << ", ";
  }

  // member: track_created
  {
    out << "track_created: ";
    to_flow_style_yaml(msg.track_created, out);
    out << ", ";
  }

  // member: designated_at
  {
    out << "designated_at: ";
    to_flow_style_yaml(msg.designated_at, out);
    out << ", ";
  }

  // member: operator_id
  {
    out << "operator_id: ";
    rosidl_generator_traits::value_to_yaml(msg.operator_id, out);
    out << ", ";
  }

  // member: lock
  {
    out << "lock: ";
    to_flow_style_yaml(msg.lock, out);
    out << ", ";
  }

  // member: failed_checks
  {
    out << "failed_checks: ";
    rosidl_generator_traits::value_to_yaml(msg.failed_checks, out);
    out << ", ";
  }

  // member: designation_changed
  {
    out << "designation_changed: ";
    rosidl_generator_traits::value_to_yaml(msg.designation_changed, out);
    out << ", ";
  }

  // member: ambiguity_margin
  {
    out << "ambiguity_margin: ";
    rosidl_generator_traits::value_to_yaml(msg.ambiguity_margin, out);
    out << ", ";
  }

  // member: trail_offset
  {
    out << "trail_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.trail_offset, out);
    out << ", ";
  }

  // member: size_residual
  {
    out << "size_residual: ";
    rosidl_generator_traits::value_to_yaml(msg.size_residual, out);
    out << ", ";
  }

  // member: consecutive_valid
  {
    out << "consecutive_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.consecutive_valid, out);
    out << ", ";
  }

  // member: consecutive_invalid
  {
    out << "consecutive_invalid: ";
    rosidl_generator_traits::value_to_yaml(msg.consecutive_invalid, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LeaderDesignation & msg,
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

  // member: track_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.track_id, out);
    out << "\n";
  }

  // member: track_created
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "track_created:\n";
    to_block_style_yaml(msg.track_created, out, indentation + 2);
  }

  // member: designated_at
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "designated_at:\n";
    to_block_style_yaml(msg.designated_at, out, indentation + 2);
  }

  // member: operator_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "operator_id: ";
    rosidl_generator_traits::value_to_yaml(msg.operator_id, out);
    out << "\n";
  }

  // member: lock
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lock:\n";
    to_block_style_yaml(msg.lock, out, indentation + 2);
  }

  // member: failed_checks
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "failed_checks: ";
    rosidl_generator_traits::value_to_yaml(msg.failed_checks, out);
    out << "\n";
  }

  // member: designation_changed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "designation_changed: ";
    rosidl_generator_traits::value_to_yaml(msg.designation_changed, out);
    out << "\n";
  }

  // member: ambiguity_margin
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ambiguity_margin: ";
    rosidl_generator_traits::value_to_yaml(msg.ambiguity_margin, out);
    out << "\n";
  }

  // member: trail_offset
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trail_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.trail_offset, out);
    out << "\n";
  }

  // member: size_residual
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "size_residual: ";
    rosidl_generator_traits::value_to_yaml(msg.size_residual, out);
    out << "\n";
  }

  // member: consecutive_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "consecutive_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.consecutive_valid, out);
    out << "\n";
  }

  // member: consecutive_invalid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "consecutive_invalid: ";
    rosidl_generator_traits::value_to_yaml(msg.consecutive_invalid, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LeaderDesignation & msg, bool use_flow_style = false)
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
  const av_msgs::msg::LeaderDesignation & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::LeaderDesignation & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::LeaderDesignation>()
{
  return "av_msgs::msg::LeaderDesignation";
}

template<>
inline const char * name<av_msgs::msg::LeaderDesignation>()
{
  return "av_msgs/msg/LeaderDesignation";
}

template<>
struct has_fixed_size<av_msgs::msg::LeaderDesignation>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<av_msgs::msg::LeaderDesignation>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<av_msgs::msg::LeaderDesignation>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__TRAITS_HPP_
