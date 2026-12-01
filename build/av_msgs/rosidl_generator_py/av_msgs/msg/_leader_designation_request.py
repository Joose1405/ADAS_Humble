# generated from rosidl_generator_py/resource/_idl.py.em
# with input from av_msgs:msg/LeaderDesignationRequest.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LeaderDesignationRequest(type):
    """Metaclass of message 'LeaderDesignationRequest'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'ACTION_NONE': 0,
        'ACTION_DESIGNATE': 1,
        'ACTION_CLEAR': 2,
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
                'av_msgs.msg.LeaderDesignationRequest')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__leader_designation_request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__leader_designation_request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__leader_designation_request
            cls._TYPE_SUPPORT = module.type_support_msg__msg__leader_designation_request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__leader_designation_request

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'ACTION_NONE': cls.__constants['ACTION_NONE'],
            'ACTION_DESIGNATE': cls.__constants['ACTION_DESIGNATE'],
            'ACTION_CLEAR': cls.__constants['ACTION_CLEAR'],
        }

    @property
    def ACTION_NONE(self):
        """Message constant 'ACTION_NONE'."""
        return Metaclass_LeaderDesignationRequest.__constants['ACTION_NONE']

    @property
    def ACTION_DESIGNATE(self):
        """Message constant 'ACTION_DESIGNATE'."""
        return Metaclass_LeaderDesignationRequest.__constants['ACTION_DESIGNATE']

    @property
    def ACTION_CLEAR(self):
        """Message constant 'ACTION_CLEAR'."""
        return Metaclass_LeaderDesignationRequest.__constants['ACTION_CLEAR']


class LeaderDesignationRequest(metaclass=Metaclass_LeaderDesignationRequest):
    """
    Message class 'LeaderDesignationRequest'.

    Constants:
      ACTION_NONE
      ACTION_DESIGNATE
      ACTION_CLEAR
    """

    __slots__ = [
        '_header',
        '_action',
        '_track_id',
        '_track_created',
        '_snapshot_id',
        '_operator_id',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'action': 'uint8',
        'track_id': 'uint32',
        'track_created': 'builtin_interfaces/Time',
        'snapshot_id': 'uint32',
        'operator_id': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.action = kwargs.get('action', int())
        self.track_id = kwargs.get('track_id', int())
        from builtin_interfaces.msg import Time
        self.track_created = kwargs.get('track_created', Time())
        self.snapshot_id = kwargs.get('snapshot_id', int())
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
        if self.action != other.action:
            return False
        if self.track_id != other.track_id:
            return False
        if self.track_created != other.track_created:
            return False
        if self.snapshot_id != other.snapshot_id:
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
    def action(self):
        """Message field 'action'."""
        return self._action

    @action.setter
    def action(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'action' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'action' field must be an unsigned integer in [0, 255]"
        self._action = value

    @builtins.property
    def track_id(self):
        """Message field 'track_id'."""
        return self._track_id

    @track_id.setter
    def track_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'track_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'track_id' field must be an unsigned integer in [0, 4294967295]"
        self._track_id = value

    @builtins.property
    def track_created(self):
        """Message field 'track_created'."""
        return self._track_created

    @track_created.setter
    def track_created(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'track_created' field must be a sub message of type 'Time'"
        self._track_created = value

    @builtins.property
    def snapshot_id(self):
        """Message field 'snapshot_id'."""
        return self._snapshot_id

    @snapshot_id.setter
    def snapshot_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'snapshot_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'snapshot_id' field must be an unsigned integer in [0, 4294967295]"
        self._snapshot_id = value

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
