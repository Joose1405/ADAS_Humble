# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/Reason.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_Reason(type):
    """Metaclass of message 'Reason'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'NONE': 0,
        'OPERATOR_REQUEST': 1,
        'PREFLIGHT_FAILED': 2,
        'PREFLIGHT_TIMEOUT': 3,
        'LEADER_LOCKED': 4,
        'LEADER_COASTING': 5,
        'COAST_TIMEOUT': 6,
        'LEADER_LOST': 7,
        'PATH_INVALID': 8,
        'PATH_TOO_SHORT': 9,
        'LOCALIZATION_FAULT': 10,
        'MODULE_STALE': 11,
        'VEHICLE_FAULT': 12,
        'HEARTBEAT_LOST': 13,
        'DRIVER_OVERRIDE': 14,
        'ESTOP': 15,
        'STANDSTILL_REACHED': 16,
        'TAKEOVER_UNANSWERED': 17,
        'AUTO_ARM': 18,
        'OPERATOR_ARM': 19,
        'OPERATOR_DISARM': 20,
        'DBW_READBACK_TIMEOUT': 21,
        'PATH_FAILED': 22,
        'SYSTEM_READY': 23,
        'DRIVER_TOOK_OVER': 24,
        'HOMING_FAILED': 25,
        'SPEEDGOAT_DISENGAGED': 26,
        'PRESET_LOST': 27,
        'CONTROL_FAULT': 28,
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
                'av_msgs.msg.Reason')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__reason
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__reason
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__reason
            cls._TYPE_SUPPORT = module.type_support_msg__msg__reason
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__reason

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'NONE': cls.__constants['NONE'],
            'OPERATOR_REQUEST': cls.__constants['OPERATOR_REQUEST'],
            'PREFLIGHT_FAILED': cls.__constants['PREFLIGHT_FAILED'],
            'PREFLIGHT_TIMEOUT': cls.__constants['PREFLIGHT_TIMEOUT'],
            'LEADER_LOCKED': cls.__constants['LEADER_LOCKED'],
            'LEADER_COASTING': cls.__constants['LEADER_COASTING'],
            'COAST_TIMEOUT': cls.__constants['COAST_TIMEOUT'],
            'LEADER_LOST': cls.__constants['LEADER_LOST'],
            'PATH_INVALID': cls.__constants['PATH_INVALID'],
            'PATH_TOO_SHORT': cls.__constants['PATH_TOO_SHORT'],
            'LOCALIZATION_FAULT': cls.__constants['LOCALIZATION_FAULT'],
            'MODULE_STALE': cls.__constants['MODULE_STALE'],
            'VEHICLE_FAULT': cls.__constants['VEHICLE_FAULT'],
            'HEARTBEAT_LOST': cls.__constants['HEARTBEAT_LOST'],
            'DRIVER_OVERRIDE': cls.__constants['DRIVER_OVERRIDE'],
            'ESTOP': cls.__constants['ESTOP'],
            'STANDSTILL_REACHED': cls.__constants['STANDSTILL_REACHED'],
            'TAKEOVER_UNANSWERED': cls.__constants['TAKEOVER_UNANSWERED'],
            'AUTO_ARM': cls.__constants['AUTO_ARM'],
            'OPERATOR_ARM': cls.__constants['OPERATOR_ARM'],
            'OPERATOR_DISARM': cls.__constants['OPERATOR_DISARM'],
            'DBW_READBACK_TIMEOUT': cls.__constants['DBW_READBACK_TIMEOUT'],
            'PATH_FAILED': cls.__constants['PATH_FAILED'],
            'SYSTEM_READY': cls.__constants['SYSTEM_READY'],
            'DRIVER_TOOK_OVER': cls.__constants['DRIVER_TOOK_OVER'],
            'HOMING_FAILED': cls.__constants['HOMING_FAILED'],
            'SPEEDGOAT_DISENGAGED': cls.__constants['SPEEDGOAT_DISENGAGED'],
            'PRESET_LOST': cls.__constants['PRESET_LOST'],
            'CONTROL_FAULT': cls.__constants['CONTROL_FAULT'],
        }

    @property
    def NONE(self):
        """Message constant 'NONE'."""
        return Metaclass_Reason.__constants['NONE']

    @property
    def OPERATOR_REQUEST(self):
        """Message constant 'OPERATOR_REQUEST'."""
        return Metaclass_Reason.__constants['OPERATOR_REQUEST']

    @property
    def PREFLIGHT_FAILED(self):
        """Message constant 'PREFLIGHT_FAILED'."""
        return Metaclass_Reason.__constants['PREFLIGHT_FAILED']

    @property
    def PREFLIGHT_TIMEOUT(self):
        """Message constant 'PREFLIGHT_TIMEOUT'."""
        return Metaclass_Reason.__constants['PREFLIGHT_TIMEOUT']

    @property
    def LEADER_LOCKED(self):
        """Message constant 'LEADER_LOCKED'."""
        return Metaclass_Reason.__constants['LEADER_LOCKED']

    @property
    def LEADER_COASTING(self):
        """Message constant 'LEADER_COASTING'."""
        return Metaclass_Reason.__constants['LEADER_COASTING']

    @property
    def COAST_TIMEOUT(self):
        """Message constant 'COAST_TIMEOUT'."""
        return Metaclass_Reason.__constants['COAST_TIMEOUT']

    @property
    def LEADER_LOST(self):
        """Message constant 'LEADER_LOST'."""
        return Metaclass_Reason.__constants['LEADER_LOST']

    @property
    def PATH_INVALID(self):
        """Message constant 'PATH_INVALID'."""
        return Metaclass_Reason.__constants['PATH_INVALID']

    @property
    def PATH_TOO_SHORT(self):
        """Message constant 'PATH_TOO_SHORT'."""
        return Metaclass_Reason.__constants['PATH_TOO_SHORT']

    @property
    def LOCALIZATION_FAULT(self):
        """Message constant 'LOCALIZATION_FAULT'."""
        return Metaclass_Reason.__constants['LOCALIZATION_FAULT']

    @property
    def MODULE_STALE(self):
        """Message constant 'MODULE_STALE'."""
        return Metaclass_Reason.__constants['MODULE_STALE']

    @property
    def VEHICLE_FAULT(self):
        """Message constant 'VEHICLE_FAULT'."""
        return Metaclass_Reason.__constants['VEHICLE_FAULT']

    @property
    def HEARTBEAT_LOST(self):
        """Message constant 'HEARTBEAT_LOST'."""
        return Metaclass_Reason.__constants['HEARTBEAT_LOST']

    @property
    def DRIVER_OVERRIDE(self):
        """Message constant 'DRIVER_OVERRIDE'."""
        return Metaclass_Reason.__constants['DRIVER_OVERRIDE']

    @property
    def ESTOP(self):
        """Message constant 'ESTOP'."""
        return Metaclass_Reason.__constants['ESTOP']

    @property
    def STANDSTILL_REACHED(self):
        """Message constant 'STANDSTILL_REACHED'."""
        return Metaclass_Reason.__constants['STANDSTILL_REACHED']

    @property
    def TAKEOVER_UNANSWERED(self):
        """Message constant 'TAKEOVER_UNANSWERED'."""
        return Metaclass_Reason.__constants['TAKEOVER_UNANSWERED']

    @property
    def AUTO_ARM(self):
        """Message constant 'AUTO_ARM'."""
        return Metaclass_Reason.__constants['AUTO_ARM']

    @property
    def OPERATOR_ARM(self):
        """Message constant 'OPERATOR_ARM'."""
        return Metaclass_Reason.__constants['OPERATOR_ARM']

    @property
    def OPERATOR_DISARM(self):
        """Message constant 'OPERATOR_DISARM'."""
        return Metaclass_Reason.__constants['OPERATOR_DISARM']

    @property
    def DBW_READBACK_TIMEOUT(self):
        """Message constant 'DBW_READBACK_TIMEOUT'."""
        return Metaclass_Reason.__constants['DBW_READBACK_TIMEOUT']

    @property
    def PATH_FAILED(self):
        """Message constant 'PATH_FAILED'."""
        return Metaclass_Reason.__constants['PATH_FAILED']

    @property
    def SYSTEM_READY(self):
        """Message constant 'SYSTEM_READY'."""
        return Metaclass_Reason.__constants['SYSTEM_READY']

    @property
    def DRIVER_TOOK_OVER(self):
        """Message constant 'DRIVER_TOOK_OVER'."""
        return Metaclass_Reason.__constants['DRIVER_TOOK_OVER']

    @property
    def HOMING_FAILED(self):
        """Message constant 'HOMING_FAILED'."""
        return Metaclass_Reason.__constants['HOMING_FAILED']

    @property
    def SPEEDGOAT_DISENGAGED(self):
        """Message constant 'SPEEDGOAT_DISENGAGED'."""
        return Metaclass_Reason.__constants['SPEEDGOAT_DISENGAGED']

    @property
    def PRESET_LOST(self):
        """Message constant 'PRESET_LOST'."""
        return Metaclass_Reason.__constants['PRESET_LOST']

    @property
    def CONTROL_FAULT(self):
        """Message constant 'CONTROL_FAULT'."""
        return Metaclass_Reason.__constants['CONTROL_FAULT']


class Reason(metaclass=Metaclass_Reason):
    """
    Message class 'Reason'.

    Constants:
      NONE
      OPERATOR_REQUEST
      PREFLIGHT_FAILED
      PREFLIGHT_TIMEOUT
      LEADER_LOCKED
      LEADER_COASTING
      COAST_TIMEOUT
      LEADER_LOST
      PATH_INVALID
      PATH_TOO_SHORT
      LOCALIZATION_FAULT
      MODULE_STALE
      VEHICLE_FAULT
      HEARTBEAT_LOST
      DRIVER_OVERRIDE
      ESTOP
      STANDSTILL_REACHED
      TAKEOVER_UNANSWERED
      AUTO_ARM
      OPERATOR_ARM
      OPERATOR_DISARM
      DBW_READBACK_TIMEOUT
      PATH_FAILED
      SYSTEM_READY
      DRIVER_TOOK_OVER
      HOMING_FAILED
      SPEEDGOAT_DISENGAGED
      PRESET_LOST
      CONTROL_FAULT
    """

    __slots__ = [
        '_code',
    ]

    _fields_and_field_types = {
        'code': 'uint16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.code = kwargs.get('code', int())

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
        if self.code != other.code:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def code(self):
        """Message field 'code'."""
        return self._code

    @code.setter
    def code(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'code' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'code' field must be an unsigned integer in [0, 65535]"
        self._code = value
