# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guardian_msgs:msg/GuardianEnvelope.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GuardianEnvelope(type):
    """Metaclass of message 'GuardianEnvelope'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'STATE_OFF': 0,
        'STATE_INIT': 1,
        'STATE_NOMINAL': 2,
        'STATE_LIMP': 3,
        'REASON_SPEED_STALE': 1,
        'REASON_STEER_STALE': 2,
        'REASON_EXTERNAL_FAULT': 4,
        'REASON_DISABLED': 8,
        'REASON_LIMP_HOLD': 16,
        'REASON_ZONE_STALE': 32,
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
                'guardian_msgs.msg.GuardianEnvelope')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__guardian_envelope
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__guardian_envelope
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__guardian_envelope
            cls._TYPE_SUPPORT = module.type_support_msg__msg__guardian_envelope
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__guardian_envelope

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'STATE_OFF': cls.__constants['STATE_OFF'],
            'STATE_INIT': cls.__constants['STATE_INIT'],
            'STATE_NOMINAL': cls.__constants['STATE_NOMINAL'],
            'STATE_LIMP': cls.__constants['STATE_LIMP'],
            'REASON_SPEED_STALE': cls.__constants['REASON_SPEED_STALE'],
            'REASON_STEER_STALE': cls.__constants['REASON_STEER_STALE'],
            'REASON_EXTERNAL_FAULT': cls.__constants['REASON_EXTERNAL_FAULT'],
            'REASON_DISABLED': cls.__constants['REASON_DISABLED'],
            'REASON_LIMP_HOLD': cls.__constants['REASON_LIMP_HOLD'],
            'REASON_ZONE_STALE': cls.__constants['REASON_ZONE_STALE'],
        }

    @property
    def STATE_OFF(self):
        """Message constant 'STATE_OFF'."""
        return Metaclass_GuardianEnvelope.__constants['STATE_OFF']

    @property
    def STATE_INIT(self):
        """Message constant 'STATE_INIT'."""
        return Metaclass_GuardianEnvelope.__constants['STATE_INIT']

    @property
    def STATE_NOMINAL(self):
        """Message constant 'STATE_NOMINAL'."""
        return Metaclass_GuardianEnvelope.__constants['STATE_NOMINAL']

    @property
    def STATE_LIMP(self):
        """Message constant 'STATE_LIMP'."""
        return Metaclass_GuardianEnvelope.__constants['STATE_LIMP']

    @property
    def REASON_SPEED_STALE(self):
        """Message constant 'REASON_SPEED_STALE'."""
        return Metaclass_GuardianEnvelope.__constants['REASON_SPEED_STALE']

    @property
    def REASON_STEER_STALE(self):
        """Message constant 'REASON_STEER_STALE'."""
        return Metaclass_GuardianEnvelope.__constants['REASON_STEER_STALE']

    @property
    def REASON_EXTERNAL_FAULT(self):
        """Message constant 'REASON_EXTERNAL_FAULT'."""
        return Metaclass_GuardianEnvelope.__constants['REASON_EXTERNAL_FAULT']

    @property
    def REASON_DISABLED(self):
        """Message constant 'REASON_DISABLED'."""
        return Metaclass_GuardianEnvelope.__constants['REASON_DISABLED']

    @property
    def REASON_LIMP_HOLD(self):
        """Message constant 'REASON_LIMP_HOLD'."""
        return Metaclass_GuardianEnvelope.__constants['REASON_LIMP_HOLD']

    @property
    def REASON_ZONE_STALE(self):
        """Message constant 'REASON_ZONE_STALE'."""
        return Metaclass_GuardianEnvelope.__constants['REASON_ZONE_STALE']


class GuardianEnvelope(metaclass=Metaclass_GuardianEnvelope):
    """
    Message class 'GuardianEnvelope'.

    Constants:
      STATE_OFF
      STATE_INIT
      STATE_NOMINAL
      STATE_LIMP
      REASON_SPEED_STALE
      REASON_STEER_STALE
      REASON_EXTERNAL_FAULT
      REASON_DISABLED
      REASON_LIMP_HOLD
      REASON_ZONE_STALE
    """

    __slots__ = [
        '_header',
        '_counter',
        '_state',
        '_active',
        '_reason',
        '_speed',
        '_speed_cap',
        '_brake_request',
        '_steer_limit',
        '_steer_shaped',
        '_steer_rate_limit',
        '_speed_limit_active',
        '_lateral_limit_active',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'counter': 'uint16',
        'state': 'uint8',
        'active': 'boolean',
        'reason': 'uint16',
        'speed': 'float',
        'speed_cap': 'float',
        'brake_request': 'float',
        'steer_limit': 'float',
        'steer_shaped': 'float',
        'steer_rate_limit': 'float',
        'speed_limit_active': 'boolean',
        'lateral_limit_active': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.counter = kwargs.get('counter', int())
        self.state = kwargs.get('state', int())
        self.active = kwargs.get('active', bool())
        self.reason = kwargs.get('reason', int())
        self.speed = kwargs.get('speed', float())
        self.speed_cap = kwargs.get('speed_cap', float())
        self.brake_request = kwargs.get('brake_request', float())
        self.steer_limit = kwargs.get('steer_limit', float())
        self.steer_shaped = kwargs.get('steer_shaped', float())
        self.steer_rate_limit = kwargs.get('steer_rate_limit', float())
        self.speed_limit_active = kwargs.get('speed_limit_active', bool())
        self.lateral_limit_active = kwargs.get('lateral_limit_active', bool())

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
        if self.counter != other.counter:
            return False
        if self.state != other.state:
            return False
        if self.active != other.active:
            return False
        if self.reason != other.reason:
            return False
        if self.speed != other.speed:
            return False
        if self.speed_cap != other.speed_cap:
            return False
        if self.brake_request != other.brake_request:
            return False
        if self.steer_limit != other.steer_limit:
            return False
        if self.steer_shaped != other.steer_shaped:
            return False
        if self.steer_rate_limit != other.steer_rate_limit:
            return False
        if self.speed_limit_active != other.speed_limit_active:
            return False
        if self.lateral_limit_active != other.lateral_limit_active:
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
    def counter(self):
        """Message field 'counter'."""
        return self._counter

    @counter.setter
    def counter(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'counter' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'counter' field must be an unsigned integer in [0, 65535]"
        self._counter = value

    @builtins.property
    def state(self):
        """Message field 'state'."""
        return self._state

    @state.setter
    def state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'state' field must be an unsigned integer in [0, 255]"
        self._state = value

    @builtins.property
    def active(self):
        """Message field 'active'."""
        return self._active

    @active.setter
    def active(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'active' field must be of type 'bool'"
        self._active = value

    @builtins.property
    def reason(self):
        """Message field 'reason'."""
        return self._reason

    @reason.setter
    def reason(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'reason' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'reason' field must be an unsigned integer in [0, 65535]"
        self._reason = value

    @builtins.property
    def speed(self):
        """Message field 'speed'."""
        return self._speed

    @speed.setter
    def speed(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'speed' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'speed' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._speed = value

    @builtins.property
    def speed_cap(self):
        """Message field 'speed_cap'."""
        return self._speed_cap

    @speed_cap.setter
    def speed_cap(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'speed_cap' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'speed_cap' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._speed_cap = value

    @builtins.property
    def brake_request(self):
        """Message field 'brake_request'."""
        return self._brake_request

    @brake_request.setter
    def brake_request(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'brake_request' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'brake_request' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._brake_request = value

    @builtins.property
    def steer_limit(self):
        """Message field 'steer_limit'."""
        return self._steer_limit

    @steer_limit.setter
    def steer_limit(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steer_limit' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steer_limit' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steer_limit = value

    @builtins.property
    def steer_shaped(self):
        """Message field 'steer_shaped'."""
        return self._steer_shaped

    @steer_shaped.setter
    def steer_shaped(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steer_shaped' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steer_shaped' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steer_shaped = value

    @builtins.property
    def steer_rate_limit(self):
        """Message field 'steer_rate_limit'."""
        return self._steer_rate_limit

    @steer_rate_limit.setter
    def steer_rate_limit(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steer_rate_limit' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steer_rate_limit' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steer_rate_limit = value

    @builtins.property
    def speed_limit_active(self):
        """Message field 'speed_limit_active'."""
        return self._speed_limit_active

    @speed_limit_active.setter
    def speed_limit_active(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'speed_limit_active' field must be of type 'bool'"
        self._speed_limit_active = value

    @builtins.property
    def lateral_limit_active(self):
        """Message field 'lateral_limit_active'."""
        return self._lateral_limit_active

    @lateral_limit_active.setter
    def lateral_limit_active(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'lateral_limit_active' field must be of type 'bool'"
        self._lateral_limit_active = value
