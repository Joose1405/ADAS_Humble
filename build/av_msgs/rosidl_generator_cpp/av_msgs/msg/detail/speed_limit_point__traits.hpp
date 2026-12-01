// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/SpeedLimitPoint.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/speed_limit_point__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SpeedLimitPoint & msg,
  std::ostream & out)
{
  out << "{";
  // member: s
  {
    out << "s: ";
    rosidl_generator_traits::value_to_yaml(msg.s, out);
    out << ", ";
  }

  // member: v_max
  {
    out << "v_max: ";
    rosidl_generator_traits::value_to_yaml(msg.v_max, out);
    out << ", ";
  }

  // member: s_binding
  {
    out << "s_binding: ";
    rosidl_generator_traits::value_to_yaml(msg.s_binding, out);
    out << ", ";
  }

  // member: kappa_binding
  {
    out << "kappa_binding: ";
    rosidl_generator_traits::value_to_yaml(msg.kappa_binding, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SpeedLimitPoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s: ";
    rosidl_generator_traits::value_to_yaml(msg.s, out);
    out << "\n";
  }

  // member: v_max
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "v_max: ";
    rosidl_generator_traits::value_to_yaml(msg.v_max, out);
    out << "\n";
  }

  // member: s_binding
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_binding: ";
    rosidl_generator_traits::value_to_yaml(msg.s_binding, out);
    out << "\n";
  }

  // member: kappa_binding
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "kappa_binding: ";
    rosidl_generator_traits::value_to_yaml(msg.kappa_binding, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SpeedLimitPoint & msg, bool use_flow_style = false)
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
  const av_msgs::msg::SpeedLimitPoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::SpeedLimitPoint & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::SpeedLimitPoint>()
{
  return "av_msgs::msg::SpeedLimitPoint";
}

template<>
inline const char * name<av_msgs::msg::SpeedLimitPoint>()
{
  return "av_msgs/msg/SpeedLimitPoint";
}

template<>
struct has_fixed_size<av_msgs::msg::SpeedLimitPoint>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<av_msgs::msg::SpeedLimitPoint>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<av_msgs::msg::SpeedLimitPoint>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__TRAITS_HPP_
