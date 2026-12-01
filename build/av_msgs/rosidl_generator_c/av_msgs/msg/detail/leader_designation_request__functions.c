// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/LeaderDesignationRequest.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/leader_designation_request__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `track_created`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `operator_id`
#include "rosidl_runtime_c/string_functions.h"

bool
av_msgs__msg__LeaderDesignationRequest__init(av_msgs__msg__LeaderDesignationRequest * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__LeaderDesignationRequest__fini(msg);
    return false;
  }
  // action
  // track_id
  // track_created
  if (!builtin_interfaces__msg__Time__init(&msg->track_created)) {
    av_msgs__msg__LeaderDesignationRequest__fini(msg);
    return false;
  }
  // snapshot_id
  // operator_id
  if (!rosidl_runtime_c__String__init(&msg->operator_id)) {
    av_msgs__msg__LeaderDesignationRequest__fini(msg);
    return false;
  }
  return true;
}

void
av_msgs__msg__LeaderDesignationRequest__fini(av_msgs__msg__LeaderDesignationRequest * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // action
  // track_id
  // track_created
  builtin_interfaces__msg__Time__fini(&msg->track_created);
  // snapshot_id
  // operator_id
  rosidl_runtime_c__String__fini(&msg->operator_id);
}

bool
av_msgs__msg__LeaderDesignationRequest__are_equal(const av_msgs__msg__LeaderDesignationRequest * lhs, const av_msgs__msg__LeaderDesignationRequest * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // action
  if (lhs->action != rhs->action) {
    return false;
  }
  // track_id
  if (lhs->track_id != rhs->track_id) {
    return false;
  }
  // track_created
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->track_created), &(rhs->track_created)))
  {
    return false;
  }
  // snapshot_id
  if (lhs->snapshot_id != rhs->snapshot_id) {
    return false;
  }
  // operator_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->operator_id), &(rhs->operator_id)))
  {
    return false;
  }
  return true;
}

bool
av_msgs__msg__LeaderDesignationRequest__copy(
  const av_msgs__msg__LeaderDesignationRequest * input,
  av_msgs__msg__LeaderDesignationRequest * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // action
  output->action = input->action;
  // track_id
  output->track_id = input->track_id;
  // track_created
  if (!builtin_interfaces__msg__Time__copy(
      &(input->track_created), &(output->track_created)))
  {
    return false;
  }
  // snapshot_id
  output->snapshot_id = input->snapshot_id;
  // operator_id
  if (!rosidl_runtime_c__String__copy(
      &(input->operator_id), &(output->operator_id)))
  {
    return false;
  }
  return true;
}

av_msgs__msg__LeaderDesignationRequest *
av_msgs__msg__LeaderDesignationRequest__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderDesignationRequest * msg = (av_msgs__msg__LeaderDesignationRequest *)allocator.allocate(sizeof(av_msgs__msg__LeaderDesignationRequest), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__LeaderDesignationRequest));
  bool success = av_msgs__msg__LeaderDesignationRequest__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__LeaderDesignationRequest__destroy(av_msgs__msg__LeaderDesignationRequest * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__LeaderDesignationRequest__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__LeaderDesignationRequest__Sequence__init(av_msgs__msg__LeaderDesignationRequest__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderDesignationRequest * data = NULL;

  if (size) {
    data = (av_msgs__msg__LeaderDesignationRequest *)allocator.zero_allocate(size, sizeof(av_msgs__msg__LeaderDesignationRequest), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__LeaderDesignationRequest__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__LeaderDesignationRequest__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
av_msgs__msg__LeaderDesignationRequest__Sequence__fini(av_msgs__msg__LeaderDesignationRequest__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      av_msgs__msg__LeaderDesignationRequest__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

av_msgs__msg__LeaderDesignationRequest__Sequence *
av_msgs__msg__LeaderDesignationRequest__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderDesignationRequest__Sequence * array = (av_msgs__msg__LeaderDesignationRequest__Sequence *)allocator.allocate(sizeof(av_msgs__msg__LeaderDesignationRequest__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__LeaderDesignationRequest__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__LeaderDesignationRequest__Sequence__destroy(av_msgs__msg__LeaderDesignationRequest__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__LeaderDesignationRequest__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__LeaderDesignationRequest__Sequence__are_equal(const av_msgs__msg__LeaderDesignationRequest__Sequence * lhs, const av_msgs__msg__LeaderDesignationRequest__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__LeaderDesignationRequest__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__LeaderDesignationRequest__Sequence__copy(
  const av_msgs__msg__LeaderDesignationRequest__Sequence * input,
  av_msgs__msg__LeaderDesignationRequest__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__LeaderDesignationRequest);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__LeaderDesignationRequest * data =
      (av_msgs__msg__LeaderDesignationRequest *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__LeaderDesignationRequest__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__LeaderDesignationRequest__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__LeaderDesignationRequest__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
