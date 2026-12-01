# Speed ceiling along the reference path, retaining spatial distribution.
#
# A single scalar minimum discards where the constraint binds, which makes a
# braking backward pass impossible: the controller cannot know whether the
# limit applies now or in forty metres.
#
# v_max IS POST-BACKWARD-PASS. It is a brake-feasible envelope: every point is
# reachable from the next by decelerating at decel_limit. Consumers clamp
# against it; they must NOT re-apply the pass.
#
# TIMESTAMP SEMANTICS — MIXED-AGE CONTENT:
#   header.stamp  = when `points` were solved
#   s_ego_stamp   = when `s_ego` was projected, updated every publish
#
# The header carries the OLDER of the two deliberately, so that the naive
# staleness check (now - header.stamp) returns true envelope age. Every
# degradation of the naive check is then toward caution. This is the general
# rule for mixed-age messages in this package.
#
# PUBLISHED AT A FIXED RATE, NOT PER SOLVE: the envelope is republished with
# an updated s_ego between solves, so a slow or failed optimizer shows as a
# stale status rather than as silence. Consequence: consecutive messages share
# a header.stamp until the next solve. A message_filters synchroniser will
# collapse them to solve rate — that is correct, not a dropped-message bug,
# because the arrays genuinely only gain information at solve rate.
#
# CONSUMER REQUIREMENT — READ LATEST-VALUE, DO NOT SYNCHRONISE. s_ego is the
# one field that updates at publish rate, and it exists to correct for ego
# motion since the solve. Time-matching this message against another topic on
# header.stamp yields the solve-instant s_ego and silently undoes that
# correction, sampling v_max at a point the vehicle has already passed. It
# fails permissive and leaves no trace.

uint8 TERMINAL_LEADER_AT_HORIZON=0   # leader's recorded speed at the last point
uint8 TERMINAL_LEADER_CURRENT=1      # leader's current speed
uint8 TERMINAL_WORST_CASE=2          # leader stale, worst-case curvature assumed
uint8 TERMINAL_ROUTE_PRIOR=3         # reserved: map or prior-lap curvature

# Offset from PathStatus.STATUS_* and distinctly prefixed on purpose. The
# vocabularies mirror each other because the envelope can be degraded while
# the path is fine (a stale leader forcing a worst-case terminal on a
# perfectly good path). Numeric alignment would let a mistaken cross-message
# comparison work by accident today and break silently later; the offset makes
# it fail on the first test and the prefix makes it look wrong to a reader.
uint8 ENVELOPE_VALID=10
uint8 ENVELOPE_STALE=11              # aged, republished with updated s_ego
uint8 ENVELOPE_DEGRADED=12           # infeasible solve or worst-case terminal
uint8 ENVELOPE_INVALID=13            # not usable, consumer must run its own fallback

std_msgs/Header header               # stamp = solve time of `points`
uint32 path_id                       # matches ReferencePath.path_id

builtin_interfaces/Time s_ego_stamp  # when s_ego was projected
float32 s_ego                        # m, ego's projection at s_ego_stamp.
                                     #   Sample v_max here for the live ceiling.

av_msgs/SpeedLimitPoint[] points     # ascending in s

float32 v_cap                        # m/s, flat ceiling applied before the pass;
                                     #   disambiguates self-binding points
float32 terminal_speed               # m/s, boundary condition at the last point
uint8 terminal_source              # TERMINAL_* above
float32 decel_limit                  # m/s^2, used for the backward pass, positive
uint8 status                         # ENVELOPE_* above, NOT PathStatus.STATUS_*
