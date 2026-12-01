# generated from rosidl_generator_py/resource/_idl.py.em
# with input from guardian_msgs:msg/SteeringLimits.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SteeringLimits(type):
    """Metaclass of message 'SteeringLimits'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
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
                'guardian_msgs.msg.SteeringLimits')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__steering_limits
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__steering_limits
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__steering_limits
            cls._TYPE_SUPPORT = module.type_support_msg__msg__steering_limits
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__steering_limits

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SteeringLimits(metaclass=Metaclass_SteeringLimits):
    """Message class 'SteeringLimits'."""

    __slots__ = [
        '_header',
        '_counter',
        '_lat_enable',
        '_valid',
        '_limit_left_rad',
        '_limit_right_rad',
        '_zone_left_rad',
        '_zone_right_rad',
        '_speed_used_mps',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'counter': 'uint8',
        'lat_enable': 'boolean',
        'valid': 'boolean',
        'limit_left_rad': 'float',
        'limit_right_rad': 'float',
        'zone_left_rad': 'float',
        'zone_right_rad': 'float',
        'speed_used_mps': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.counter = kwargs.get('counter', int())
        self.lat_enable = kwargs.get('lat_enable', bool())
        self.valid = kwargs.get('valid', bool())
        self.limit_left_rad = kwargs.get('limit_left_rad', float())
        self.limit_right_rad = kwargs.get('limit_right_rad', float())
        self.zone_left_rad = kwargs.get('zone_left_rad', float())
        self.zone_right_rad = kwargs.get('zone_right_rad', float())
        self.speed_used_mps = kwargs.get('speed_used_mps', float())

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
        if self.lat_enable != other.lat_enable:
            return False
        if self.valid != other.valid:
            return False
        if self.limit_left_rad != other.limit_left_rad:
            return False
        if self.limit_right_rad != other.limit_right_rad:
            return False
        if self.zone_left_rad != other.zone_left_rad:
            return False
        if self.zone_right_rad != other.zone_right_rad:
            return False
        if self.speed_used_mps != other.speed_used_mps:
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
            assert value >= 0 and value < 256, \
                "The 'counter' field must be an unsigned integer in [0, 255]"
        self._counter = value

    @builtins.property
    def lat_enable(self):
        """Message field 'lat_enable'."""
        return self._lat_enable

    @lat_enable.setter
    def lat_enable(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'lat_enable' field must be of type 'bool'"
        self._lat_enable = value

    @builtins.property
    def valid(self):
        """Message field 'valid'."""
        return self._valid

    @valid.setter
    def valid(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'valid' field must be of type 'bool'"
        self._valid = value

    @builtins.property
    def limit_left_rad(self):
        """Message field 'limit_left_rad'."""
        return self._limit_left_rad

    @limit_left_rad.setter
    def limit_left_rad(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'limit_left_rad' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'limit_left_rad' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._limit_left_rad = value

    @builtins.property
    def limit_right_rad(self):
        """Message field 'limit_right_rad'."""
        return self._limit_right_rad

    @limit_right_rad.setter
    def limit_right_rad(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'limit_right_rad' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'limit_right_rad' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._limit_right_rad = value

    @builtins.property
    def zone_left_rad(self):
        """Message field 'zone_left_rad'."""
        return self._zone_left_rad

    @zone_left_rad.setter
    def zone_left_rad(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'zone_left_rad' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'zone_left_rad' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._zone_left_rad = value

    @builtins.property
    def zone_right_rad(self):
        """Message field 'zone_right_rad'."""
        return self._zone_right_rad

    @zone_right_rad.setter
    def zone_right_rad(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'zone_right_rad' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'zone_right_rad' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._zone_right_rad = value

    @builtins.property
    def speed_used_mps(self):
        """Message field 'speed_used_mps'."""
        return self._speed_used_mps

    @speed_used_mps.setter
    def speed_used_mps(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'speed_used_mps' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'speed_used_mps' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._speed_used_mps = value
