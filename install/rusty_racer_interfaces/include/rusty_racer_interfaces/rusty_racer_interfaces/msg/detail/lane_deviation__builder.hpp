// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rusty_racer_interfaces:msg/LaneDeviation.idl
// generated code does not contain a copyright notice

#ifndef RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__BUILDER_HPP_
#define RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rusty_racer_interfaces/msg/detail/lane_deviation__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rusty_racer_interfaces
{

namespace msg
{

namespace builder
{

class Init_LaneDeviation_curvature
{
public:
  explicit Init_LaneDeviation_curvature(::rusty_racer_interfaces::msg::LaneDeviation & msg)
  : msg_(msg)
  {}
  ::rusty_racer_interfaces::msg::LaneDeviation curvature(::rusty_racer_interfaces::msg::LaneDeviation::_curvature_type arg)
  {
    msg_.curvature = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rusty_racer_interfaces::msg::LaneDeviation msg_;
};

class Init_LaneDeviation_heading_error
{
public:
  explicit Init_LaneDeviation_heading_error(::rusty_racer_interfaces::msg::LaneDeviation & msg)
  : msg_(msg)
  {}
  Init_LaneDeviation_curvature heading_error(::rusty_racer_interfaces::msg::LaneDeviation::_heading_error_type arg)
  {
    msg_.heading_error = std::move(arg);
    return Init_LaneDeviation_curvature(msg_);
  }

private:
  ::rusty_racer_interfaces::msg::LaneDeviation msg_;
};

class Init_LaneDeviation_lateral_error
{
public:
  explicit Init_LaneDeviation_lateral_error(::rusty_racer_interfaces::msg::LaneDeviation & msg)
  : msg_(msg)
  {}
  Init_LaneDeviation_heading_error lateral_error(::rusty_racer_interfaces::msg::LaneDeviation::_lateral_error_type arg)
  {
    msg_.lateral_error = std::move(arg);
    return Init_LaneDeviation_heading_error(msg_);
  }

private:
  ::rusty_racer_interfaces::msg::LaneDeviation msg_;
};

class Init_LaneDeviation_header
{
public:
  Init_LaneDeviation_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LaneDeviation_lateral_error header(::rusty_racer_interfaces::msg::LaneDeviation::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_LaneDeviation_lateral_error(msg_);
  }

private:
  ::rusty_racer_interfaces::msg::LaneDeviation msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rusty_racer_interfaces::msg::LaneDeviation>()
{
  return rusty_racer_interfaces::msg::builder::Init_LaneDeviation_header();
}

}  // namespace rusty_racer_interfaces

#endif  // RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__BUILDER_HPP_
