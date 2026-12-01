// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/SpeedLimitPoint.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/speed_limit_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_SpeedLimitPoint_kappa_binding
{
public:
  explicit Init_SpeedLimitPoint_kappa_binding(::av_msgs::msg::SpeedLimitPoint & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::SpeedLimitPoint kappa_binding(::av_msgs::msg::SpeedLimitPoint::_kappa_binding_type arg)
  {
    msg_.kappa_binding = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimitPoint msg_;
};

class Init_SpeedLimitPoint_s_binding
{
public:
  explicit Init_SpeedLimitPoint_s_binding(::av_msgs::msg::SpeedLimitPoint & msg)
  : msg_(msg)
  {}
  Init_SpeedLimitPoint_kappa_binding s_binding(::av_msgs::msg::SpeedLimitPoint::_s_binding_type arg)
  {
    msg_.s_binding = std::move(arg);
    return Init_SpeedLimitPoint_kappa_binding(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimitPoint msg_;
};

class Init_SpeedLimitPoint_v_max
{
public:
  explicit Init_SpeedLimitPoint_v_max(::av_msgs::msg::SpeedLimitPoint & msg)
  : msg_(msg)
  {}
  Init_SpeedLimitPoint_s_binding v_max(::av_msgs::msg::SpeedLimitPoint::_v_max_type arg)
  {
    msg_.v_max = std::move(arg);
    return Init_SpeedLimitPoint_s_binding(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimitPoint msg_;
};

class Init_SpeedLimitPoint_s
{
public:
  Init_SpeedLimitPoint_s()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpeedLimitPoint_v_max s(::av_msgs::msg::SpeedLimitPoint::_s_type arg)
  {
    msg_.s = std::move(arg);
    return Init_SpeedLimitPoint_v_max(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimitPoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::SpeedLimitPoint>()
{
  return av_msgs::msg::builder::Init_SpeedLimitPoint_s();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__SPEED_LIMIT_POINT__BUILDER_HPP_
