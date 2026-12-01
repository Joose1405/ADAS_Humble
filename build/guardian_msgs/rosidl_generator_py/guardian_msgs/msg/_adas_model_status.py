# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guardian_msgs:msg/AdasModelStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_AdasModelStatus(type):
    """Metaclass of message 'AdasModelStatus'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'MODE_DISABLED': 0,
        'MODE_STANDBY': 1,
        'MODE_NOMINAL': 2,
        'MODE_LIMP': 3,
        'MODE_EXCLUDED': 4,
        'CAUSE_ADAS_DISABLED': 1,
        'CAUSE_AUTONOMOUS': 2,
        'CAUSE_AWAIT_ENVELOPE': 4,
        'CAUSE_COMM_LOSS': 8,
        'CAUSE_COUNTER_STALL': 16,
        'CAUSE_INVALID_VALUES': 32,
        'CAUSE_GUARDIAN_OFF': 64,
        'CAUSE_GUARDIAN_INIT': 128,
        'CAUSE_GUARDIAN_LIMP': 256,
        'CAUSE_GUARDIAN_SPEED_STALE': 512,
        'CAUSE_LIMP_LATCHED': 1024,
        'CAUSE_RECOVERING': 2048,
        'CAUSE_MODEL_SPEED_INVALID': 4096,
        'CAUSE_DRIVER_BRAKE': 8192,
        'CAUSE_RESET_IGNORED': 16384,
        'GUARDIAN_STATE_UNKNOWN': 255,
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('guardian_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'guardian_msgs.msg.AdasModelStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__adas_model_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__adas_model_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__adas_model_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__adas_model_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__adas_model_status

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'MODE_DISABLED': cls.__constants['MODE_DISABLED'],
            'MODE_STANDBY': cls.__constants['MODE_STANDBY'],
            'MODE_NOMINAL': cls.__constants['MODE_NOMINAL'],
            'MODE_LIMP': cls.__constants['MODE_LIMP'],
            'MODE_EXCLUDED': cls.__constants['MODE_EXCLUDED'],
            'CAUSE_ADAS_DISABLED': cls.__constants['CAUSE_ADAS_DISABLED'],
            'CAUSE_AUTONOMOUS': cls.__constants['CAUSE_AUTONOMOUS'],
            'CAUSE_AWAIT_ENVELOPE': cls.__constants['CAUSE_AWAIT_ENVELOPE'],
            'CAUSE_COMM_LOSS': cls.__constants['CAUSE_COMM_LOSS'],
            'CAUSE_COUNTER_STALL': cls.__constants['CAUSE_COUNTER_STALL'],
            'CAUSE_INVALID_VALUES': cls.__constants['CAUSE_INVALID_VALUES'],
            'CAUSE_GUARDIAN_OFF': cls.__constants['CAUSE_GUARDIAN_OFF'],
            'CAUSE_GUARDIAN_INIT': cls.__constants['CAUSE_GUARDIAN_INIT'],
            'CAUSE_GUARDIAN_LIMP': cls.__constants['CAUSE_GUARDIAN_LIMP'],
            'CAUSE_GUARDIAN_SPEED_STALE': cls.__constants['CAUSE_GUARDIAN_SPEED_STALE'],
            'CAUSE_LIMP_LATCHED': cls.__constants['CAUSE_LIMP_LATCHED'],
            'CAUSE_RECOVERING': cls.__constants['CAUSE_RECOVERING'],
            'CAUSE_MODEL_SPEED_INVALID': cls.__constants['CAUSE_MODEL_SPEED_INVALID'],
            'CAUSE_DRIVER_BRAKE': cls.__constants['CAUSE_DRIVER_BRAKE'],
            'CAUSE_RESET_IGNORED': cls.__constants['CAUSE_RESET_IGNORED'],
            'GUARDIAN_STATE_UNKNOWN': cls.__constants['GUARDIAN_STATE_UNKNOWN'],
        }

    @property
    def MODE_DISABLED(self):
        """Message constant 'MODE_DISABLED'."""
        return Metaclass_AdasModelStatus.__constants['MODE_DISABLED']

    @property
    def MODE_STANDBY(self):
        """Message constant 'MODE_STANDBY'."""
        return Metaclass_AdasModelStatus.__constants['MODE_STANDBY']

    @property
    def MODE_NOMINAL(self):
        """Message constant 'MODE_NOMINAL'."""
        return Metaclass_AdasModelStatus.__constants['MODE_NOMINAL']

    @property
    def MODE_LIMP(self):
        """Message constant 'MODE_LIMP'."""
        return Metaclass_AdasModelStatus.__constants['MODE_LIMP']

    @property
    def MODE_EXCLUDED(self):
        """Message constant 'MODE_EXCLUDED'."""
        return Metaclass_AdasModelStatus.__constants['MODE_EXCLUDED']

    @property
    def CAUSE_ADAS_DISABLED(self):
        """Message constant 'CAUSE_ADAS_DISABLED'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_ADAS_DISABLED']

    @property
    def CAUSE_AUTONOMOUS(self):
        """Message constant 'CAUSE_AUTONOMOUS'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_AUTONOMOUS']

    @property
    def CAUSE_AWAIT_ENVELOPE(self):
        """Message constant 'CAUSE_AWAIT_ENVELOPE'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_AWAIT_ENVELOPE']

    @property
    def CAUSE_COMM_LOSS(self):
        """Message constant 'CAUSE_COMM_LOSS'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_COMM_LOSS']

    @property
    def CAUSE_COUNTER_STALL(self):
        """Message constant 'CAUSE_COUNTER_STALL'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_COUNTER_STALL']

    @property
    def CAUSE_INVALID_VALUES(self):
        """Message constant 'CAUSE_INVALID_VALUES'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_INVALID_VALUES']

    @property
    def CAUSE_GUARDIAN_OFF(self):
        """Message constant 'CAUSE_GUARDIAN_OFF'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_GUARDIAN_OFF']

    @property
    def CAUSE_GUARDIAN_INIT(self):
        """Message constant 'CAUSE_GUARDIAN_INIT'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_GUARDIAN_INIT']

    @property
    def CAUSE_GUARDIAN_LIMP(self):
        """Message constant 'CAUSE_GUARDIAN_LIMP'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_GUARDIAN_LIMP']

    @property
    def CAUSE_GUARDIAN_SPEED_STALE(self):
        """Message constant 'CAUSE_GUARDIAN_SPEED_STALE'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_GUARDIAN_SPEED_STALE']

    @property
    def CAUSE_LIMP_LATCHED(self):
        """Message constant 'CAUSE_LIMP_LATCHED'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_LIMP_LATCHED']

    @property
    def CAUSE_RECOVERING(self):
        """Message constant 'CAUSE_RECOVERING'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_RECOVERING']

    @property
    def CAUSE_MODEL_SPEED_INVALID(self):
        """Message constant 'CAUSE_MODEL_SPEED_INVALID'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_MODEL_SPEED_INVALID']

    @property
    def CAUSE_DRIVER_BRAKE(self):
        """Message constant 'CAUSE_DRIVER_BRAKE'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_DRIVER_BRAKE']

    @property
    def CAUSE_RESET_IGNORED(self):
        """Message constant 'CAUSE_RESET_IGNORED'."""
        return Metaclass_AdasModelStatus.__constants['CAUSE_RESET_IGNORED']

    @property
    def GUARDIAN_STATE_UNKNOWN(self):
        """Message constant 'GUARDIAN_STATE_UNKNOWN'."""
        return Metaclass_AdasModelStatus.__constants['GUARDIAN_STATE_UNKNOWN']


class AdasModelStatus(metaclass=Metaclass_AdasModelStatus):
    """
    Message class 'AdasModelStatus'.

    Constants:
      MODE_DISABLED
      MODE_STANDBY
      MODE_NOMINAL
      MODE_LIMP
      MODE_EXCLUDED
      CAUSE_ADAS_DISABLED
      CAUSE_AUTONOMOUS
      CAUSE_AWAIT_ENVELOPE
      CAUSE_COMM_LOSS
      CAUSE_COUNTER_STALL
      CAUSE_INVALID_VALUES
      CAUSE_GUARDIAN_OFF
      CAUSE_GUARDIAN_INIT
      CAUSE_GUARDIAN_LIMP
      CAUSE_GUARDIAN_SPEED_STALE
      CAUSE_LIMP_LATCHED
      CAUSE_RECOVERING
      CAUSE_MODEL_SPEED_INVALID
      CAUSE_DRIVER_BRAKE
      CAUSE_RESET_IGNORED
      GUARDIAN_STATE_UNKNOWN
    """

    __slots__ = [
        '_header',
        '_mode',
        '_cause',
        '_adas_enable',
        '_autonomous',
        '_envelope_fresh',
        '_envelope_ever_trusted',
        '_envelope_age_s',
        '_guardian_state',
        '_guardian_active',
        '_guardian_reason',
        '_v_valid',
        '_v_meas',
        '_driver_braking',
        '_driver_brake_valid',
        '_speed_cap_used',
        '_brake_env',
        '_brake_own_law',
        '_brake_target',
        '_brake_applied',
        '_rx_count',
        '_rx_invalid',
        '_rx_repeat',
        '_rx_anomaly',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'mode': 'uint8',
        'cause': 'uint32',
        'adas_enable': 'boolean',
        'autonomous': 'boolean',
        'envelope_fresh': 'boolean',
        'envelope_ever_trusted': 'boolean',
        'envelope_age_s': 'float',
        'guardian_state': 'uint8',
        'guardian_active': 'boolean',
        'guardian_reason': 'uint16',
        'v_valid': 'boolean',
        'v_meas': 'float',
        'driver_braking': 'boolean',
        'driver_brake_valid': 'boolean',
        'speed_cap_used': 'float',
        'brake_env': 'float',
        'brake_own_law': 'float',
        'brake_target': 'float',
        'brake_applied': 'float',
        'rx_count': 'uint32',
        'rx_invalid': 'uint32',
        'rx_repeat': 'uint32',
        'rx_anomaly': 'uint32',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.mode = kwargs.get('mode', int())
        self.cause = kwargs.get('cause', int())
        self.adas_enable = kwargs.get('adas_enable', bool())
        self.autonomous = kwargs.get('autonomous', bool())
        self.envelope_fresh = kwargs.get('envelope_fresh', bool())
        self.envelope_ever_trusted = kwargs.get('envelope_ever_trusted', bool())
        self.envelope_age_s = kwargs.get('envelope_age_s', float())
        self.guardian_state = kwargs.get('guardian_state', int())
        self.guardian_active = kwargs.get('guardian_active', bool())
        self.guardian_reason = kwargs.get('guardian_reason', int())
        self.v_valid = kwargs.get('v_valid', bool())
        self.v_meas = kwargs.get('v_meas', float())
        self.driver_braking = kwargs.get('driver_braking', bool())
        self.driver_brake_valid = kwargs.get('driver_brake_valid', bool())
        self.speed_cap_used = kwargs.get('speed_cap_used', float())
        self.brake_env = kwargs.get('brake_env', float())
        self.brake_own_law = kwargs.get('brake_own_law', float())
        self.brake_target = kwargs.get('brake_target', float())
        self.brake_applied = kwargs.get('brake_applied', float())
        self.rx_count = kwargs.get('rx_count', int())
        self.rx_invalid = kwargs.get('rx_invalid', int())
        self.rx_repeat = kwargs.get('rx_repeat', int())
        self.rx_anomaly = kwargs.get('rx_anomaly', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.mode != other.mode:
            return False
        if self.cause != other.cause:
            return False
        if self.adas_enable != other.adas_enable:
            return False
        if self.autonomous != other.autonomous:
            return False
        if self.envelope_fresh != other.envelope_fresh:
            return False
        if self.envelope_ever_trusted != other.envelope_ever_trusted:
            return False
        if self.envelope_age_s != other.envelope_age_s:
            return False
        if self.guardian_state != other.guardian_state:
            return False
        if self.guardian_active != other.guardian_active:
            return False
        if self.guardian_reason != other.guardian_reason:
            return False
        if self.v_valid != other.v_valid:
            return False
        if self.v_meas != other.v_meas:
            return False
        if self.driver_braking != other.driver_braking:
            return False
        if self.driver_brake_valid != other.driver_brake_valid:
            return False
        if self.speed_cap_used != other.speed_cap_used:
            return False
        if self.brake_env != other.brake_env:
            return False
        if self.brake_own_law != other.brake_own_law:
            return False
        if self.brake_target != other.brake_target:
            return False
        if self.brake_applied != other.brake_applied:
            return False
        if self.rx_count != other.rx_count:
            return False
        if self.rx_invalid != other.rx_invalid:
            return False
        if self.rx_repeat != other.rx_repeat:
            return False
        if self.rx_anomaly != other.rx_anomaly:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def mode(self):
        """Message field 'mode'."""
        return self._mode

    @mode.setter
    def mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mode' field must be an unsigned integer in [0, 255]"
        self._mode = value

    @builtins.property
    def cause(self):
        """Message field 'cause'."""
        return self._cause

    @cause.setter
    def cause(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'cause' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'cause' field must be an unsigned integer in [0, 4294967295]"
        self._cause = value

    @builtins.property
    def adas_enable(self):
        """Message field 'adas_enable'."""
        return self._adas_enable

    @adas_enable.setter
    def adas_enable(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'adas_enable' field must be of type 'bool'"
        self._adas_enable = value

    @builtins.property
    def autonomous(self):
        """Message field 'autonomous'."""
        return self._autonomous

    @autonomous.setter
    def autonomous(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'autonomous' field must be of type 'bool'"
        self._autonomous = value

    @builtins.property
    def envelope_fresh(self):
        """Message field 'envelope_fresh'."""
        return self._envelope_fresh

    @envelope_fresh.setter
    def envelope_fresh(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'envelope_fresh' field must be of type 'bool'"
        self._envelope_fresh = value

    @builtins.property
    def envelope_ever_trusted(self):
        """Message field 'envelope_ever_trusted'."""
        return self._envelope_ever_trusted

    @envelope_ever_trusted.setter
    def envelope_ever_trusted(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'envelope_ever_trusted' field must be of type 'bool'"
        self._envelope_ever_trusted = value

    @builtins.property
    def envelope_age_s(self):
        """Message field 'envelope_age_s'."""
        return self._envelope_age_s

    @envelope_age_s.setter
    def envelope_age_s(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'envelope_age_s' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'envelope_age_s' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._envelope_age_s = value

    @builtins.property
    def guardian_state(self):
        """Message field 'guardian_state'."""
        return self._guardian_state

    @guardian_state.setter
    def guardian_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'guardian_state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'guardian_state' field must be an unsigned integer in [0, 255]"
        self._guardian_state = value

    @builtins.property
    def guardian_active(self):
        """Message field 'guardian_active'."""
        return self._guardian_active

    @guardian_active.setter
    def guardian_active(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'guardian_active' field must be of type 'bool'"
        self._guardian_active = value

    @builtins.property
    def guardian_reason(self):
        """Message field 'guardian_reason'."""
        return self._guardian_reason

    @guardian_reason.setter
    def guardian_reason(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'guardian_reason' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'guardian_reason' field must be an unsigned integer in [0, 65535]"
        self._guardian_reason = value

    @builtins.property
    def v_valid(self):
        """Message field 'v_valid'."""
        return self._v_valid

    @v_valid.setter
    def v_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'v_valid' field must be of type 'bool'"
        self._v_valid = value

    @builtins.property
    def v_meas(self):
        """Message field 'v_meas'."""
        return self._v_meas

    @v_meas.setter
    def v_meas(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'v_meas' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'v_meas' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._v_meas = value

    @builtins.property
    def driver_braking(self):
        """Message field 'driver_braking'."""
        return self._driver_braking

    @driver_braking.setter
    def driver_braking(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'driver_braking' field must be of type 'bool'"
        self._driver_braking = value

    @builtins.property
    def driver_brake_valid(self):
        """Message field 'driver_brake_valid'."""
        return self._driver_brake_valid

    @driver_brake_valid.setter
    def driver_brake_valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'driver_brake_valid' field must be of type 'bool'"
        self._driver_brake_valid = value

    @builtins.property
    def speed_cap_used(self):
        """Message field 'speed_cap_used'."""
        return self._speed_cap_used

    @speed_cap_used.setter
    def speed_cap_used(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'speed_cap_used' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'speed_cap_used' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._speed_cap_used = value

    @builtins.property
    def brake_env(self):
        """Message field 'brake_env'."""
        return self._brake_env

    @brake_env.setter
    def brake_env(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'brake_env' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'brake_env' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._brake_env = value

    @builtins.property
    def brake_own_law(self):
        """Message field 'brake_own_law'."""
        return self._brake_own_law

    @brake_own_law.setter
    def brake_own_law(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'brake_own_law' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'brake_own_law' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._brake_own_law = value

    @builtins.property
    def brake_target(self):
        """Message field 'brake_target'."""
        return self._brake_target

    @brake_target.setter
    def brake_target(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'brake_target' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'brake_target' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._brake_target = value

    @builtins.property
    def brake_applied(self):
        """Message field 'brake_applied'."""
        return self._brake_applied

    @brake_applied.setter
    def brake_applied(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'brake_applied' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'brake_applied' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._brake_applied = value

    @builtins.property
    def rx_count(self):
        """Message field 'rx_count'."""
        return self._rx_count

    @rx_count.setter
    def rx_count(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'rx_count' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'rx_count' field must be an unsigned integer in [0, 4294967295]"
        self._rx_count = value

    @builtins.property
    def rx_invalid(self):
        """Message field 'rx_invalid'."""
        return self._rx_invalid

    @rx_invalid.setter
    def rx_invalid(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'rx_invalid' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'rx_invalid' field must be an unsigned integer in [0, 4294967295]"
        self._rx_invalid = value

    @builtins.property
    def rx_repeat(self):
        """Message field 'rx_repeat'."""
        return self._rx_repeat

    @rx_repeat.setter
    def rx_repeat(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'rx_repeat' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'rx_repeat' field must be an unsigned integer in [0, 4294967295]"
        self._rx_repeat = value

    @builtins.property
    def rx_anomaly(self):
        """Message field 'rx_anomaly'."""
        return self._rx_anomaly

    @rx_anomaly.setter
    def rx_anomaly(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'rx_anomaly' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'rx_anomaly' field must be an unsigned integer in [0, 4294967295]"
        self._rx_anomaly = value
