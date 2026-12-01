// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/Reason.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__REASON__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__REASON__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/reason__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_Reason_code
{
public:
  Init_Reason_code()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::av_msgs::msg::Reason code(::av_msgs::msg::Reason::_code_type arg)
  {
    msg_.code = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::Reason msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::Reason>()
{
  return av_msgs::msg::builder::Init_Reason_code();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__REASON__BUILDER_HPP_
