# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/EngageRequest.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_EngageRequest(type):
    """Metaclass of message 'EngageRequest'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'REQUEST_NONE': 0,
        'REQUEST_ARM': 5,
        'REQUEST_DISARM': 6,
        'REQUEST_ENGAGE': 1,
        'REQUEST_DISENGAGE': 2,
        'REQUEST_ACKNOWLEDGE': 3,
        'REQUEST_RESET': 4,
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
                'av_msgs.msg.EngageRequest')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__engage_request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__engage_request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__engage_request
            cls._TYPE_SUPPORT = module.type_support_msg__msg__engage_request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__engage_request

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'REQUEST_NONE': cls.__constants['REQUEST_NONE'],
            'REQUEST_ARM': cls.__constants['REQUEST_ARM'],
            'REQUEST_DISARM': cls.__constants['REQUEST_DISARM'],
            'REQUEST_ENGAGE': cls.__constants['REQUEST_ENGAGE'],
            'REQUEST_DISENGAGE': cls.__constants['REQUEST_DISENGAGE'],
            'REQUEST_ACKNOWLEDGE': cls.__constants['REQUEST_ACKNOWLEDGE'],
            'REQUEST_RESET': cls.__constants['REQUEST_RESET'],
        }

    @property
    def REQUEST_NONE(self):
        """Message constant 'REQUEST_NONE'."""
        return Metaclass_EngageRequest.__constants['REQUEST_NONE']

    @property
    def REQUEST_ARM(self):
        """Message constant 'REQUEST_ARM'."""
        return Metaclass_EngageRequest.__constants['REQUEST_ARM']

    @property
    def REQUEST_DISARM(self):
        """Message constant 'REQUEST_DISARM'."""
        return Metaclass_EngageRequest.__constants['REQUEST_DISARM']

    @property
    def REQUEST_ENGAGE(self):
        """Message constant 'REQUEST_ENGAGE'."""
        return Metaclass_EngageRequest.__constants['REQUEST_ENGAGE']

    @property
    def REQUEST_DISENGAGE(self):
        """Message constant 'REQUEST_DISENGAGE'."""
        return Metaclass_EngageRequest.__constants['REQUEST_DISENGAGE']

    @property
    def REQUEST_ACKNOWLEDGE(self):
        """Message constant 'REQUEST_ACKNOWLEDGE'."""
        return Metaclass_EngageRequest.__constants['REQUEST_ACKNOWLEDGE']

    @property
    def REQUEST_RESET(self):
        """Message constant 'REQUEST_RESET'."""
        return Metaclass_EngageRequest.__constants['REQUEST_RESET']


class EngageRequest(metaclass=Metaclass_EngageRequest):
    """
    Message class 'EngageRequest'.

    Constants:
      REQUEST_NONE
      REQUEST_ARM
      REQUEST_DISARM
      REQUEST_ENGAGE
      REQUEST_DISENGAGE
      REQUEST_ACKNOWLEDGE
      REQUEST_RESET
    """

    __slots__ = [
        '_header',
        '_request',
        '_operator_id',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'request': 'uint8',
        'operator_id': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.request = kwargs.get('request', int())
        self.operator_id = kwargs.get('operator_id', str())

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
        if self.request != other.request:
            return False
        if self.operator_id != other.operator_id:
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
    def request(self):
        """Message field 'request'."""
        return self._request

    @request.setter
    def request(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'request' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'request' field must be an unsigned integer in [0, 255]"
        self._request = value

    @builtins.property
    def operator_id(self):
        """Message field 'operator_id'."""
        return self._operator_id

    @operator_id.setter
    def operator_id(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'operator_id' field must be of type 'str'"
        self._operator_id = value
