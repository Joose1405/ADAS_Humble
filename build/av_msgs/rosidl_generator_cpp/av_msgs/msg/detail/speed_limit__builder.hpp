// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/SpeedLimit.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__SPEED_LIMIT__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__SPEED_LIMIT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/speed_limit__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_SpeedLimit_status
{
public:
  explicit Init_SpeedLimit_status(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::SpeedLimit status(::av_msgs::msg::SpeedLimit::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_decel_limit
{
public:
  explicit Init_SpeedLimit_decel_limit(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  Init_SpeedLimit_status decel_limit(::av_msgs::msg::SpeedLimit::_decel_limit_type arg)
  {
    msg_.decel_limit = std::move(arg);
    return Init_SpeedLimit_status(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_terminal_source
{
public:
  explicit Init_SpeedLimit_terminal_source(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  Init_SpeedLimit_decel_limit terminal_source(::av_msgs::msg::SpeedLimit::_terminal_source_type arg)
  {
    msg_.terminal_source = std::move(arg);
    return Init_SpeedLimit_decel_limit(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_terminal_speed
{
public:
  explicit Init_SpeedLimit_terminal_speed(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  Init_SpeedLimit_terminal_source terminal_speed(::av_msgs::msg::SpeedLimit::_terminal_speed_type arg)
  {
    msg_.terminal_speed = std::move(arg);
    return Init_SpeedLimit_terminal_source(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_v_cap
{
public:
  explicit Init_SpeedLimit_v_cap(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  Init_SpeedLimit_terminal_speed v_cap(::av_msgs::msg::SpeedLimit::_v_cap_type arg)
  {
    msg_.v_cap = std::move(arg);
    return Init_SpeedLimit_terminal_speed(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_points
{
public:
  explicit Init_SpeedLimit_points(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  Init_SpeedLimit_v_cap points(::av_msgs::msg::SpeedLimit::_points_type arg)
  {
    msg_.points = std::move(arg);
    return Init_SpeedLimit_v_cap(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_s_ego
{
public:
  explicit Init_SpeedLimit_s_ego(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  Init_SpeedLimit_points s_ego(::av_msgs::msg::SpeedLimit::_s_ego_type arg)
  {
    msg_.s_ego = std::move(arg);
    return Init_SpeedLimit_points(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_s_ego_stamp
{
public:
  explicit Init_SpeedLimit_s_ego_stamp(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  Init_SpeedLimit_s_ego s_ego_stamp(::av_msgs::msg::SpeedLimit::_s_ego_stamp_type arg)
  {
    msg_.s_ego_stamp = std::move(arg);
    return Init_SpeedLimit_s_ego(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_path_id
{
public:
  explicit Init_SpeedLimit_path_id(::av_msgs::msg::SpeedLimit & msg)
  : msg_(msg)
  {}
  Init_SpeedLimit_s_ego_stamp path_id(::av_msgs::msg::SpeedLimit::_path_id_type arg)
  {
    msg_.path_id = std::move(arg);
    return Init_SpeedLimit_s_ego_stamp(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

class Init_SpeedLimit_header
{
public:
  Init_SpeedLimit_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SpeedLimit_path_id header(::av_msgs::msg::SpeedLimit::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SpeedLimit_path_id(msg_);
  }

private:
  ::av_msgs::msg::SpeedLimit msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::SpeedLimit>()
{
  return av_msgs::msg::builder::Init_SpeedLimit_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__SPEED_LIMIT__BUILDER_HPP_
