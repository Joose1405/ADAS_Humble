// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/Heartbeat.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/heartbeat__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_Heartbeat_publish_period
{
public:
  explicit Init_Heartbeat_publish_period(::av_msgs::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::Heartbeat publish_period(::av_msgs::msg::Heartbeat::_publish_period_type arg)
  {
    msg_.publish_period = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::Heartbeat msg_;
};

class Init_Heartbeat_counter
{
public:
  explicit Init_Heartbeat_counter(::av_msgs::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_publish_period counter(::av_msgs::msg::Heartbeat::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_Heartbeat_publish_period(msg_);
  }

private:
  ::av_msgs::msg::Heartbeat msg_;
};

class Init_Heartbeat_source
{
public:
  explicit Init_Heartbeat_source(::av_msgs::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_counter source(::av_msgs::msg::Heartbeat::_source_type arg)
  {
    msg_.source = std::move(arg);
    return Init_Heartbeat_counter(msg_);
  }

private:
  ::av_msgs::msg::Heartbeat msg_;
};

class Init_Heartbeat_header
{
public:
  Init_Heartbeat_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Heartbeat_source header(::av_msgs::msg::Heartbeat::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Heartbeat_source(msg_);
  }

private:
  ::av_msgs::msg::Heartbeat msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::Heartbeat>()
{
  return av_msgs::msg::builder::Init_Heartbeat_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_
