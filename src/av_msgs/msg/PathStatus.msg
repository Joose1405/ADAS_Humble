# Health of the reference path, published every cycle whether or not the
# optimizer succeeded. Publication is deliberately decoupled from solve
# success: gating publication on convergence produces silent dropouts exactly
# when the situation is hardest.
#
# Carries no terminal condition. That is a property of the speed envelope and
# lives in SpeedLimit; the supervisor learns that leader data is stale from
# LeaderState.mode, which is more authoritative than inferring it from a
# terminal-condition tier.

uint8 STATUS_VALID=0
uint8 STATUS_STALE=1             # republished previous path, inputs aged
uint8 STATUS_DEGRADED=2          # usable but constraint relaxed or too short
uint8 STATUS_FAILED=3            # optimizer failed, previous path republished

# Planner-local reasons. NOT SystemState/Reason values — those are supervisor
# state-entry reasons, a different vocabulary. Local constants rather than a
# typed message because these describe this message's own state and are not
# meaningful detached from it.
uint16 REASON_NONE=0
uint16 REASON_SOLVER_DIVERGED=1
uint16 REASON_MAX_ITERATIONS=2
uint16 REASON_NO_TRAIL_RECEIVED=3    # nothing published on the trail topic
uint16 REASON_TRAIL_TOO_SHORT=4      # trail present but shorter than the window
uint16 REASON_EGO_OFF_TRAIL=5        # ego beyond max_ego_offset from the trail.
                                     #   OPERATOR RESPONSE: check control and
                                     #   localization, not the optimizer — the
                                     #   follower has diverged from the leader's
                                     #   line, which planning only observes.
uint16 REASON_OBSTACLE_INFEASIBLE=6
uint16 REASON_CURVATURE_FALLBACK=7
uint16 REASON_DEADLINE_EXCEEDED=8
uint16 REASON_NO_EGO_ODOM=9          # trail arrived, follower odometry did not.
                                     #   Distinct from REASON_NO_TRAIL_RECEIVED:
                                     #   the operator response is to check the
                                     #   follower's localization, not the leader
                                     #   link.
# The leader, as perception reports it (D9). Both DEGRADE a valid path rather
# than failing it: the geometry already planned is still true, what has changed
# is how much the terminal speed can be trusted.
uint16 REASON_LEADER_COASTING=11     # the leader estimate is propagated, not
                                     #   measured: LeaderState.MODE_COASTING.
                                     #   The terminal condition drops the
                                     #   leader's speed tier while this holds.
uint16 REASON_LEADER_LOST=12         # LeaderState.MODE_LOST -- no credible
                                     #   leader. Reported as soon as the
                                     #   estimator says so, rather than waiting
                                     #   for the trail to fall silent, which
                                     #   takes another trail_stale_sec.

uint16 REASON_OBSTACLES_STALE=10     # the obstacle list is older than the
                                     #   planner's limit: the path was planned
                                     #   against a scene that may have changed.
                                     #   Reported as STATUS_DEGRADED. OPERATOR
                                     #   RESPONSE: check the obstacle source
                                     #   (tracker, or costmap extractor), not
                                     #   the optimizer.

std_msgs/Header header
uint32 path_id                   # the path this status describes
uint8 status
uint16 reason_code               # REASON_* above
float32 leader_data_age          # s, age of the leader data this path was built from
float32 path_length              # m, usable length ahead of the ego
float32 required_stop_distance   # m of path_length the ego needs. With a fresh
                                 #   gap and leader speed from trail_gap (since
                                 #   2026-10-28, planner stop_check safe_gap): the
                                 #   bumper gap to stop behind the leader if it
                                 #   brakes now, v_e^2/2a - v_l^2/2a_l + v_e*t_react,
                                 #   plus how far the path runs past the leader's
                                 #   rear bumper. Otherwise: stopping to zero from
                                 #   the currently permitted speed.
bool stop_distance_satisfied     # path_length >= required_stop_distance
float32 solve_time               # s
float32 max_curvature            # 1/m
float32 min_clearance            # m, worst-case obstacle margin. 1e9 when no
                                 #   obstacle is in range: a "none" marker, not a
                                 #   distance, so show it as such. 0 before the
                                 #   first solve (STATUS_FAILED, NO_TRAIL_RECEIVED).
uint32 consecutive_failures
