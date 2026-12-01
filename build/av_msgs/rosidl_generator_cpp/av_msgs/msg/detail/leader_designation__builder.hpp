// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from av_msgs:msg/LeaderDesignation.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__BUILDER_HPP_
#define AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "av_msgs/msg/detail/leader_designation__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace av_msgs
{

namespace msg
{

namespace builder
{

class Init_LeaderDesignation_consecutive_invalid
{
public:
  explicit Init_LeaderDesignation_consecutive_invalid(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  ::av_msgs::msg::LeaderDesignation consecutive_invalid(::av_msgs::msg::LeaderDesignation::_consecutive_invalid_type arg)
  {
    msg_.consecutive_invalid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_consecutive_valid
{
public:
  explicit Init_LeaderDesignation_consecutive_valid(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_consecutive_invalid consecutive_valid(::av_msgs::msg::LeaderDesignation::_consecutive_valid_type arg)
  {
    msg_.consecutive_valid = std::move(arg);
    return Init_LeaderDesignation_consecutive_invalid(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_size_residual
{
public:
  explicit Init_LeaderDesignation_size_residual(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_consecutive_valid size_residual(::av_msgs::msg::LeaderDesignation::_size_residual_type arg)
  {
    msg_.size_residual = std::move(arg);
    return Init_LeaderDesignation_consecutive_valid(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_trail_offset
{
public:
  explicit Init_LeaderDesignation_trail_offset(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_size_residual trail_offset(::av_msgs::msg::LeaderDesignation::_trail_offset_type arg)
  {
    msg_.trail_offset = std::move(arg);
    return Init_LeaderDesignation_size_residual(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_ambiguity_margin
{
public:
  explicit Init_LeaderDesignation_ambiguity_margin(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_trail_offset ambiguity_margin(::av_msgs::msg::LeaderDesignation::_ambiguity_margin_type arg)
  {
    msg_.ambiguity_margin = std::move(arg);
    return Init_LeaderDesignation_trail_offset(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_designation_changed
{
public:
  explicit Init_LeaderDesignation_designation_changed(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_ambiguity_margin designation_changed(::av_msgs::msg::LeaderDesignation::_designation_changed_type arg)
  {
    msg_.designation_changed = std::move(arg);
    return Init_LeaderDesignation_ambiguity_margin(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_failed_checks
{
public:
  explicit Init_LeaderDesignation_failed_checks(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_designation_changed failed_checks(::av_msgs::msg::LeaderDesignation::_failed_checks_type arg)
  {
    msg_.failed_checks = std::move(arg);
    return Init_LeaderDesignation_designation_changed(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_lock
{
public:
  explicit Init_LeaderDesignation_lock(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_failed_checks lock(::av_msgs::msg::LeaderDesignation::_lock_type arg)
  {
    msg_.lock = std::move(arg);
    return Init_LeaderDesignation_failed_checks(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_operator_id
{
public:
  explicit Init_LeaderDesignation_operator_id(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_lock operator_id(::av_msgs::msg::LeaderDesignation::_operator_id_type arg)
  {
    msg_.operator_id = std::move(arg);
    return Init_LeaderDesignation_lock(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_designated_at
{
public:
  explicit Init_LeaderDesignation_designated_at(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_operator_id designated_at(::av_msgs::msg::LeaderDesignation::_designated_at_type arg)
  {
    msg_.designated_at = std::move(arg);
    return Init_LeaderDesignation_operator_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_track_created
{
public:
  explicit Init_LeaderDesignation_track_created(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_designated_at track_created(::av_msgs::msg::LeaderDesignation::_track_created_type arg)
  {
    msg_.track_created = std::move(arg);
    return Init_LeaderDesignation_designated_at(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_track_id
{
public:
  explicit Init_LeaderDesignation_track_id(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_track_created track_id(::av_msgs::msg::LeaderDesignation::_track_id_type arg)
  {
    msg_.track_id = std::move(arg);
    return Init_LeaderDesignation_track_created(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_counter
{
public:
  explicit Init_LeaderDesignation_counter(::av_msgs::msg::LeaderDesignation & msg)
  : msg_(msg)
  {}
  Init_LeaderDesignation_track_id counter(::av_msgs::msg::LeaderDesignation::_counter_type arg)
  {
    msg_.counter = std::move(arg);
    return Init_LeaderDesignation_track_id(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

class Init_LeaderDesignation_header
{
public:
  Init_LeaderDesignation_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LeaderDesignation_counter header(::av_msgs::msg::LeaderDesignation::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_LeaderDesignation_counter(msg_);
  }

private:
  ::av_msgs::msg::LeaderDesignation msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::av_msgs::msg::LeaderDesignation>()
{
  return av_msgs::msg::builder::Init_LeaderDesignation_header();
}

}  // namespace av_msgs

#endif  // AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION__BUILDER_HPP_
