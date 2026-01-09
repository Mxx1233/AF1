// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from rusty_racer_interfaces:msg/MotorCommand.idl
// generated code does not contain a copyright notice

#ifndef RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__STRUCT_H_
#define RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/MotorCommand in the package rusty_racer_interfaces.
/**
  * 电机控制命令
  * 从 controller_node 发布给 uc_bridge_adapter_node
 */
typedef struct rusty_racer_interfaces__msg__MotorCommand
{
  std_msgs__msg__Header header;
  /// 转向角(弧度)
  /// 舵机的期望转向角度
  /// 正值 = 右转
  /// 负值 = 左转
  /// 范围建议：[-0.52, 0.52] (约±30度)
  float steering_angle;
  /// 电机控制级别
  /// 归一化的电机驱动信号，范围 [-1.0, 1.0]
  /// (0.0, 1.0]  -> 前进（油门）
  ///  0.0        -> 停止/空挡
  /// [-1.0, 0.0) -> 倒退或主动制动
  /// 注意：第一阶段只使用 [0.0, 1.0] 范围
  float motor_level;
} rusty_racer_interfaces__msg__MotorCommand;

// Struct for a sequence of rusty_racer_interfaces__msg__MotorCommand.
typedef struct rusty_racer_interfaces__msg__MotorCommand__Sequence
{
  rusty_racer_interfaces__msg__MotorCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} rusty_racer_interfaces__msg__MotorCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RUSTY_RACER_INTERFACES__MSG__DETAIL__MOTOR_COMMAND__STRUCT_H_
