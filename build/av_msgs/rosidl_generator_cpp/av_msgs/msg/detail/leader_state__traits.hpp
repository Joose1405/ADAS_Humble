// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/LeaderState.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_STATE__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/leader_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'lock'
#include "av_msgs/msg/detail/leader_lock__traits.hpp"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_with_covariance__traits.hpp"
// Member 'twist'
#include "geometry_msgs/msg/detail/twist_with_covariance__traits.hpp"
// Member 'accel'
#include "geometry_msgs/msg/detail/accel_with_covariance__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const LeaderState & msg,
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

  // member: track_id
  {
    out << "track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.track_id, out);
    out << ", ";
  }

  // member: track_id_changed
  {
    out << "track_id_changed: ";
    rosidl_generator_traits::value_to_yaml(msg.track_id_changed, out);
    out << ", ";
  }

  // member: detection_confidence
  {
    out << "detection_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.detection_confidence, out);
    out << ", ";
  }

  // member: tracking_confidence
  {
    out << "tracking_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.tracking_confidence, out);
    out << ", ";
  }

  // member: detection_this_frame
  {
    out << "detection_this_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.detection_this_frame, out);
    out << ", ";
  }

  // member: source_mask
  {
    out << "source_mask: ";
    rosidl_generator_traits::value_to_yaml(msg.source_mask, out);
    out << ", ";
  }

  // member: lock
  {
    out << "lock: ";
    to_flow_style_yaml(msg.lock, out);
    out << ", ";
  }

  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
    out << ", ";
  }

  // member: twist
  {
    out << "twist: ";
    to_flow_style_yaml(msg.twist, out);
    out << ", ";
  }

  // member: accel
  {
    out << "accel: ";
    to_flow_style_yaml(msg.accel, out);
    out << ", ";
  }

  // member: range
  {
    out << "range: ";
    rosidl_generator_traits::value_to_yaml(msg.range, out);
    out << ", ";
  }

  // member: range_rate
  {
    out << "range_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.range_rate, out);
    out << ", ";
  }

  // member: lateral_offset
  {
    out << "lateral_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_offset, out);
    out << ", ";
  }

  // member: age
  {
    out << "age: ";
    rosidl_generator_traits::value_to_yaml(msg.age, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LeaderState & msg,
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

  // member: track_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "track_id: ";
    rosidl_generator_traits::value_to_yaml(msg.track_id, out);
    out << "\n";
  }

  // member: track_id_changed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "track_id_changed: ";
    rosidl_generator_traits::value_to_yaml(msg.track_id_changed, out);
    out << "\n";
  }

  // member: detection_confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detection_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.detection_confidence, out);
    out << "\n";
  }

  // member: tracking_confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tracking_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.tracking_confidence, out);
    out << "\n";
  }

  // member: detection_this_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detection_this_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.detection_this_frame, out);
    out << "\n";
  }

  // member: source_mask
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "source_mask: ";
    rosidl_generator_traits::value_to_yaml(msg.source_mask, out);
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

  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }

  // member: twist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "twist:\n";
    to_block_style_yaml(msg.twist, out, indentation + 2);
  }

  // member: accel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accel:\n";
    to_block_style_yaml(msg.accel, out, indentation + 2);
  }

  // member: range
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "range: ";
    rosidl_generator_traits::value_to_yaml(msg.range, out);
    out << "\n";
  }

  // member: range_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "range_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.range_rate, out);
    out << "\n";
  }

  // member: lateral_offset
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lateral_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_offset, out);
    out << "\n";
  }

  // member: age
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "age: ";
    rosidl_generator_traits::value_to_yaml(msg.age, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LeaderState & msg, bool use_flow_style = false)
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
  const av_msgs::msg::LeaderState & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::LeaderState & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::LeaderState>()
{
  return "av_msgs::msg::LeaderState";
}

template<>
inline const char * name<av_msgs::msg::LeaderState>()
{
  return "av_msgs/msg/LeaderState";
}

template<>
struct has_fixed_size<av_msgs::msg::LeaderState>
  : std::integral_constant<bool, has_fixed_size<av_msgs::msg::LeaderLock>::value && has_fixed_size<geometry_msgs::msg::AccelWithCovariance>::value && has_fixed_size<geometry_msgs::msg::PoseWithCovariance>::value && has_fixed_size<geometry_msgs::msg::TwistWithCovariance>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<av_msgs::msg::LeaderState>
  : std::integral_constant<bool, has_bounded_size<av_msgs::msg::LeaderLock>::value && has_bounded_size<geometry_msgs::msg::AccelWithCovariance>::value && has_bounded_size<geometry_msgs::msg::PoseWithCovariance>::value && has_bounded_size<geometry_msgs::msg::TwistWithCovariance>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<av_msgs::msg::LeaderState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__LEADER_STATE__TRAITS_HPP_
