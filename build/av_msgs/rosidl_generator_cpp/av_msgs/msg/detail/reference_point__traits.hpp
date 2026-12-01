// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from av_msgs:msg/ReferencePoint.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REFERENCE_POINT__TRAITS_HPP_
#define AV_MSGS__MSG__DETAIL__REFERENCE_POINT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "av_msgs/msg/detail/reference_point__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace av_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ReferencePoint & msg,
  std::ostream & out)
{
  out << "{";
  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: heading
  {
    out << "heading: ";
    rosidl_generator_traits::value_to_yaml(msg.heading, out);
    out << ", ";
  }

  // member: curvature
  {
    out << "curvature: ";
    rosidl_generator_traits::value_to_yaml(msg.curvature, out);
    out << ", ";
  }

  // member: s
  {
    out << "s: ";
    rosidl_generator_traits::value_to_yaml(msg.s, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ReferencePoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: heading
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "heading: ";
    rosidl_generator_traits::value_to_yaml(msg.heading, out);
    out << "\n";
  }

  // member: curvature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "curvature: ";
    rosidl_generator_traits::value_to_yaml(msg.curvature, out);
    out << "\n";
  }

  // member: s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s: ";
    rosidl_generator_traits::value_to_yaml(msg.s, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ReferencePoint & msg, bool use_flow_style = false)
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
  const av_msgs::msg::ReferencePoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  av_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use av_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const av_msgs::msg::ReferencePoint & msg)
{
  return av_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<av_msgs::msg::ReferencePoint>()
{
  return "av_msgs::msg::ReferencePoint";
}

template<>
inline const char * name<av_msgs::msg::ReferencePoint>()
{
  return "av_msgs/msg/ReferencePoint";
}

template<>
struct has_fixed_size<av_msgs::msg::ReferencePoint>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<av_msgs::msg::ReferencePoint>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<av_msgs::msg::ReferencePoint>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AV_MSGS__MSG__DETAIL__REFERENCE_POINT__TRAITS_HPP_
