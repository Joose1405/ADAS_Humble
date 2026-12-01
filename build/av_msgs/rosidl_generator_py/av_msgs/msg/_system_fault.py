# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/SystemFault.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SystemFault(type):
    """Metaclass of message 'SystemFault'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'NONE': 0,
        'NODE_STALE': 1,
        'TIME_SYNC': 2,
        'LOCALIZATION': 4,
        'LOCALIZATION_JUMP': 8,
        'PERCEPTION': 16,
        'LEADER_COASTING': 32,
        'LEADER_LOST': 64,
        'PLANNING': 128,
        'PATH_TOO_SHORT': 256,
        'SPEED_ENVELOPE': 512,
        'CONTROL': 1024,
        'VEHICLE': 2048,
        'HEARTBEAT_LOST': 4096,
        'DRIVER_OVERRIDE': 8192,
        'ESTOP': 16384,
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
                'av_msgs.msg.SystemFault')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__system_fault
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__system_fault
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__system_fault
            cls._TYPE_SUPPORT = module.type_support_msg__msg__system_fault
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__system_fault

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'NONE': cls.__constants['NONE'],
            'NODE_STALE': cls.__constants['NODE_STALE'],
            'TIME_SYNC': cls.__constants['TIME_SYNC'],
            'LOCALIZATION': cls.__constants['LOCALIZATION'],
            'LOCALIZATION_JUMP': cls.__constants['LOCALIZATION_JUMP'],
            'PERCEPTION': cls.__constants['PERCEPTION'],
            'LEADER_COASTING': cls.__constants['LEADER_COASTING'],
            'LEADER_LOST': cls.__constants['LEADER_LOST'],
            'PLANNING': cls.__constants['PLANNING'],
            'PATH_TOO_SHORT': cls.__constants['PATH_TOO_SHORT'],
            'SPEED_ENVELOPE': cls.__constants['SPEED_ENVELOPE'],
            'CONTROL': cls.__constants['CONTROL'],
            'VEHICLE': cls.__constants['VEHICLE'],
            'HEARTBEAT_LOST': cls.__constants['HEARTBEAT_LOST'],
            'DRIVER_OVERRIDE': cls.__constants['DRIVER_OVERRIDE'],
            'ESTOP': cls.__constants['ESTOP'],
        }

    @property
    def NONE(self):
        """Message constant 'NONE'."""
        return Metaclass_SystemFault.__constants['NONE']

    @property
    def NODE_STALE(self):
        """Message constant 'NODE_STALE'."""
        return Metaclass_SystemFault.__constants['NODE_STALE']

    @property
    def TIME_SYNC(self):
        """Message constant 'TIME_SYNC'."""
        return Metaclass_SystemFault.__constants['TIME_SYNC']

    @property
    def LOCALIZATION(self):
        """Message constant 'LOCALIZATION'."""
        return Metaclass_SystemFault.__constants['LOCALIZATION']

    @property
    def LOCALIZATION_JUMP(self):
        """Message constant 'LOCALIZATION_JUMP'."""
        return Metaclass_SystemFault.__constants['LOCALIZATION_JUMP']

    @property
    def PERCEPTION(self):
        """Message constant 'PERCEPTION'."""
        return Metaclass_SystemFault.__constants['PERCEPTION']

    @property
    def LEADER_COASTING(self):
        """Message constant 'LEADER_COASTING'."""
        return Metaclass_SystemFault.__constants['LEADER_COASTING']

    @property
    def LEADER_LOST(self):
        """Message constant 'LEADER_LOST'."""
        return Metaclass_SystemFault.__constants['LEADER_LOST']

    @property
    def PLANNING(self):
        """Message constant 'PLANNING'."""
        return Metaclass_SystemFault.__constants['PLANNING']

    @property
    def PATH_TOO_SHORT(self):
        """Message constant 'PATH_TOO_SHORT'."""
        return Metaclass_SystemFault.__constants['PATH_TOO_SHORT']

    @property
    def SPEED_ENVELOPE(self):
        """Message constant 'SPEED_ENVELOPE'."""
        return Metaclass_SystemFault.__constants['SPEED_ENVELOPE']

    @property
    def CONTROL(self):
        """Message constant 'CONTROL'."""
        return Metaclass_SystemFault.__constants['CONTROL']

    @property
    def VEHICLE(self):
        """Message constant 'VEHICLE'."""
        return Metaclass_SystemFault.__constants['VEHICLE']

    @property
    def HEARTBEAT_LOST(self):
        """Message constant 'HEARTBEAT_LOST'."""
        return Metaclass_SystemFault.__constants['HEARTBEAT_LOST']

    @property
    def DRIVER_OVERRIDE(self):
        """Message constant 'DRIVER_OVERRIDE'."""
        return Metaclass_SystemFault.__constants['DRIVER_OVERRIDE']

    @property
    def ESTOP(self):
        """Message constant 'ESTOP'."""
        return Metaclass_SystemFault.__constants['ESTOP']


class SystemFault(metaclass=Metaclass_SystemFault):
    """
    Message class 'SystemFault'.

    Constants:
      NONE
      NODE_STALE
      TIME_SYNC
      LOCALIZATION
      LOCALIZATION_JUMP
      PERCEPTION
      LEADER_COASTING
      LEADER_LOST
      PLANNING
      PATH_TOO_SHORT
      SPEED_ENVELOPE
      CONTROL
      VEHICLE
      HEARTBEAT_LOST
      DRIVER_OVERRIDE
      ESTOP
    """

    __slots__ = [
        '_mask',
    ]

    _fields_and_field_types = {
        'mask': 'uint32',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.mask = kwargs.get('mask', int())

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
        if self.mask != other.mask:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def mask(self):
        """Message field 'mask'."""
        return self._mask

    @mask.setter
    def mask(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'mask' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'mask' field must be an unsigned integer in [0, 4294967295]"
        self._mask = value
