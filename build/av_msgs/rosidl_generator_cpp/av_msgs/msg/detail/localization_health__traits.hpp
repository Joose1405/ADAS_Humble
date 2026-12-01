// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/LocalizationHealth.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/localization_health__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const LocalizationHealth & msg,
  std::ostream & out)
{
  out << "{";
  // member: overall_status
  {
    out << "overall_status: ";
    rosidl_generator_traits::value_to_yaml(msg.overall_status, out);
    out << ", ";
  }

  // member: localization_mode
  {
    out << "localization_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.localization_mode, out);
    out << ", ";
  }

  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: tf_ready
  {
    out << "tf_ready: ";
    rosidl_generator_traits::value_to_yaml(msg.tf_ready, out);
    out << ", ";
  }

  // member: local_odometry_valid
  {
    out << "local_odometry_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.local_odometry_valid, out);
    out << ", ";
  }

  // member: global_odometry_valid
  {
    out << "global_odometry_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.global_odometry_valid, out);
    out << ", ";
  }

  // member: lio_ok
  {
    out << "lio_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.lio_ok, out);
    out << ", ";
  }

  // member: global_ekf_ok
  {
    out << "global_ekf_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.global_ekf_ok, out);
    out << ", ";
  }

  // member: input_mask
  {
    out << "input_mask: ";
    rosidl_generator_traits::value_to_yaml(msg.input_mask, out);
    out << ", ";
  }

  // member: position_stddev_m
  {
    out << "position_stddev_m: ";
    rosidl_generator_traits::value_to_yaml(msg.position_stddev_m, out);
    out << ", ";
  }

  // member: heading_stddev_rad
  {
    out << "heading_stddev_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_stddev_rad, out);
    out << ", ";
  }

  // member: map_georeferenced
  {
    out << "map_georeferenced: ";
    rosidl_generator_traits::value_to_yaml(msg.map_georeferenced, out);
    out << ", ";
  }

  // member: fix_age_s
  {
    out << "fix_age_s: ";
    rosidl_generator_traits::value_to_yaml(msg.fix_age_s, out);
    out << ", ";
  }

  // member: position_source
  {
    out << "position_source: ";
    rosidl_generator_traits::value_to_yaml(msg.position_source, out);
    out << ", ";
  }

  // member: heading_source
  {
    out << "heading_source: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_source, out);
    out << ", ";
  }

  // member: speed_check_valid
  {
    out << "speed_check_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_check_valid, out);
    out << ", ";
  }

  // member: lio_ins_speed_diff_mps
  {
    out << "lio_ins_speed_diff_mps: ";
    rosidl_generator_traits::value_to_yaml(msg.lio_ins_speed_diff_mps, out);
    out << ", ";
  }

  // member: lio_ins_speed_ratio
  {
    out << "lio_ins_speed_ratio: ";
    rosidl_generator_traits::value_to_yaml(msg.lio_ins_speed_ratio, out);
    out << ", ";
  }

  // member: reason_code
  {
    out << "reason_code: ";
    rosidl_generator_traits::value_to_yaml(msg.reason_code, out);
    out << ", ";
  }

  // member: reason_code_secondary
  {
    out << "reason_code_secondary: ";
    rosidl_generator_traits::value_to_yaml(msg.reason_code_secondary, out);
    out << ", ";
  }

  // member: reason
  {
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LocalizationHealth & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: overall_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "overall_status: ";
    rosidl_generator_traits::value_to_yaml(msg.overall_status, out);
    out << "\n";
  }

  // member: localization_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "localization_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.localization_mode, out);
    out << "\n";
  }

  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: tf_ready
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tf_ready: ";
    rosidl_generator_traits::value_to_yaml(msg.tf_ready, out);
    out << "\n";
  }

  // member: local_odometry_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "local_odometry_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.local_odometry_valid, out);
    out << "\n";
  }

  // member: global_odometry_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "global_odometry_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.global_odometry_valid, out);
    out << "\n";
  }

  // member: lio_ok
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lio_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.lio_ok, out);
    out << "\n";
  }

  // member: global_ekf_ok
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "global_ekf_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.global_ekf_ok, out);
    out << "\n";
  }

  // member: input_mask
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "input_mask: ";
    rosidl_generator_traits::value_to_yaml(msg.input_mask, out);
    out << "\n";
  }

  // member: position_stddev_m
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_stddev_m: ";
    rosidl_generator_traits::value_to_yaml(msg.position_stddev_m, out);
    out << "\n";
  }

  // member: heading_stddev_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading_stddev_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_stddev_rad, out);
    out << "\n";
  }

  // member: map_georeferenced
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "map_georeferenced: ";
    rosidl_generator_traits::value_to_yaml(msg.map_georeferenced, out);
    out << "\n";
  }

  // member: fix_age_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fix_age_s: ";
    rosidl_generator_traits::value_to_yaml(msg.fix_age_s, out);
    out << "\n";
  }

  // member: position_source
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_source: ";
    rosidl_generator_traits::value_to_yaml(msg.position_source, out);
    out << "\n";
  }

  // member: heading_source
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading_source: ";
    rosidl_generator_traits::value_to_yaml(msg.heading_source, out);
    out << "\n";
  }

  // member: speed_check_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_check_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_check_valid, out);
    out << "\n";
  }

  // member: lio_ins_speed_diff_mps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lio_ins_speed_diff_mps: ";
    rosidl_generator_traits::value_to_yaml(msg.lio_ins_speed_diff_mps, out);
    out << "\n";
  }

  // member: lio_ins_speed_ratio
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lio_ins_speed_ratio: ";
    rosidl_generator_traits::value_to_yaml(msg.lio_ins_speed_ratio, out);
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

  // member: reason_code_secondary
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reason_code_secondary: ";
    rosidl_generator_traits::value_to_yaml(msg.reason_code_secondary, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LocalizationHealth & msg, bool use_flow_style = false)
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
  const av_msgs::msg::LocalizationHealth & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::LocalizationHealth & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::LocalizationHealth>()
{
  return "av_msgs::msg::LocalizationHealth";
}

template<>
inline const char * name<av_msgs::msg::LocalizationHealth>()
{
  return "av_msgs/msg/LocalizationHealth";
}

template<>
struct has_fixed_size<av_msgs::msg::LocalizationHealth>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<av_msgs::msg::LocalizationHealth>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<av_msgs::msg::LocalizationHealth>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__LOCALIZATION_HEALTH__TRAITS_HPP_
