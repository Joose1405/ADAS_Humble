// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/SpeedLimit.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SPEED_LIMIT__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__SPEED_LIMIT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/speed_limit__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 's_ego_stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'points'
#include "av_msgs/msg/detail/speed_limit_point__traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SpeedLimit & msg,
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

  // member: s_ego_stamp
  {
    out << "s_ego_stamp: ";
    to_flow_style_yaml(msg.s_ego_stamp, out);
    out << ", ";
  }

  // member: s_ego
  {
    out << "s_ego: ";
    rosidl_generator_traits::value_to_yaml(msg.s_ego, out);
    out << ", ";
  }

  // member: points
  {
    if (msg.points.size() == 0) {
      out << "points: []";
    } else {
      out << "points: [";
      size_t pending_items = msg.points.size();
      for (auto item : msg.points) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: v_cap
  {
    out << "v_cap: ";
    rosidl_generator_traits::value_to_yaml(msg.v_cap, out);
    out << ", ";
  }

  // member: terminal_speed
  {
    out << "terminal_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.terminal_speed, out);
    out << ", ";
  }

  // member: terminal_source
  {
    out << "terminal_source: ";
    rosidl_generator_traits::value_to_yaml(msg.terminal_source, out);
    out << ", ";
  }

  // member: decel_limit
  {
    out << "decel_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.decel_limit, out);
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SpeedLimit & msg,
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

  // member: s_ego_stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_ego_stamp:\n";
    to_block_style_yaml(msg.s_ego_stamp, out, indentation + 2);
  }

  // member: s_ego
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_ego: ";
    rosidl_generator_traits::value_to_yaml(msg.s_ego, out);
    out << "\n";
  }

  // member: points
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.points.size() == 0) {
      out << "points: []\n";
    } else {
      out << "points:\n";
      for (auto item : msg.points) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: v_cap
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "v_cap: ";
    rosidl_generator_traits::value_to_yaml(msg.v_cap, out);
    out << "\n";
  }

  // member: terminal_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "terminal_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.terminal_speed, out);
    out << "\n";
  }

  // member: terminal_source
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "terminal_source: ";
    rosidl_generator_traits::value_to_yaml(msg.terminal_source, out);
    out << "\n";
  }

  // member: decel_limit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "decel_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.decel_limit, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SpeedLimit & msg, bool use_flow_style = false)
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
  const av_msgs::msg::SpeedLimit & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::SpeedLimit & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::SpeedLimit>()
{
  return "av_msgs::msg::SpeedLimit";
}

template<>
inline const char * name<av_msgs::msg::SpeedLimit>()
{
  return "av_msgs/msg/SpeedLimit";
}

template<>
struct has_fixed_size<av_msgs::msg::SpeedLimit>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<av_msgs::msg::SpeedLimit>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<av_msgs::msg::SpeedLimit>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__SPEED_LIMIT__TRAITS_HPP_
