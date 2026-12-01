# Operator interface to leader_selector. The human picks the leader.
#
# snapshot_id matters more than it looks. The operator points at a DISPLAY,
# which is already one pipeline latency old by the time they touch it. The
# selector must validate the pick against the frame the operator actually saw,
# not against the current frame -- otherwise a track that appeared or moved in
# between silently changes what was designated.

uint8 ACTION_NONE=0
uint8 ACTION_DESIGNATE=1
uint8 ACTION_CLEAR=2         # drop the designation, return to NONE

std_msgs/Header header
uint8 action
uint32 track_id
builtin_interfaces/Time track_created   # from the displayed snapshot
uint32 snapshot_id                      # which object-list frame was displayed
string operator_id
