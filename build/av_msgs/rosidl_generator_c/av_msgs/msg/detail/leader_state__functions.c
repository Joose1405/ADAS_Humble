// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/LeaderState.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/leader_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `lock`
#include "av_msgs/msg/detail/leader_lock__functions.h"
// Member `pose`
#include "geometry_msgs/msg/detail/pose_with_covariance__functions.h"
// Member `twist`
#include "geometry_msgs/msg/detail/twist_with_covariance__functions.h"
// Member `accel`
#include "geometry_msgs/msg/detail/accel_with_covariance__functions.h"

bool
av_msgs__msg__LeaderState__init(av_msgs__msg__LeaderState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__LeaderState__fini(msg);
    return false;
  }
  // mode
  // track_id
  // track_id_changed
  // detection_confidence
  // tracking_confidence
  // detection_this_frame
  // source_mask
  // lock
  if (!av_msgs__msg__LeaderLock__init(&msg->lock)) {
    av_msgs__msg__LeaderState__fini(msg);
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseWithCovariance__init(&msg->pose)) {
    av_msgs__msg__LeaderState__fini(msg);
    return false;
  }
  // twist
  if (!geometry_msgs__msg__TwistWithCovariance__init(&msg->twist)) {
    av_msgs__msg__LeaderState__fini(msg);
    return false;
  }
  // accel
  if (!geometry_msgs__msg__AccelWithCovariance__init(&msg->accel)) {
    av_msgs__msg__LeaderState__fini(msg);
    return false;
  }
  // range
  // range_rate
  // lateral_offset
  // age
  return true;
}

void
av_msgs__msg__LeaderState__fini(av_msgs__msg__LeaderState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // mode
  // track_id
  // track_id_changed
  // detection_confidence
  // tracking_confidence
  // detection_this_frame
  // source_mask
  // lock
  av_msgs__msg__LeaderLock__fini(&msg->lock);
  // pose
  geometry_msgs__msg__PoseWithCovariance__fini(&msg->pose);
  // twist
  geometry_msgs__msg__TwistWithCovariance__fini(&msg->twist);
  // accel
  geometry_msgs__msg__AccelWithCovariance__fini(&msg->accel);
  // range
  // range_rate
  // lateral_offset
  // age
}

bool
av_msgs__msg__LeaderState__are_equal(const av_msgs__msg__LeaderState * lhs, const av_msgs__msg__LeaderState * rhs)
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
  // mode
  if (lhs->mode != rhs->mode) {
    return false;
  }
  // track_id
  if (lhs->track_id != rhs->track_id) {
    return false;
  }
  // track_id_changed
  if (lhs->track_id_changed != rhs->track_id_changed) {
    return false;
  }
  // detection_confidence
  if (lhs->detection_confidence != rhs->detection_confidence) {
    return false;
  }
  // tracking_confidence
  if (lhs->tracking_confidence != rhs->tracking_confidence) {
    return false;
  }
  // detection_this_frame
  if (lhs->detection_this_frame != rhs->detection_this_frame) {
    return false;
  }
  // source_mask
  if (lhs->source_mask != rhs->source_mask) {
    return false;
  }
  // lock
  if (!av_msgs__msg__LeaderLock__are_equal(
      &(lhs->lock), &(rhs->lock)))
  {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseWithCovariance__are_equal(
      &(lhs->pose), &(rhs->pose)))
  {
    return false;
  }
  // twist
  if (!geometry_msgs__msg__TwistWithCovariance__are_equal(
      &(lhs->twist), &(rhs->twist)))
  {
    return false;
  }
  // accel
  if (!geometry_msgs__msg__AccelWithCovariance__are_equal(
      &(lhs->accel), &(rhs->accel)))
  {
    return false;
  }
  // range
  if (lhs->range != rhs->range) {
    return false;
  }
  // range_rate
  if (lhs->range_rate != rhs->range_rate) {
    return false;
  }
  // lateral_offset
  if (lhs->lateral_offset != rhs->lateral_offset) {
    return false;
  }
  // age
  if (lhs->age != rhs->age) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__LeaderState__copy(
  const av_msgs__msg__LeaderState * input,
  av_msgs__msg__LeaderState * output)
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
  // mode
  output->mode = input->mode;
  // track_id
  output->track_id = input->track_id;
  // track_id_changed
  output->track_id_changed = input->track_id_changed;
  // detection_confidence
  output->detection_confidence = input->detection_confidence;
  // tracking_confidence
  output->tracking_confidence = input->tracking_confidence;
  // detection_this_frame
  output->detection_this_frame = input->detection_this_frame;
  // source_mask
  output->source_mask = input->source_mask;
  // lock
  if (!av_msgs__msg__LeaderLock__copy(
      &(input->lock), &(output->lock)))
  {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseWithCovariance__copy(
      &(input->pose), &(output->pose)))
  {
    return false;
  }
  // twist
  if (!geometry_msgs__msg__TwistWithCovariance__copy(
      &(input->twist), &(output->twist)))
  {
    return false;
  }
  // accel
  if (!geometry_msgs__msg__AccelWithCovariance__copy(
      &(input->accel), &(output->accel)))
  {
    return false;
  }
  // range
  output->range = input->range;
  // range_rate
  output->range_rate = input->range_rate;
  // lateral_offset
  output->lateral_offset = input->lateral_offset;
  // age
  output->age = input->age;
  return true;
}

av_msgs__msg__LeaderState *
av_msgs__msg__LeaderState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderState * msg = (av_msgs__msg__LeaderState *)allocator.allocate(sizeof(av_msgs__msg__LeaderState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__LeaderState));
  bool success = av_msgs__msg__LeaderState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__LeaderState__destroy(av_msgs__msg__LeaderState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__LeaderState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__LeaderState__Sequence__init(av_msgs__msg__LeaderState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderState * data = NULL;

  if (size) {
    data = (av_msgs__msg__LeaderState *)allocator.zero_allocate(size, sizeof(av_msgs__msg__LeaderState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__LeaderState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__LeaderState__fini(&data[i - 1]);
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
av_msgs__msg__LeaderState__Sequence__fini(av_msgs__msg__LeaderState__Sequence * array)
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
      av_msgs__msg__LeaderState__fini(&array->data[i]);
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

av_msgs__msg__LeaderState__Sequence *
av_msgs__msg__LeaderState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderState__Sequence * array = (av_msgs__msg__LeaderState__Sequence *)allocator.allocate(sizeof(av_msgs__msg__LeaderState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__LeaderState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__LeaderState__Sequence__destroy(av_msgs__msg__LeaderState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__LeaderState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__LeaderState__Sequence__are_equal(const av_msgs__msg__LeaderState__Sequence * lhs, const av_msgs__msg__LeaderState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__LeaderState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__LeaderState__Sequence__copy(
  const av_msgs__msg__LeaderState__Sequence * input,
  av_msgs__msg__LeaderState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__LeaderState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__LeaderState * data =
      (av_msgs__msg__LeaderState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__LeaderState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__LeaderState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__LeaderState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
