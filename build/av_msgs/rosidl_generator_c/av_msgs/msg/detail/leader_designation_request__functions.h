// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from av_msgs:msg/LeaderDesignationRequest.idl
// generated code does not contain a copyright notice

#ifndef AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__FUNCTIONS_H_
#define AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "av_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "av_msgs/msg/detail/leader_designation_request__struct.h"

/// Initialize msg/LeaderDesignationRequest message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * av_msgs__msg__LeaderDesignationRequest
 * )) before or use
 * av_msgs__msg__LeaderDesignationRequest__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
bool
av_msgs__msg__LeaderDesignationRequest__init(av_msgs__msg__LeaderDesignationRequest * msg);

/// Finalize msg/LeaderDesignationRequest message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
void
av_msgs__msg__LeaderDesignationRequest__fini(av_msgs__msg__LeaderDesignationRequest * msg);

/// Create msg/LeaderDesignationRequest message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * av_msgs__msg__LeaderDesignationRequest__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
av_msgs__msg__LeaderDesignationRequest *
av_msgs__msg__LeaderDesignationRequest__create();

/// Destroy msg/LeaderDesignationRequest message.
/**
 * It calls
 * av_msgs__msg__LeaderDesignationRequest__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
void
av_msgs__msg__LeaderDesignationRequest__destroy(av_msgs__msg__LeaderDesignationRequest * msg);

/// Check for msg/LeaderDesignationRequest message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
bool
av_msgs__msg__LeaderDesignationRequest__are_equal(const av_msgs__msg__LeaderDesignationRequest * lhs, const av_msgs__msg__LeaderDesignationRequest * rhs);

/// Copy a msg/LeaderDesignationRequest message.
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
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
bool
av_msgs__msg__LeaderDesignationRequest__copy(
  const av_msgs__msg__LeaderDesignationRequest * input,
  av_msgs__msg__LeaderDesignationRequest * output);

/// Initialize array of msg/LeaderDesignationRequest messages.
/**
 * It allocates the memory for the number of elements and calls
 * av_msgs__msg__LeaderDesignationRequest__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
bool
av_msgs__msg__LeaderDesignationRequest__Sequence__init(av_msgs__msg__LeaderDesignationRequest__Sequence * array, size_t size);

/// Finalize array of msg/LeaderDesignationRequest messages.
/**
 * It calls
 * av_msgs__msg__LeaderDesignationRequest__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
void
av_msgs__msg__LeaderDesignationRequest__Sequence__fini(av_msgs__msg__LeaderDesignationRequest__Sequence * array);

/// Create array of msg/LeaderDesignationRequest messages.
/**
 * It allocates the memory for the array and calls
 * av_msgs__msg__LeaderDesignationRequest__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
av_msgs__msg__LeaderDesignationRequest__Sequence *
av_msgs__msg__LeaderDesignationRequest__Sequence__create(size_t size);

/// Destroy array of msg/LeaderDesignationRequest messages.
/**
 * It calls
 * av_msgs__msg__LeaderDesignationRequest__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
void
av_msgs__msg__LeaderDesignationRequest__Sequence__destroy(av_msgs__msg__LeaderDesignationRequest__Sequence * array);

/// Check for msg/LeaderDesignationRequest message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
bool
av_msgs__msg__LeaderDesignationRequest__Sequence__are_equal(const av_msgs__msg__LeaderDesignationRequest__Sequence * lhs, const av_msgs__msg__LeaderDesignationRequest__Sequence * rhs);

/// Copy an array of msg/LeaderDesignationRequest messages.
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
ROSIDL_GENERATOR_C_PUBLIC_av_msgs
bool
av_msgs__msg__LeaderDesignationRequest__Sequence__copy(
  const av_msgs__msg__LeaderDesignationRequest__Sequence * input,
  av_msgs__msg__LeaderDesignationRequest__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // AV_MSGS__MSG__DETAIL__LEADER_DESIGNATION_REQUEST__FUNCTIONS_H_
