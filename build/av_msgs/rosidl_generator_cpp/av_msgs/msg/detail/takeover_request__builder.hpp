// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/TakeoverRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/takeover_request__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_TakeoverRequest_time_remaining
{
public:
  explicit Init_TakeoverRequest_time_remaining(::av_msgs::msg::TakeoverRequest & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::TakeoverRequest time_remaining(::av_msgs::msg::TakeoverRequest::_time_remaining_type arg)
  {
    msg_.time_remaining = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::TakeoverRequest msg_;
};

class Init_TakeoverRequest_deadline
{
public:
  explicit Init_TakeoverRequest_deadline(::av_msgs::msg::TakeoverRequest & msg)
  : msg_(msg)
  {}
  Init_TakeoverRequest_time_remaining deadline(::av_msgs::msg::TakeoverRequest::_deadline_type arg)
  {
    msg_.deadline = std::move(arg);
    return Init_TakeoverRequest_time_remaining(msg_);
  }

private:
  ::av_msgs::msg::TakeoverRequest msg_;
};

class Init_TakeoverRequest_reason
{
public:
  explicit Init_TakeoverRequest_reason(::av_msgs::msg::TakeoverRequest & msg)
  : msg_(msg)
  {}
  Init_TakeoverRequest_deadline reason(::av_msgs::msg::TakeoverRequest::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return Init_TakeoverRequest_deadline(msg_);
  }

private:
  ::av_msgs::msg::TakeoverRequest msg_;
};

class Init_TakeoverRequest_urgency
{
public:
  explicit Init_TakeoverRequest_urgency(::av_msgs::msg::TakeoverRequest & msg)
  : msg_(msg)
  {}
  Init_TakeoverRequest_reason urgency(::av_msgs::msg::TakeoverRequest::_urgency_type arg)
  {
    msg_.urgency = std::move(arg);
    return Init_TakeoverRequest_reason(msg_);
  }

private:
  ::av_msgs::msg::TakeoverRequest msg_;
};

class Init_TakeoverRequest_active
{
public:
  explicit Init_TakeoverRequest_active(::av_msgs::msg::TakeoverRequest & msg)
  : msg_(msg)
  {}
  Init_TakeoverRequest_urgency active(::av_msgs::msg::TakeoverRequest::_active_type arg)
  {
    msg_.active = std::move(arg);
    return Init_TakeoverRequest_urgency(msg_);
  }

private:
  ::av_msgs::msg::TakeoverRequest msg_;
};

class Init_TakeoverRequest_header
{
public:
  Init_TakeoverRequest_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeoverRequest_active header(::av_msgs::msg::TakeoverRequest::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TakeoverRequest_active(msg_);
  }

private:
  ::av_msgs::msg::TakeoverRequest msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::TakeoverRequest>()
{
  return av_msgs::msg::builder::Init_TakeoverRequest_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__TAKEOVER_REQUEST__BUILDER_HPP_
