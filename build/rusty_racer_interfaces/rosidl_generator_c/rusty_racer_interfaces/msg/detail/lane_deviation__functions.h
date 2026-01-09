// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from rusty_racer_interfaces:msg/LaneDeviation.idl
// generated code does not contain a copyright notice

#ifndef RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__FUNCTIONS_H_
#define RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "rusty_racer_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "rusty_racer_interfaces/msg/detail/lane_deviation__struct.h"

/// Initialize msg/LaneDeviation message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * rusty_racer_interfaces__msg__LaneDeviation
 * )) before or use
 * rusty_racer_interfaces__msg__LaneDeviation__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
bool
rusty_racer_interfaces__msg__LaneDeviation__init(rusty_racer_interfaces__msg__LaneDeviation * msg);

/// Finalize msg/LaneDeviation message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
void
rusty_racer_interfaces__msg__LaneDeviation__fini(rusty_racer_interfaces__msg__LaneDeviation * msg);

/// Create msg/LaneDeviation message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * rusty_racer_interfaces__msg__LaneDeviation__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
rusty_racer_interfaces__msg__LaneDeviation *
rusty_racer_interfaces__msg__LaneDeviation__create();

/// Destroy msg/LaneDeviation message.
/**
 * It calls
 * rusty_racer_interfaces__msg__LaneDeviation__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
void
rusty_racer_interfaces__msg__LaneDeviation__destroy(rusty_racer_interfaces__msg__LaneDeviation * msg);

/// Check for msg/LaneDeviation message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
bool
rusty_racer_interfaces__msg__LaneDeviation__are_equal(const rusty_racer_interfaces__msg__LaneDeviation * lhs, const rusty_racer_interfaces__msg__LaneDeviation * rhs);

/// Copy a msg/LaneDeviation message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
bool
rusty_racer_interfaces__msg__LaneDeviation__copy(
  const rusty_racer_interfaces__msg__LaneDeviation * input,
  rusty_racer_interfaces__msg__LaneDeviation * output);

/// Initialize array of msg/LaneDeviation messages.
/**
 * It allocates the memory for the number of elements and calls
 * rusty_racer_interfaces__msg__LaneDeviation__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
bool
rusty_racer_interfaces__msg__LaneDeviation__Sequence__init(rusty_racer_interfaces__msg__LaneDeviation__Sequence * array, size_t size);

/// Finalize array of msg/LaneDeviation messages.
/**
 * It calls
 * rusty_racer_interfaces__msg__LaneDeviation__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
void
rusty_racer_interfaces__msg__LaneDeviation__Sequence__fini(rusty_racer_interfaces__msg__LaneDeviation__Sequence * array);

/// Create array of msg/LaneDeviation messages.
/**
 * It allocates the memory for the array and calls
 * rusty_racer_interfaces__msg__LaneDeviation__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
rusty_racer_interfaces__msg__LaneDeviation__Sequence *
rusty_racer_interfaces__msg__LaneDeviation__Sequence__create(size_t size);

/// Destroy array of msg/LaneDeviation messages.
/**
 * It calls
 * rusty_racer_interfaces__msg__LaneDeviation__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
void
rusty_racer_interfaces__msg__LaneDeviation__Sequence__destroy(rusty_racer_interfaces__msg__LaneDeviation__Sequence * array);

/// Check for msg/LaneDeviation message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
bool
rusty_racer_interfaces__msg__LaneDeviation__Sequence__are_equal(const rusty_racer_interfaces__msg__LaneDeviation__Sequence * lhs, const rusty_racer_interfaces__msg__LaneDeviation__Sequence * rhs);

/// Copy an array of msg/LaneDeviation messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_rusty_racer_interfaces
bool
rusty_racer_interfaces__msg__LaneDeviation__Sequence__copy(
  const rusty_racer_interfaces__msg__LaneDeviation__Sequence * input,
  rusty_racer_interfaces__msg__LaneDeviation__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // RUSTY_RACER_INTERFACES__MSG__DETAIL__LANE_DEVIATION__FUNCTIONS_H_
