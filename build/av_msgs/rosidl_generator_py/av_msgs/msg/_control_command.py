# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/ControlCommand.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ControlCommand(type):
    """Metaclass of message 'ControlCommand'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'MODE_NONE': 0,
        'MODE_VELOCITY': 1,
        'MODE_ACCELERATION': 2,
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('av_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'av_msgs.msg.ControlCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__control_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__control_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__control_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__control_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__control_command

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'MODE_NONE': cls.__constants['MODE_NONE'],
            'MODE_VELOCITY': cls.__constants['MODE_VELOCITY'],
            'MODE_ACCELERATION': cls.__constants['MODE_ACCELERATION'],
        }

    @property
    def MODE_NONE(self):
        """Message constant 'MODE_NONE'."""
        return Metaclass_ControlCommand.__constants['MODE_NONE']

    @property
    def MODE_VELOCITY(self):
        """Message constant 'MODE_VELOCITY'."""
        return Metaclass_ControlCommand.__constants['MODE_VELOCITY']

    @property
    def MODE_ACCELERATION(self):
        """Message constant 'MODE_ACCELERATION'."""
        return Metaclass_ControlCommand.__constants['MODE_ACCELERATION']


class ControlCommand(metaclass=Metaclass_ControlCommand):
    """
    Message class 'ControlCommand'.

    Constants:
      MODE_NONE
      MODE_VELOCITY
      MODE_ACCELERATION
    """

    __slots__ = [
        '_header',
        '_pc_stamp_ns',
        '_counter',
        '_control_mode',
        '_lateral_active',
        '_steering_angle',
        '_steering_rate',
        '_target_velocity',
        '_target_accel',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'pc_stamp_ns': 'uint64',
        'counter': 'uint16',
        'control_mode': 'uint8',
        'lateral_active': 'boolean',
        'steering_angle': 'float',
        'steering_rate': 'float',
        'target_velocity': 'float',
        'target_accel': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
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
        self.pc_stamp_ns = kwargs.get('pc_stamp_ns', int())
        self.counter = kwargs.get('counter', int())
        self.control_mode = kwargs.get('control_mode', int())
        self.lateral_active = kwargs.get('lateral_active', bool())
        self.steering_angle = kwargs.get('steering_angle', float())
        self.steering_rate = kwargs.get('steering_rate', float())
        self.target_velocity = kwargs.get('target_velocity', float())
        self.target_accel = kwargs.get('target_accel', float())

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
        if self.pc_stamp_ns != other.pc_stamp_ns:
            return False
        if self.counter != other.counter:
            return False
        if self.control_mode != other.control_mode:
            return False
        if self.lateral_active != other.lateral_active:
            return False
        if self.steering_angle != other.steering_angle:
            return False
        if self.steering_rate != other.steering_rate:
            return False
        if self.target_velocity != other.target_velocity:
            return False
        if self.target_accel != other.target_accel:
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
    def pc_stamp_ns(self):
        """Message field 'pc_stamp_ns'."""
        return self._pc_stamp_ns

    @pc_stamp_ns.setter
    def pc_stamp_ns(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'pc_stamp_ns' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'pc_stamp_ns' field must be an unsigned integer in [0, 18446744073709551615]"
        self._pc_stamp_ns = value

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
    def control_mode(self):
        """Message field 'control_mode'."""
        return self._control_mode

    @control_mode.setter
    def control_mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'control_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'control_mode' field must be an unsigned integer in [0, 255]"
        self._control_mode = value

    @builtins.property
    def lateral_active(self):
        """Message field 'lateral_active'."""
        return self._lateral_active

    @lateral_active.setter
    def lateral_active(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'lateral_active' field must be of type 'bool'"
        self._lateral_active = value

    @builtins.property
    def steering_angle(self):
        """Message field 'steering_angle'."""
        return self._steering_angle

    @steering_angle.setter
    def steering_angle(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steering_angle' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steering_angle' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steering_angle = value

    @builtins.property
    def steering_rate(self):
        """Message field 'steering_rate'."""
        return self._steering_rate

    @steering_rate.setter
    def steering_rate(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'steering_rate' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'steering_rate' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._steering_rate = value

    @builtins.property
    def target_velocity(self):
        """Message field 'target_velocity'."""
        return self._target_velocity

    @target_velocity.setter
    def target_velocity(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'target_velocity' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'target_velocity' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._target_velocity = value

    @builtins.property
    def target_accel(self):
        """Message field 'target_accel'."""
        return self._target_accel

    @target_accel.setter
    def target_accel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'target_accel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'target_accel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._target_accel = value
