// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rusty_racer_interfaces:msg/MotorCommand.idl
// generated code does not contain a copyright notice

#ifndef RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__BUILDER_HPP_
#define RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rusty_racer_interfaces/msg/detail/motor_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rusty_racer_interfaces
{

namespace msg
{

namespace builder
{

class Init_MotorCommand_motor_level
{
public:
  explicit Init_MotorCommand_motor_level(::rusty_racer_interfaces::msg::MotorCommand & msg)
  : msg_(msg)
  {}
  ::rusty_racer_interfaces::msg::MotorCommand motor_level(::rusty_racer_interfaces::msg::MotorCommand::_motor_level_type arg)
  {
    msg_.motor_level = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rusty_racer_interfaces::msg::MotorCommand msg_;
};

class Init_MotorCommand_steering_angle
{
public:
  explicit Init_MotorCommand_steering_angle(::rusty_racer_interfaces::msg::MotorCommand & msg)
  : msg_(msg)
  {}
  Init_MotorCommand_motor_level steering_angle(::rusty_racer_interfaces::msg::MotorCommand::_steering_angle_type arg)
  {
    msg_.steering_angle = std::move(arg);
    return Init_MotorCommand_motor_level(msg_);
  }

private:
  ::rusty_racer_interfaces::msg::MotorCommand msg_;
};

class Init_MotorCommand_header
{
public:
  Init_MotorCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorCommand_steering_angle header(::rusty_racer_interfaces::msg::MotorCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_MotorCommand_steering_angle(msg_);
  }

private:
  ::rusty_racer_interfaces::msg::MotorCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rusty_racer_interfaces::msg::MotorCommand>()
{
  return rusty_racer_interfaces::msg::builder::Init_MotorCommand_header();
}

}  // namespace rusty_racer_interfaces

#endif  // RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__BUILDER_HPP_
