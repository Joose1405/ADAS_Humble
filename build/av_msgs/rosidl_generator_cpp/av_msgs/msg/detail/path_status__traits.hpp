// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/PathStatus.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__PATH_STATUS__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__PATH_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/path_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const PathStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: path_id
  {
    out << "path_id: ";
    rosidl_generator_traits::value_to_yaml(msg.path_id, out);
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: reason_code
  {
    out << "reason_code: ";
    rosidl_generator_traits::value_to_yaml(msg.reason_code, out);
    out << ", ";
  }

  // member: leader_data_age
  {
    out << "leader_data_age: ";
    rosidl_generator_traits::value_to_yaml(msg.leader_data_age, out);
    out << ", ";
  }

  // member: path_length
  {
    out << "path_length: ";
    rosidl_generator_traits::value_to_yaml(msg.path_length, out);
    out << ", ";
  }

  // member: required_stop_distance
  {
    out << "required_stop_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.required_stop_distance, out);
    out << ", ";
  }

  // member: stop_distance_satisfied
  {
    out << "stop_distance_satisfied: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_distance_satisfied, out);
    out << ", ";
  }

  // member: solve_time
  {
    out << "solve_time: ";
    rosidl_generator_traits::value_to_yaml(msg.solve_time, out);
    out << ", ";
  }

  // member: max_curvature
  {
    out << "max_curvature: ";
    rosidl_generator_traits::value_to_yaml(msg.max_curvature, out);
    out << ", ";
  }

  // member: min_clearance
  {
    out << "min_clearance: ";
    rosidl_generator_traits::value_to_yaml(msg.min_clearance, out);
    out << ", ";
  }

  // member: consecutive_failures
  {
    out << "consecutive_failures: ";
    rosidl_generator_traits::value_to_yaml(msg.consecutive_failures, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PathStatus & msg,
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

  // member: path_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "path_id: ";
    rosidl_generator_traits::value_to_yaml(msg.path_id, out);
    out << "\n";
  }

  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: reason_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reason_code: ";
    rosidl_generator_traits::value_to_yaml(msg.reason_code, out);
    out << "\n";
  }

  // member: leader_data_age
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "leader_data_age: ";
    rosidl_generator_traits::value_to_yaml(msg.leader_data_age, out);
    out << "\n";
  }

  // member: path_length
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "path_length: ";
    rosidl_generator_traits::value_to_yaml(msg.path_length, out);
    out << "\n";
  }

  // member: required_stop_distance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "required_stop_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.required_stop_distance, out);
    out << "\n";
  }

  // member: stop_distance_satisfied
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_distance_satisfied: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_distance_satisfied, out);
    out << "\n";
  }

  // member: solve_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "solve_time: ";
    rosidl_generator_traits::value_to_yaml(msg.solve_time, out);
    out << "\n";
  }

  // member: max_curvature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_curvature: ";
    rosidl_generator_traits::value_to_yaml(msg.max_curvature, out);
    out << "\n";
  }

  // member: min_clearance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_clearance: ";
    rosidl_generator_traits::value_to_yaml(msg.min_clearance, out);
    out << "\n";
  }

  // member: consecutive_failures
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "consecutive_failures: ";
    rosidl_generator_traits::value_to_yaml(msg.consecutive_failures, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PathStatus & msg, bool use_flow_style = false)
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
  const av_msgs::msg::PathStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::PathStatus & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::PathStatus>()
{
  return "av_msgs::msg::PathStatus";
}

template<>
inline const char * name<av_msgs::msg::PathStatus>()
{
  return "av_msgs/msg/PathStatus";
}

template<>
struct has_fixed_size<av_msgs::msg::PathStatus>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<av_msgs::msg::PathStatus>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<av_msgs::msg::PathStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__PATH_STATUS__TRAITS_HPP_
