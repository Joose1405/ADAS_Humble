// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from av_msgs:msg/LocalizationHealth.idl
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
#include "av_msgs/msg/detail/localization_health__struct.h"
#include "av_msgs/msg/detail/localization_health__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool av_msgs__msg__localization_health__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[52];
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
    assert(strncmp("av_msgs.msg._localization_health.LocalizationHealth", full_classname_dest, 51) == 0);
  }
  av_msgs__msg__LocalizationHealth * ros_message = _ros_message;
  {  // overall_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "overall_status");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->overall_status = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // localization_mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "localization_mode");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->localization_mode = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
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
  {  // tf_ready
    PyObject * field = PyObject_GetAttrString(_pymsg, "tf_ready");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->tf_ready = (Py_True == field);
    Py_DECREF(field);
  }
  {  // local_odometry_valid
    PyObject * field = PyObject_GetAttrString(_pymsg, "local_odometry_valid");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->local_odometry_valid = (Py_True == field);
    Py_DECREF(field);
  }
  {  // global_odometry_valid
    PyObject * field = PyObject_GetAttrString(_pymsg, "global_odometry_valid");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->global_odometry_valid = (Py_True == field);
    Py_DECREF(field);
  }
  {  // lio_ok
    PyObject * field = PyObject_GetAttrString(_pymsg, "lio_ok");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->lio_ok = (Py_True == field);
    Py_DECREF(field);
  }
  {  // global_ekf_ok
    PyObject * field = PyObject_GetAttrString(_pymsg, "global_ekf_ok");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->global_ekf_ok = (Py_True == field);
    Py_DECREF(field);
  }
  {  // input_mask
    PyObject * field = PyObject_GetAttrString(_pymsg, "input_mask");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->input_mask = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // position_stddev_m
    PyObject * field = PyObject_GetAttrString(_pymsg, "position_stddev_m");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->position_stddev_m = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // heading_stddev_rad
    PyObject * field = PyObject_GetAttrString(_pymsg, "heading_stddev_rad");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->heading_stddev_rad = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // map_georeferenced
    PyObject * field = PyObject_GetAttrString(_pymsg, "map_georeferenced");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->map_georeferenced = (Py_True == field);
    Py_DECREF(field);
  }
  {  // fix_age_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "fix_age_s");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->fix_age_s = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // position_source
    PyObject * field = PyObject_GetAttrString(_pymsg, "position_source");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->position_source = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // heading_source
    PyObject * field = PyObject_GetAttrString(_pymsg, "heading_source");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->heading_source = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // speed_check_valid
    PyObject * field = PyObject_GetAttrString(_pymsg, "speed_check_valid");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->speed_check_valid = (Py_True == field);
    Py_DECREF(field);
  }
  {  // lio_ins_speed_diff_mps
    PyObject * field = PyObject_GetAttrString(_pymsg, "lio_ins_speed_diff_mps");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->lio_ins_speed_diff_mps = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // lio_ins_speed_ratio
    PyObject * field = PyObject_GetAttrString(_pymsg, "lio_ins_speed_ratio");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->lio_ins_speed_ratio = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // reason_code
    PyObject * field = PyObject_GetAttrString(_pymsg, "reason_code");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->reason_code = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // reason_code_secondary
    PyObject * field = PyObject_GetAttrString(_pymsg, "reason_code_secondary");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->reason_code_secondary = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // reason
    PyObject * field = PyObject_GetAttrString(_pymsg, "reason");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->reason, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * av_msgs__msg__localization_health__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of LocalizationHealth */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("av_msgs.msg._localization_health");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "LocalizationHealth");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  av_msgs__msg__LocalizationHealth * ros_message = (av_msgs__msg__LocalizationHealth *)raw_ros_message;
  {  // overall_status
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->overall_status);
    {
      int rc = PyObject_SetAttrString(_pymessage, "overall_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // localization_mode
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->localization_mode);
    {
      int rc = PyObject_SetAttrString(_pymessage, "localization_mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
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
  {  // tf_ready
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->tf_ready ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "tf_ready", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // local_odometry_valid
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->local_odometry_valid ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "local_odometry_valid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // global_odometry_valid
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->global_odometry_valid ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "global_odometry_valid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lio_ok
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->lio_ok ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lio_ok", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // global_ekf_ok
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->global_ekf_ok ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "global_ekf_ok", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // input_mask
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->input_mask);
    {
      int rc = PyObject_SetAttrString(_pymessage, "input_mask", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // position_stddev_m
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->position_stddev_m);
    {
      int rc = PyObject_SetAttrString(_pymessage, "position_stddev_m", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // heading_stddev_rad
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->heading_stddev_rad);
    {
      int rc = PyObject_SetAttrString(_pymessage, "heading_stddev_rad", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // map_georeferenced
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->map_georeferenced ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "map_georeferenced", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // fix_age_s
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->fix_age_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fix_age_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // position_source
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->position_source);
    {
      int rc = PyObject_SetAttrString(_pymessage, "position_source", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // heading_source
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->heading_source);
    {
      int rc = PyObject_SetAttrString(_pymessage, "heading_source", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // speed_check_valid
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->speed_check_valid ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "speed_check_valid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lio_ins_speed_diff_mps
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->lio_ins_speed_diff_mps);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lio_ins_speed_diff_mps", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lio_ins_speed_ratio
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->lio_ins_speed_ratio);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lio_ins_speed_ratio", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // reason_code
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->reason_code);
    {
      int rc = PyObject_SetAttrString(_pymessage, "reason_code", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // reason_code_secondary
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->reason_code_secondary);
    {
      int rc = PyObject_SetAttrString(_pymessage, "reason_code_secondary", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // reason
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->reason.data,
      strlen(ros_message->reason.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "reason", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
