// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/SteeringReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__STEERING_REPORT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__STEERING_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/steering_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_SteeringReport_valid
{
public:
  explicit Init_SteeringReport_valid(::av_msgs::msg::SteeringReport & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::SteeringReport valid(::av_msgs::msg::SteeringReport::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::SteeringReport msg_;
};

class Init_SteeringReport_commanded_angle
{
public:
  explicit Init_SteeringReport_commanded_angle(::av_msgs::msg::SteeringReport & msg)
  : msg_(msg)
  {}
  Init_SteeringReport_valid commanded_angle(::av_msgs::msg::SteeringReport::_commanded_angle_type arg)
  {
    msg_.commanded_angle = std::move(arg);
    return Init_SteeringReport_valid(msg_);
  }

private:
  ::av_msgs::msg::SteeringReport msg_;
};

class Init_SteeringReport_angle
{
public:
  explicit Init_SteeringReport_angle(::av_msgs::msg::SteeringReport & msg)
  : msg_(msg)
  {}
  Init_SteeringReport_commanded_angle angle(::av_msgs::msg::SteeringReport::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return Init_SteeringReport_commanded_angle(msg_);
  }

private:
  ::av_msgs::msg::SteeringReport msg_;
};

class Init_SteeringReport_header
{
public:
  Init_SteeringReport_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SteeringReport_angle header(::av_msgs::msg::SteeringReport::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SteeringReport_angle(msg_);
  }

private:
  ::av_msgs::msg::SteeringReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::SteeringReport>()
{
  return av_msgs::msg::builder::Init_SteeringReport_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__STEERING_REPORT__BUILDER_HPP_
