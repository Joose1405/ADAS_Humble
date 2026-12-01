// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/EngageRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/engage_request__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_EngageRequest_operator_id
{
public:
  explicit Init_EngageRequest_operator_id(::av_msgs::msg::EngageRequest & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::EngageRequest operator_id(::av_msgs::msg::EngageRequest::_operator_id_type arg)
  {
    msg_.operator_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::EngageRequest msg_;
};

class Init_EngageRequest_request
{
public:
  explicit Init_EngageRequest_request(::av_msgs::msg::EngageRequest & msg)
  : msg_(msg)
  {}
  Init_EngageRequest_operator_id request(::av_msgs::msg::EngageRequest::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_EngageRequest_operator_id(msg_);
  }

private:
  ::av_msgs::msg::EngageRequest msg_;
};

class Init_EngageRequest_header
{
public:
  Init_EngageRequest_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EngageRequest_request header(::av_msgs::msg::EngageRequest::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_EngageRequest_request(msg_);
  }

private:
  ::av_msgs::msg::EngageRequest msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::EngageRequest>()
{
  return av_msgs::msg::builder::Init_EngageRequest_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__ENGAGE_REQUEST__BUILDER_HPP_
