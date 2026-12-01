// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from guardian_msgs:msg/AdasModelStatus.idl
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
#include "guardian_msgs/msg/detail/adas_model_status__struct.h"
#include "guardian_msgs/msg/detail/adas_model_status__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool guardian_msgs__msg__adas_model_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[53];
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
    assert(strncmp("guardian_msgs.msg._adas_model_status.AdasModelStatus", full_classname_dest, 52) == 0);
  }
  guardian_msgs__msg__AdasModelStatus * ros_message = _ros_message;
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
  {  // mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "mode");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mode = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // cause
    PyObject * field = PyObject_GetAttrString(_pymsg, "cause");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->cause = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // adas_enable
    PyObject * field = PyObject_GetAttrString(_pymsg, "adas_enable");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->adas_enable = (Py_True == field);
    Py_DECREF(field);
  }
  {  // autonomous
    PyObject * field = PyObject_GetAttrString(_pymsg, "autonomous");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->autonomous = (Py_True == field);
    Py_DECREF(field);
  }
  {  // envelope_fresh
    PyObject * field = PyObject_GetAttrString(_pymsg, "envelope_fresh");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->envelope_fresh = (Py_True == field);
    Py_DECREF(field);
  }
  {  // envelope_ever_trusted
    PyObject * field = PyObject_GetAttrString(_pymsg, "envelope_ever_trusted");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->envelope_ever_trusted = (Py_True == field);
    Py_DECREF(field);
  }
  {  // envelope_age_s
    PyObject * field = PyObject_GetAttrString(_pymsg, "envelope_age_s");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->envelope_age_s = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // guardian_state
    PyObject * field = PyObject_GetAttrString(_pymsg, "guardian_state");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->guardian_state = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // guardian_active
    PyObject * field = PyObject_GetAttrString(_pymsg, "guardian_active");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->guardian_active = (Py_True == field);
    Py_DECREF(field);
  }
  {  // guardian_reason
    PyObject * field = PyObject_GetAttrString(_pymsg, "guardian_reason");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->guardian_reason = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // v_valid
    PyObject * field = PyObject_GetAttrString(_pymsg, "v_valid");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->v_valid = (Py_True == field);
    Py_DECREF(field);
  }
  {  // v_meas
    PyObject * field = PyObject_GetAttrString(_pymsg, "v_meas");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->v_meas = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // driver_braking
    PyObject * field = PyObject_GetAttrString(_pymsg, "driver_braking");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->driver_braking = (Py_True == field);
    Py_DECREF(field);
  }
  {  // driver_brake_valid
    PyObject * field = PyObject_GetAttrString(_pymsg, "driver_brake_valid");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->driver_brake_valid = (Py_True == field);
    Py_DECREF(field);
  }
  {  // speed_cap_used
    PyObject * field = PyObject_GetAttrString(_pymsg, "speed_cap_used");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->speed_cap_used = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // brake_env
    PyObject * field = PyObject_GetAttrString(_pymsg, "brake_env");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->brake_env = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // brake_own_law
    PyObject * field = PyObject_GetAttrString(_pymsg, "brake_own_law");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->brake_own_law = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // brake_target
    PyObject * field = PyObject_GetAttrString(_pymsg, "brake_target");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->brake_target = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // brake_applied
    PyObject * field = PyObject_GetAttrString(_pymsg, "brake_applied");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->brake_applied = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // rx_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "rx_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->rx_count = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // rx_invalid
    PyObject * field = PyObject_GetAttrString(_pymsg, "rx_invalid");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->rx_invalid = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // rx_repeat
    PyObject * field = PyObject_GetAttrString(_pymsg, "rx_repeat");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->rx_repeat = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // rx_anomaly
    PyObject * field = PyObject_GetAttrString(_pymsg, "rx_anomaly");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->rx_anomaly = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * guardian_msgs__msg__adas_model_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of AdasModelStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("guardian_msgs.msg._adas_model_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "AdasModelStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  guardian_msgs__msg__AdasModelStatus * ros_message = (guardian_msgs__msg__AdasModelStatus *)raw_ros_message;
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
  {  // mode
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mode);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // cause
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->cause);
    {
      int rc = PyObject_SetAttrString(_pymessage, "cause", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // adas_enable
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->adas_enable ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "adas_enable", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // autonomous
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->autonomous ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "autonomous", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // envelope_fresh
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->envelope_fresh ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "envelope_fresh", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // envelope_ever_trusted
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->envelope_ever_trusted ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "envelope_ever_trusted", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // envelope_age_s
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->envelope_age_s);
    {
      int rc = PyObject_SetAttrString(_pymessage, "envelope_age_s", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // guardian_state
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->guardian_state);
    {
      int rc = PyObject_SetAttrString(_pymessage, "guardian_state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // guardian_active
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->guardian_active ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "guardian_active", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // guardian_reason
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->guardian_reason);
    {
      int rc = PyObject_SetAttrString(_pymessage, "guardian_reason", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // v_valid
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->v_valid ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "v_valid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // v_meas
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->v_meas);
    {
      int rc = PyObject_SetAttrString(_pymessage, "v_meas", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // driver_braking
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->driver_braking ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "driver_braking", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // driver_brake_valid
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->driver_brake_valid ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "driver_brake_valid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // speed_cap_used
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->speed_cap_used);
    {
      int rc = PyObject_SetAttrString(_pymessage, "speed_cap_used", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // brake_env
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->brake_env);
    {
      int rc = PyObject_SetAttrString(_pymessage, "brake_env", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // brake_own_law
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->brake_own_law);
    {
      int rc = PyObject_SetAttrString(_pymessage, "brake_own_law", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // brake_target
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->brake_target);
    {
      int rc = PyObject_SetAttrString(_pymessage, "brake_target", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // brake_applied
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->brake_applied);
    {
      int rc = PyObject_SetAttrString(_pymessage, "brake_applied", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rx_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->rx_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rx_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rx_invalid
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->rx_invalid);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rx_invalid", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rx_repeat
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->rx_repeat);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rx_repeat", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rx_anomaly
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->rx_anomaly);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rx_anomaly", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
