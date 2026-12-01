// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/ActuatorReport.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/actuator_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_ActuatorReport_valid
{
public:
  explicit Init_ActuatorReport_valid(::av_msgs::msg::ActuatorReport & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::ActuatorReport valid(::av_msgs::msg::ActuatorReport::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::ActuatorReport msg_;
};

class Init_ActuatorReport_commanded_velocity
{
public:
  explicit Init_ActuatorReport_commanded_velocity(::av_msgs::msg::ActuatorReport & msg)
  : msg_(msg)
  {}
  Init_ActuatorReport_valid commanded_velocity(::av_msgs::msg::ActuatorReport::_commanded_velocity_type arg)
  {
    msg_.commanded_velocity = std::move(arg);
    return Init_ActuatorReport_valid(msg_);
  }

private:
  ::av_msgs::msg::ActuatorReport msg_;
};

class Init_ActuatorReport_brake_position
{
public:
  explicit Init_ActuatorReport_brake_position(::av_msgs::msg::ActuatorReport & msg)
  : msg_(msg)
  {}
  Init_ActuatorReport_commanded_velocity brake_position(::av_msgs::msg::ActuatorReport::_brake_position_type arg)
  {
    msg_.brake_position = std::move(arg);
    return Init_ActuatorReport_commanded_velocity(msg_);
  }

private:
  ::av_msgs::msg::ActuatorReport msg_;
};

class Init_ActuatorReport_throttle_position
{
public:
  explicit Init_ActuatorReport_throttle_position(::av_msgs::msg::ActuatorReport & msg)
  : msg_(msg)
  {}
  Init_ActuatorReport_brake_position throttle_position(::av_msgs::msg::ActuatorReport::_throttle_position_type arg)
  {
    msg_.throttle_position = std::move(arg);
    return Init_ActuatorReport_brake_position(msg_);
  }

private:
  ::av_msgs::msg::ActuatorReport msg_;
};

class Init_ActuatorReport_header
{
public:
  Init_ActuatorReport_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActuatorReport_throttle_position header(::av_msgs::msg::ActuatorReport::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ActuatorReport_throttle_position(msg_);
  }

private:
  ::av_msgs::msg::ActuatorReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::ActuatorReport>()
{
  return av_msgs::msg::builder::Init_ActuatorReport_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__ACTUATOR_REPORT__BUILDER_HPP_
