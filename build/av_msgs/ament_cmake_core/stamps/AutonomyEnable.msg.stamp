# The dead-man, and the two actuation gates. Published ONLY by the supervisor;
# no other node may generate, regenerate or modify it. vehicle_interface
# forwards it verbatim.
#
# Ceasing to publish is the primary disengagement mechanism. It signals
# supervisor LIVENESS, not system health: the supervisor keeps publishing
# through degraded coast and hand-back, because those need the authority this
# message grants.
#
# TWO GATES, ONE COUNTER, ONE DEAD-MAN. Losing the heartbeat drops both, so
# the hard chain is unchanged by the split.
#
#   relays_enable      -> spdg_enable_relays.   Energise the actuators.
#   autonomous_enable  -> sys_autonomous_enable. Execute AV commands.
#
# autonomous_enable IS A COMMAND-SOURCE SELECTOR, not an enable. With relays
# closed and it false, the Speedgoat drives the actuators to follow the BACKUP
# DRIVER's speed and steering inputs -- energised but transparent. The driver
# is still driving. Setting it true switches the command source from the
# driver to the AV stack.
#
# Two consequences worth stating, because they are not obvious:
#
#   1. Being armed while waiting for the operator is benign. The exposure in
#      READY is not "live actuators with a speed cap the PC politely asks
#      for"; it is "actuators mirroring the driver", enforced in the
#      real-time target.
#
#   2. Disengagement is not a drop to unpowered. Clearing autonomous_enable
#      returns the actuators to driver-following immediately, which is the
#      behaviour of an ordinary ACC disengage rather than an uncommanded
#      vehicle. Relays can then open at leisure.
#
# INVARIANT: autonomous_enable MUST NOT be true while relays_enable is false.
# The reverse is normal and is the whole point of the split.

std_msgs/Header header
uint16 counter                   # MUST increment every message
bool relays_enable
bool autonomous_enable
