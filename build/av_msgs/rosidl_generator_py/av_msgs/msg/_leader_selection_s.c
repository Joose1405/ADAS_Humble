// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from av_msgs:msg/LeaderSelection.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "av_msgs/msg/detail/leader_selection__struct.h"
#include "av_msgs/msg/detail/leader_selection__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

// Nested array functions includes
#include "av_msgs/msg/detail/leader_candidate__functions.h"
// end nested array functions include
ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);
bool av_msgs__msg__leader_candidate__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * av_msgs__msg__leader_candidate__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool av_msgs__msg__leader_selection__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[46];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("av_msgs.msg._leader_selection.LeaderSelection", full_classname_dest, 45) == 0);
  }
  av_msgs__msg__LeaderSelection * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // status
    PyObject * field = PyObject_GetAttrString(_pymsg, "status");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->status = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // designated_track_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "designated_track_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->designated_track_id = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // designation_valid
    PyObject * field = PyObject_GetAttrString(_pymsg, "designation_valid");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->designation_valid = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_passed
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_passed");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_passed = (Py_True == field);
    Py_DECREF(field);
  }
  {  // in_path_gate_passed
    PyObject * field = PyObject_GetAttrString(_pymsg, "in_path_gate_passed");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->in_path_gate_passed = (Py_True == field);
    Py_DECREF(field);
  }
  {  // confidence_gate_passed
    PyObject * field = PyObject_GetAttrString(_pymsg, "confidence_gate_passed");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->confidence_gate_passed = (Py_True == field);
    Py_DECREF(field);
  }
  {  // lock_score
    PyObject * field = PyObject_GetAttrString(_pymsg, "lock_score");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->lock_score = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // dwell_cycles
    PyObject * field = PyObject_GetAttrString(_pymsg, "dwell_cycles");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->dwell_cycles = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // dwell_required
    PyObject * field = PyObject_GetAttrString(_pymsg, "dwell_required");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->dwell_required = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // runner_up_margin
    PyObject * field = PyObject_GetAttrString(_pymsg, "runner_up_margin");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->runner_up_margin = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // path_predictor
    PyObject * field = PyObject_GetAttrString(_pymsg, "path_predictor");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->path_predictor = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // trail_length
    PyObject * field = PyObject_GetAttrString(_pymsg, "trail_length");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->trail_length = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // track_id_changed
    PyObject * field = PyObject_GetAttrString(_pymsg, "track_id_changed");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->track_id_changed = (Py_True == field);
    Py_DECREF(field);
  }
  {  // previous_track_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "previous_track_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->previous_track_id = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // candidates
    PyObject * field = PyObject_GetAttrString(_pymsg, "candidates");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'candidates'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = PySequence_Size(field);
    if (-1 == size) {
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    if (!av_msgs__msg__LeaderCandidate__Sequence__init(&(ros_message->candidates), size)) {
      PyErr_SetString(PyExc_RuntimeError, "unable to create av_msgs__msg__LeaderCandidate__Sequence ros_message");
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    av_msgs__msg__LeaderCandidate * dest = ros_message->candidates.data;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!av_msgs__msg__leader_candidate__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }
  {  // armed
    PyObject * field = PyObject_GetAttrString(_pymsg, "armed");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->armed = (Py_True == field);
    Py_DECREF(field);
  }
  {  // proposed_track_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "proposed_track_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->proposed_track_id = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // proposal_dwell_cycles
    PyObject * field = PyObject_GetAttrString(_pymsg, "proposal_dwell_cycles");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->proposal_dwell_cycles = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // proposal_ready
    PyObject * field = PyObject_GetAttrString(_pymsg, "proposal_ready");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->proposal_ready = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * av_msgs__msg__leader_selection__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of LeaderSelection */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("av_msgs.msg._leader_selection");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "LeaderSelection");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  av_msgs__msg__LeaderSelection * ros_message = (av_msgs__msg__LeaderSelection *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // status
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->status);
    {
      int rc = PyObject_SetAttrString(_pymessage, "status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // designated_track_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->designated_track_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "designated_track_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // designation_valid
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->designation_valid ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "designation_valid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_passed
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_passed ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_passed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // in_path_gate_passed
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->in_path_gate_passed ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "in_path_gate_passed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // confidence_gate_passed
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->confidence_gate_passed ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "confidence_gate_passed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lock_score
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->lock_score);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lock_score", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // dwell_cycles
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->dwell_cycles);
    {
      int rc = PyObject_SetAttrString(_pymessage, "dwell_cycles", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // dwell_required
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->dwell_required);
    {
      int rc = PyObject_SetAttrString(_pymessage, "dwell_required", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // runner_up_margin
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->runner_up_margin);
    {
      int rc = PyObject_SetAttrString(_pymessage, "runner_up_margin", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // path_predictor
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->path_predictor);
    {
      int rc = PyObject_SetAttrString(_pymessage, "path_predictor", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // trail_length
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->trail_length);
    {
      int rc = PyObject_SetAttrString(_pymessage, "trail_length", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // track_id_changed
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->track_id_changed ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "track_id_changed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // previous_track_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->previous_track_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "previous_track_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // candidates
    PyObject * field = NULL;
    size_t size = ros_message->candidates.size;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    av_msgs__msg__LeaderCandidate * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->candidates.data[i]);
      PyObject * pyitem = av_msgs__msg__leader_candidate__convert_to_py(item);
      if (!pyitem) {
        Py_DECREF(field);
        return NULL;
      }
      int rc = PyList_SetItem(field, i, pyitem);
      (void)rc;
      assert(rc == 0);
    }
    assert(PySequence_Check(field));
    {
      int rc = PyObject_SetAttrString(_pymessage, "candidates", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // armed
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->armed ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "armed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // proposed_track_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->proposed_track_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "proposed_track_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // proposal_dwell_cycles
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->proposal_dwell_cycles);
    {
      int rc = PyObject_SetAttrString(_pymessage, "proposal_dwell_cycles", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // proposal_ready
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->proposal_ready ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "proposal_ready", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
