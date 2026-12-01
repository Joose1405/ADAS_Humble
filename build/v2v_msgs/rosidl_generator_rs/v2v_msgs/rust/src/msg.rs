#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to v2v_msgs__msg__BSM

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BSM {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ego_odom: nav_msgs::msg::Odometry,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::BSM::default())
  }
}

impl rosidl_runtime_rs::Message for BSM {
  type RmwMsg = super::msg::rmw::BSM;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        ego_odom: nav_msgs::msg::Odometry::into_rmw_message(std::borrow::Cow::Owned(msg.ego_odom)).into_owned(),
        velocity: msg.velocity,
        acceleration: msg.acceleration,
        msg_count: msg.msg_count,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        ego_odom: nav_msgs::msg::Odometry::into_rmw_message(std::borrow::Cow::Borrowed(&msg.ego_odom)).into_owned(),
      velocity: msg.velocity,
      acceleration: msg.acceleration,
      msg_count: msg.msg_count,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      ego_odom: nav_msgs::msg::Odometry::from_rmw_message(msg.ego_odom),
      velocity: msg.velocity,
      acceleration: msg.acceleration,
      msg_count: msg.msg_count,
    }
  }
}


