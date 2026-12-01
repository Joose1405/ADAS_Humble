// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/LeaderLock.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_LOCK__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_LOCK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/leader_lock__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_LeaderLock_state
{
public:
  Init_LeaderLock_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::av_msgs::msg::LeaderLock state(::av_msgs::msg::LeaderLock::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::LeaderLock msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::LeaderLock>()
{
  return av_msgs::msg::builder::Init_LeaderLock_state();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_LOCK__BUILDER_HPP_
