// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
// generated code does not contain a copyright notice

#ifndef GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__FUNCTIONS_H_
#define GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "guardian_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "guardian_msgs/msg/detail/adas_model_status__struct.h"

/// Initialize msg/AdasModelStatus message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * guardian_msgs__msg__AdasModelStatus
 * )) before or use
 * guardian_msgs__msg__AdasModelStatus__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
bool
guardian_msgs__msg__AdasModelStatus__init(guardian_msgs__msg__AdasModelStatus * msg);

/// Finalize msg/AdasModelStatus message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
void
guardian_msgs__msg__AdasModelStatus__fini(guardian_msgs__msg__AdasModelStatus * msg);

/// Create msg/AdasModelStatus message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * guardian_msgs__msg__AdasModelStatus__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
guardian_msgs__msg__AdasModelStatus *
guardian_msgs__msg__AdasModelStatus__create();

/// Destroy msg/AdasModelStatus message.
/**
 * It calls
 * guardian_msgs__msg__AdasModelStatus__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
void
guardian_msgs__msg__AdasModelStatus__destroy(guardian_msgs__msg__AdasModelStatus * msg);

/// Check for msg/AdasModelStatus message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
bool
guardian_msgs__msg__AdasModelStatus__are_equal(const guardian_msgs__msg__AdasModelStatus * lhs, const guardian_msgs__msg__AdasModelStatus * rhs);

/// Copy a msg/AdasModelStatus message.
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
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
bool
guardian_msgs__msg__AdasModelStatus__copy(
  const guardian_msgs__msg__AdasModelStatus * input,
  guardian_msgs__msg__AdasModelStatus * output);

/// Initialize array of msg/AdasModelStatus messages.
/**
 * It allocates the memory for the number of elements and calls
 * guardian_msgs__msg__AdasModelStatus__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
bool
guardian_msgs__msg__AdasModelStatus__Sequence__init(guardian_msgs__msg__AdasModelStatus__Sequence * array, size_t size);

/// Finalize array of msg/AdasModelStatus messages.
/**
 * It calls
 * guardian_msgs__msg__AdasModelStatus__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
void
guardian_msgs__msg__AdasModelStatus__Sequence__fini(guardian_msgs__msg__AdasModelStatus__Sequence * array);

/// Create array of msg/AdasModelStatus messages.
/**
 * It allocates the memory for the array and calls
 * guardian_msgs__msg__AdasModelStatus__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
guardian_msgs__msg__AdasModelStatus__Sequence *
guardian_msgs__msg__AdasModelStatus__Sequence__create(size_t size);

/// Destroy array of msg/AdasModelStatus messages.
/**
 * It calls
 * guardian_msgs__msg__AdasModelStatus__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
void
guardian_msgs__msg__AdasModelStatus__Sequence__destroy(guardian_msgs__msg__AdasModelStatus__Sequence * array);

/// Check for msg/AdasModelStatus message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
bool
guardian_msgs__msg__AdasModelStatus__Sequence__are_equal(const guardian_msgs__msg__AdasModelStatus__Sequence * lhs, const guardian_msgs__msg__AdasModelStatus__Sequence * rhs);

/// Copy an array of msg/AdasModelStatus messages.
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
ROSIDL_GENERATOR_C_PUBLIC_guardian_msgs
bool
guardian_msgs__msg__AdasModelStatus__Sequence__copy(
  const guardian_msgs__msg__AdasModelStatus__Sequence * input,
  guardian_msgs__msg__AdasModelStatus__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // GUARDIAN_MSGS__MSG__DETAIL__ADAS_MODEL_STATUS__FUNCTIONS_H_
