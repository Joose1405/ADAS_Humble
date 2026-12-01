# leader_selector output: the current designation and its per-cycle validation.
#
# ONE MESSAGE, NOT TWO. The binding and its verdict are meaningless apart, and
# on separate topics a consumer could pair a fresh verdict with a stale
# designation. Same reasoning as path_id correlating SpeedLimit to
# ReferencePath.
#
# Under manual designation the selector no longer CHOOSES -- it VALIDATES.
# No scoring, no argmax, no automatic switching. A failing check degrades or
# breaks the lock; it never silently re-targets.

uint16 CHECK_NONE=0
uint16 CHECK_ID_MISSING=1             # designated id absent from the track list
uint16 CHECK_ID_RECYCLED=2            # id present but track_created differs
uint16 CHECK_CLASS_CHANGED=4          # no longer classified as a vehicle
uint16 CHECK_SIZE_MISMATCH=8          # extent outside tolerance of the snapshot
uint16 CHECK_POSITION_JUMP=16         # implausible step between cycles
uint16 CHECK_OFF_TRAIL=32             # diverged from the accumulated trail
uint16 CHECK_NO_ASSOCIATION=64        # tracker predicting, no detection used
uint16 CHECK_AMBIGUOUS_NEIGHBOUR=128  # another track close enough to swap with
uint16 CHECK_OUT_OF_RANGE=256         # beyond usable range or behind the ego

std_msgs/Header header
uint16 counter

# ---- the binding ----------------------------------------------------------
# track_id alone is NOT a durable handle: trackers recycle ids after a track
# dies. The binding is the pair (track_id, track_created) and BOTH must match
# for the designation to hold.
uint32 track_id
builtin_interfaces/Time track_created
builtin_interfaces/Time designated_at
string operator_id

# ---- verdict --------------------------------------------------------------
av_msgs/LeaderLock lock
uint16 failed_checks                # bitwise OR of CHECK_*
bool designation_changed            # established, cleared or broken this cycle.
                                    #   Trail builder MUST rebuild on this.

# ---- quality scalars ------------------------------------------------------
# Exposed rather than collapsed into one 0-1 score, because each drives a
# different response and a scalar loses which check is failing.
float32 ambiguity_margin            # m, distance to the nearest OTHER confirmed
                                    #   track. Small means a swap would be
                                    #   undetectable. Drives CHECK_AMBIGUOUS_NEIGHBOUR.
float32 trail_offset                # m, perpendicular distance to the trail
float32 size_residual               # m, extent difference vs the snapshot
uint32 consecutive_valid            # cycles since the last failing check
uint32 consecutive_invalid          # cycles since the last fully valid one.
                                    #   Counted once here rather than
                                    #   reimplemented by every consumer.
