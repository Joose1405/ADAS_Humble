// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/VelocityReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/velocity_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_VelocityReport_valid
{
public:
  explicit Init_VelocityReport_valid(::av_msgs::msg::VelocityReport & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::VelocityReport valid(::av_msgs::msg::VelocityReport::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::VelocityReport msg_;
};

class Init_VelocityReport_yaw_rate
{
public:
  explicit Init_VelocityReport_yaw_rate(::av_msgs::msg::VelocityReport & msg)
  : msg_(msg)
  {}
  Init_VelocityReport_valid yaw_rate(::av_msgs::msg::VelocityReport::_yaw_rate_type arg)
  {
    msg_.yaw_rate = std::move(arg);
    return Init_VelocityReport_valid(msg_);
  }

private:
  ::av_msgs::msg::VelocityReport msg_;
};

class Init_VelocityReport_lateral_velocity
{
public:
  explicit Init_VelocityReport_lateral_velocity(::av_msgs::msg::VelocityReport & msg)
  : msg_(msg)
  {}
  Init_VelocityReport_yaw_rate lateral_velocity(::av_msgs::msg::VelocityReport::_lateral_velocity_type arg)
  {
    msg_.lateral_velocity = std::move(arg);
    return Init_VelocityReport_yaw_rate(msg_);
  }

private:
  ::av_msgs::msg::VelocityReport msg_;
};

class Init_VelocityReport_longitudinal_velocity
{
public:
  explicit Init_VelocityReport_longitudinal_velocity(::av_msgs::msg::VelocityReport & msg)
  : msg_(msg)
  {}
  Init_VelocityReport_lateral_velocity longitudinal_velocity(::av_msgs::msg::VelocityReport::_longitudinal_velocity_type arg)
  {
    msg_.longitudinal_velocity = std::move(arg);
    return Init_VelocityReport_lateral_velocity(msg_);
  }

private:
  ::av_msgs::msg::VelocityReport msg_;
};

class Init_VelocityReport_header
{
public:
  Init_VelocityReport_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VelocityReport_longitudinal_velocity header(::av_msgs::msg::VelocityReport::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VelocityReport_longitudinal_velocity(msg_);
  }

private:
  ::av_msgs::msg::VelocityReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::VelocityReport>()
{
  return av_msgs::msg::builder::Init_VelocityReport_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__VELOCITY_REPORT__BUILDER_HPP_
