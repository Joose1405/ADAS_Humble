// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/WheelSpeeds.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__WHEEL_SPEEDS__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__WHEEL_SPEEDS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/wheel_speeds__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_WheelSpeeds_valid
{
public:
  explicit Init_WheelSpeeds_valid(::av_msgs::msg::WheelSpeeds & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::WheelSpeeds valid(::av_msgs::msg::WheelSpeeds::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::WheelSpeeds msg_;
};

class Init_WheelSpeeds_rear_right
{
public:
  explicit Init_WheelSpeeds_rear_right(::av_msgs::msg::WheelSpeeds & msg)
  : msg_(msg)
  {}
  Init_WheelSpeeds_valid rear_right(::av_msgs::msg::WheelSpeeds::_rear_right_type arg)
  {
    msg_.rear_right = std::move(arg);
    return Init_WheelSpeeds_valid(msg_);
  }

private:
  ::av_msgs::msg::WheelSpeeds msg_;
};

class Init_WheelSpeeds_rear_left
{
public:
  explicit Init_WheelSpeeds_rear_left(::av_msgs::msg::WheelSpeeds & msg)
  : msg_(msg)
  {}
  Init_WheelSpeeds_rear_right rear_left(::av_msgs::msg::WheelSpeeds::_rear_left_type arg)
  {
    msg_.rear_left = std::move(arg);
    return Init_WheelSpeeds_rear_right(msg_);
  }

private:
  ::av_msgs::msg::WheelSpeeds msg_;
};

class Init_WheelSpeeds_front_right
{
public:
  explicit Init_WheelSpeeds_front_right(::av_msgs::msg::WheelSpeeds & msg)
  : msg_(msg)
  {}
  Init_WheelSpeeds_rear_left front_right(::av_msgs::msg::WheelSpeeds::_front_right_type arg)
  {
    msg_.front_right = std::move(arg);
    return Init_WheelSpeeds_rear_left(msg_);
  }

private:
  ::av_msgs::msg::WheelSpeeds msg_;
};

class Init_WheelSpeeds_front_left
{
public:
  explicit Init_WheelSpeeds_front_left(::av_msgs::msg::WheelSpeeds & msg)
  : msg_(msg)
  {}
  Init_WheelSpeeds_front_right front_left(::av_msgs::msg::WheelSpeeds::_front_left_type arg)
  {
    msg_.front_left = std::move(arg);
    return Init_WheelSpeeds_front_right(msg_);
  }

private:
  ::av_msgs::msg::WheelSpeeds msg_;
};

class Init_WheelSpeeds_header
{
public:
  Init_WheelSpeeds_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WheelSpeeds_front_left header(::av_msgs::msg::WheelSpeeds::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_WheelSpeeds_front_left(msg_);
  }

private:
  ::av_msgs::msg::WheelSpeeds msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::WheelSpeeds>()
{
  return av_msgs::msg::builder::Init_WheelSpeeds_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__WHEEL_SPEEDS__BUILDER_HPP_
