// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/LeaderCandidate.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/leader_candidate__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
av_msgs__msg__LeaderCandidate__init(av_msgs__msg__LeaderCandidate * msg)
{
  if (!msg) {
    return false;
  }
  // track_id
  // gate_result
  // score
  // p_in_path
  // detection_confidence
  // tracking_confidence
  // range
  // lateral_offset
  // d_perp
  return true;
}

void
av_msgs__msg__LeaderCandidate__fini(av_msgs__msg__LeaderCandidate * msg)
{
  if (!msg) {
    return;
  }
  // track_id
  // gate_result
  // score
  // p_in_path
  // detection_confidence
  // tracking_confidence
  // range
  // lateral_offset
  // d_perp
}

bool
av_msgs__msg__LeaderCandidate__are_equal(const av_msgs__msg__LeaderCandidate * lhs, const av_msgs__msg__LeaderCandidate * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // track_id
  if (lhs->track_id != rhs->track_id) {
    return false;
  }
  // gate_result
  if (lhs->gate_result != rhs->gate_result) {
    return false;
  }
  // score
  if (lhs->score != rhs->score) {
    return false;
  }
  // p_in_path
  if (lhs->p_in_path != rhs->p_in_path) {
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
  // range
  if (lhs->range != rhs->range) {
    return false;
  }
  // lateral_offset
  if (lhs->lateral_offset != rhs->lateral_offset) {
    return false;
  }
  // d_perp
  if (lhs->d_perp != rhs->d_perp) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__LeaderCandidate__copy(
  const av_msgs__msg__LeaderCandidate * input,
  av_msgs__msg__LeaderCandidate * output)
{
  if (!input || !output) {
    return false;
  }
  // track_id
  output->track_id = input->track_id;
  // gate_result
  output->gate_result = input->gate_result;
  // score
  output->score = input->score;
  // p_in_path
  output->p_in_path = input->p_in_path;
  // detection_confidence
  output->detection_confidence = input->detection_confidence;
  // tracking_confidence
  output->tracking_confidence = input->tracking_confidence;
  // range
  output->range = input->range;
  // lateral_offset
  output->lateral_offset = input->lateral_offset;
  // d_perp
  output->d_perp = input->d_perp;
  return true;
}

av_msgs__msg__LeaderCandidate *
av_msgs__msg__LeaderCandidate__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderCandidate * msg = (av_msgs__msg__LeaderCandidate *)allocator.allocate(sizeof(av_msgs__msg__LeaderCandidate), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__LeaderCandidate));
  bool success = av_msgs__msg__LeaderCandidate__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__LeaderCandidate__destroy(av_msgs__msg__LeaderCandidate * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__LeaderCandidate__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__LeaderCandidate__Sequence__init(av_msgs__msg__LeaderCandidate__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderCandidate * data = NULL;

  if (size) {
    data = (av_msgs__msg__LeaderCandidate *)allocator.zero_allocate(size, sizeof(av_msgs__msg__LeaderCandidate), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__LeaderCandidate__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__LeaderCandidate__fini(&data[i - 1]);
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
av_msgs__msg__LeaderCandidate__Sequence__fini(av_msgs__msg__LeaderCandidate__Sequence * array)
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
      av_msgs__msg__LeaderCandidate__fini(&array->data[i]);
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

av_msgs__msg__LeaderCandidate__Sequence *
av_msgs__msg__LeaderCandidate__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderCandidate__Sequence * array = (av_msgs__msg__LeaderCandidate__Sequence *)allocator.allocate(sizeof(av_msgs__msg__LeaderCandidate__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__LeaderCandidate__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__LeaderCandidate__Sequence__destroy(av_msgs__msg__LeaderCandidate__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__LeaderCandidate__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__LeaderCandidate__Sequence__are_equal(const av_msgs__msg__LeaderCandidate__Sequence * lhs, const av_msgs__msg__LeaderCandidate__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__LeaderCandidate__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__LeaderCandidate__Sequence__copy(
  const av_msgs__msg__LeaderCandidate__Sequence * input,
  av_msgs__msg__LeaderCandidate__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__LeaderCandidate);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__LeaderCandidate * data =
      (av_msgs__msg__LeaderCandidate *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__LeaderCandidate__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__LeaderCandidate__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__LeaderCandidate__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
