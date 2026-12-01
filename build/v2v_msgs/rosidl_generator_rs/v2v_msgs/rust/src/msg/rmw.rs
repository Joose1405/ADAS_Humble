#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "v2v_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__v2v_msgs__msg__BSM() -> *const std::ffi::c_void;
}

#[link(name = "v2v_msgs__rosidl_generator_c")]
extern "C" {
    fn v2v_msgs__msg__BSM__init(msg: *mut BSM) -> bool;
    fn v2v_msgs__msg__BSM__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BSM>, size: usize) -> bool;
    fn v2v_msgs__msg__BSM__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BSM>);
    fn v2v_msgs__msg__BSM__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BSM>, out_seq: *mut rosidl_runtime_rs::Sequence<BSM>) -> bool;
}

// Corresponds to v2v_msgs__msg__BSM
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BSM {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ego_odom: nav_msgs::msg::rmw::Odometry,


    // This member is not documented.
    #[allow(missing_docs)]
    pub velocity: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub acceleration: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub msg_count: i64,

}



impl Default for BSM {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !v2v_msgs__msg__BSM__init(&mut msg as *mut _) {
        panic!("Call to v2v_msgs__msg__BSM__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BSM {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { v2v_msgs__msg__BSM__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { v2v_msgs__msg__BSM__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { v2v_msgs__msg__BSM__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BSM {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BSM where Self: Sized {
  const TYPE_NAME: &'static str = "v2v_msgs/msg/BSM";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__v2v_msgs__msg__BSM() }
  }
}


