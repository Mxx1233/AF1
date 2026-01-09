// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rusty_racer_interfaces:msg/MotorCommand.idl
// generated code does not contain a copyright notice

#ifndef RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__TRAITS_HPP_
#define RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rusty_racer_interfaces/msg/detail/motor_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace rusty_racer_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MotorCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: steering_angle
  {
    out << "steering_angle: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_angle, out);
    out << ", ";
  }

  // member: motor_level
  {
    out << "motor_level: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_level, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MotorCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: steering_angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steering_angle: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_angle, out);
    out << "\n";
  }

  // member: motor_level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_level: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_level, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MotorCommand & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace rusty_racer_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use rusty_racer_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rusty_racer_interfaces::msg::MotorCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  rusty_racer_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rusty_racer_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const rusty_racer_interfaces::msg::MotorCommand & msg)
{
  return rusty_racer_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rusty_racer_interfaces::msg::MotorCommand>()
{
  return "rusty_racer_interfaces::msg::MotorCommand";
}

template<>
inline const char * name<rusty_racer_interfaces::msg::MotorCommand>()
{
  return "rusty_racer_interfaces/msg/MotorCommand";
}

template<>
struct has_fixed_size<rusty_racer_interfaces::msg::MotorCommand>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<rusty_racer_interfaces::msg::MotorCommand>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<rusty_racer_interfaces::msg::MotorCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__TRAITS_HPP_
