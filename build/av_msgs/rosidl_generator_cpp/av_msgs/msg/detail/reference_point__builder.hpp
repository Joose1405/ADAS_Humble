// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/ReferencePoint.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REFERENCE_POINT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__REFERENCE_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/reference_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_ReferencePoint_s
{
public:
  explicit Init_ReferencePoint_s(::av_msgs::msg::ReferencePoint & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::ReferencePoint s(::av_msgs::msg::ReferencePoint::_s_type arg)
  {
    msg_.s = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::ReferencePoint msg_;
};

class Init_ReferencePoint_curvature
{
public:
  explicit Init_ReferencePoint_curvature(::av_msgs::msg::ReferencePoint & msg)
  : msg_(msg)
  {}
  Init_ReferencePoint_s curvature(::av_msgs::msg::ReferencePoint::_curvature_type arg)
  {
    msg_.curvature = std::move(arg);
    return Init_ReferencePoint_s(msg_);
  }

private:
  ::av_msgs::msg::ReferencePoint msg_;
};

class Init_ReferencePoint_heading
{
public:
  explicit Init_ReferencePoint_heading(::av_msgs::msg::ReferencePoint & msg)
  : msg_(msg)
  {}
  Init_ReferencePoint_curvature heading(::av_msgs::msg::ReferencePoint::_heading_type arg)
  {
    msg_.heading = std::move(arg);
    return Init_ReferencePoint_curvature(msg_);
  }

private:
  ::av_msgs::msg::ReferencePoint msg_;
};

class Init_ReferencePoint_y
{
public:
  explicit Init_ReferencePoint_y(::av_msgs::msg::ReferencePoint & msg)
  : msg_(msg)
  {}
  Init_ReferencePoint_heading y(::av_msgs::msg::ReferencePoint::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_ReferencePoint_heading(msg_);
  }

private:
  ::av_msgs::msg::ReferencePoint msg_;
};

class Init_ReferencePoint_x
{
public:
  Init_ReferencePoint_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReferencePoint_y x(::av_msgs::msg::ReferencePoint::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_ReferencePoint_y(msg_);
  }

private:
  ::av_msgs::msg::ReferencePoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::ReferencePoint>()
{
  return av_msgs::msg::builder::Init_ReferencePoint_x();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__REFERENCE_POINT__BUILDER_HPP_
