// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice
#include "av_msgs/msg/detail/leader_selection__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `candidates`
#include "av_msgs/msg/detail/leader_candidate__functions.h"

bool
av_msgs__msg__LeaderSelection__init(av_msgs__msg__LeaderSelection * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    av_msgs__msg__LeaderSelection__fini(msg);
    return false;
  }
  // status
  // designated_track_id
  // designation_valid
  // gate_passed
  // in_path_gate_passed
  // confidence_gate_passed
  // lock_score
  // dwell_cycles
  // dwell_required
  // runner_up_margin
  // path_predictor
  // trail_length
  // track_id_changed
  // previous_track_id
  // candidates
  if (!av_msgs__msg__LeaderCandidate__Sequence__init(&msg->candidates, 0)) {
    av_msgs__msg__LeaderSelection__fini(msg);
    return false;
  }
  // armed
  // proposed_track_id
  // proposal_dwell_cycles
  // proposal_ready
  return true;
}

void
av_msgs__msg__LeaderSelection__fini(av_msgs__msg__LeaderSelection * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // status
  // designated_track_id
  // designation_valid
  // gate_passed
  // in_path_gate_passed
  // confidence_gate_passed
  // lock_score
  // dwell_cycles
  // dwell_required
  // runner_up_margin
  // path_predictor
  // trail_length
  // track_id_changed
  // previous_track_id
  // candidates
  av_msgs__msg__LeaderCandidate__Sequence__fini(&msg->candidates);
  // armed
  // proposed_track_id
  // proposal_dwell_cycles
  // proposal_ready
}

bool
av_msgs__msg__LeaderSelection__are_equal(const av_msgs__msg__LeaderSelection * lhs, const av_msgs__msg__LeaderSelection * rhs)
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
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // designated_track_id
  if (lhs->designated_track_id != rhs->designated_track_id) {
    return false;
  }
  // designation_valid
  if (lhs->designation_valid != rhs->designation_valid) {
    return false;
  }
  // gate_passed
  if (lhs->gate_passed != rhs->gate_passed) {
    return false;
  }
  // in_path_gate_passed
  if (lhs->in_path_gate_passed != rhs->in_path_gate_passed) {
    return false;
  }
  // confidence_gate_passed
  if (lhs->confidence_gate_passed != rhs->confidence_gate_passed) {
    return false;
  }
  // lock_score
  if (lhs->lock_score != rhs->lock_score) {
    return false;
  }
  // dwell_cycles
  if (lhs->dwell_cycles != rhs->dwell_cycles) {
    return false;
  }
  // dwell_required
  if (lhs->dwell_required != rhs->dwell_required) {
    return false;
  }
  // runner_up_margin
  if (lhs->runner_up_margin != rhs->runner_up_margin) {
    return false;
  }
  // path_predictor
  if (lhs->path_predictor != rhs->path_predictor) {
    return false;
  }
  // trail_length
  if (lhs->trail_length != rhs->trail_length) {
    return false;
  }
  // track_id_changed
  if (lhs->track_id_changed != rhs->track_id_changed) {
    return false;
  }
  // previous_track_id
  if (lhs->previous_track_id != rhs->previous_track_id) {
    return false;
  }
  // candidates
  if (!av_msgs__msg__LeaderCandidate__Sequence__are_equal(
      &(lhs->candidates), &(rhs->candidates)))
  {
    return false;
  }
  // armed
  if (lhs->armed != rhs->armed) {
    return false;
  }
  // proposed_track_id
  if (lhs->proposed_track_id != rhs->proposed_track_id) {
    return false;
  }
  // proposal_dwell_cycles
  if (lhs->proposal_dwell_cycles != rhs->proposal_dwell_cycles) {
    return false;
  }
  // proposal_ready
  if (lhs->proposal_ready != rhs->proposal_ready) {
    return false;
  }
  return true;
}

bool
av_msgs__msg__LeaderSelection__copy(
  const av_msgs__msg__LeaderSelection * input,
  av_msgs__msg__LeaderSelection * output)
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
  // status
  output->status = input->status;
  // designated_track_id
  output->designated_track_id = input->designated_track_id;
  // designation_valid
  output->designation_valid = input->designation_valid;
  // gate_passed
  output->gate_passed = input->gate_passed;
  // in_path_gate_passed
  output->in_path_gate_passed = input->in_path_gate_passed;
  // confidence_gate_passed
  output->confidence_gate_passed = input->confidence_gate_passed;
  // lock_score
  output->lock_score = input->lock_score;
  // dwell_cycles
  output->dwell_cycles = input->dwell_cycles;
  // dwell_required
  output->dwell_required = input->dwell_required;
  // runner_up_margin
  output->runner_up_margin = input->runner_up_margin;
  // path_predictor
  output->path_predictor = input->path_predictor;
  // trail_length
  output->trail_length = input->trail_length;
  // track_id_changed
  output->track_id_changed = input->track_id_changed;
  // previous_track_id
  output->previous_track_id = input->previous_track_id;
  // candidates
  if (!av_msgs__msg__LeaderCandidate__Sequence__copy(
      &(input->candidates), &(output->candidates)))
  {
    return false;
  }
  // armed
  output->armed = input->armed;
  // proposed_track_id
  output->proposed_track_id = input->proposed_track_id;
  // proposal_dwell_cycles
  output->proposal_dwell_cycles = input->proposal_dwell_cycles;
  // proposal_ready
  output->proposal_ready = input->proposal_ready;
  return true;
}

av_msgs__msg__LeaderSelection *
av_msgs__msg__LeaderSelection__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderSelection * msg = (av_msgs__msg__LeaderSelection *)allocator.allocate(sizeof(av_msgs__msg__LeaderSelection), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(av_msgs__msg__LeaderSelection));
  bool success = av_msgs__msg__LeaderSelection__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
av_msgs__msg__LeaderSelection__destroy(av_msgs__msg__LeaderSelection * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    av_msgs__msg__LeaderSelection__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
av_msgs__msg__LeaderSelection__Sequence__init(av_msgs__msg__LeaderSelection__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderSelection * data = NULL;

  if (size) {
    data = (av_msgs__msg__LeaderSelection *)allocator.zero_allocate(size, sizeof(av_msgs__msg__LeaderSelection), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = av_msgs__msg__LeaderSelection__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        av_msgs__msg__LeaderSelection__fini(&data[i - 1]);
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
av_msgs__msg__LeaderSelection__Sequence__fini(av_msgs__msg__LeaderSelection__Sequence * array)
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
      av_msgs__msg__LeaderSelection__fini(&array->data[i]);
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

av_msgs__msg__LeaderSelection__Sequence *
av_msgs__msg__LeaderSelection__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  av_msgs__msg__LeaderSelection__Sequence * array = (av_msgs__msg__LeaderSelection__Sequence *)allocator.allocate(sizeof(av_msgs__msg__LeaderSelection__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = av_msgs__msg__LeaderSelection__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
av_msgs__msg__LeaderSelection__Sequence__destroy(av_msgs__msg__LeaderSelection__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    av_msgs__msg__LeaderSelection__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
av_msgs__msg__LeaderSelection__Sequence__are_equal(const av_msgs__msg__LeaderSelection__Sequence * lhs, const av_msgs__msg__LeaderSelection__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!av_msgs__msg__LeaderSelection__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
av_msgs__msg__LeaderSelection__Sequence__copy(
  const av_msgs__msg__LeaderSelection__Sequence * input,
  av_msgs__msg__LeaderSelection__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(av_msgs__msg__LeaderSelection);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    av_msgs__msg__LeaderSelection * data =
      (av_msgs__msg__LeaderSelection *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!av_msgs__msg__LeaderSelection__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          av_msgs__msg__LeaderSelection__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!av_msgs__msg__LeaderSelection__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
