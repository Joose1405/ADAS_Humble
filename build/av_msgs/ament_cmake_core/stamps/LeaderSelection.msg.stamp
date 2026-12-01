# Output of leader_selector. Published every cycle, whether or not a leader is
# designated -- silence must mean a dead node, never "nothing to report".
#
# This is NOT LeaderState. The estimator remains the sole publisher of
# LeaderState; this message carries the selector's verdict and the evidence
# behind it. Splitting them keeps one publisher per topic and lets the two
# nodes run at different rates.
#
# LOCK QUALITY -- why this message is more than a track_id
#
# Promotion from MODE_ACQUIRING to MODE_TRACKING is a JOINT decision that
# neither node can make alone:
#
#   selector owns   "is this the right object, and has that been stable"
#   estimator owns  "is the state estimate good enough to drive on"
#
# The estimator publishes `mode` but cannot evaluate the selector's half. The
# lock-quality fields below are that half, published so the estimator can AND
# them with its own dimension-completeness test.
#
# Both nodes count cycles, and that is correct rather than duplicated: they
# count different predicates over different quantities. Consequence worth
# knowing -- time to promote is the MAX of the two dwells, not either alone,
# so engagement can take longer than N_acquire suggests.

uint8 STATUS_NO_CANDIDATES=0     # nothing survived the gate
uint8 STATUS_BELOW_THRESHOLD=1   # candidates exist, none scored above score_min
uint8 STATUS_CONVERGING=2        # a leading candidate exists, dwell not yet met
uint8 STATUS_LOCKED=3            # designation stable and gates passed
uint8 STATUS_SWITCHING=4         # a challenger is accumulating dwell against the incumbent.
                                 #   NEVER SET by leader_latch_node: once
                                 #   latched, no other vehicle can become the
                                 #   leader, so there are no challengers. Kept
                                 #   for a selector that re-decides; a consumer
                                 #   must not treat its absence as a fault.
uint8 STATUS_LOST=5              # the designated track disappeared

uint8 PREDICTOR_NONE=0
uint8 PREDICTOR_YAW_RATE_ARC=1   # acquisition: ego curvature, wide corridor
uint8 PREDICTOR_LEADER_TRAIL=2   # maintenance: the leader's own measured path

std_msgs/Header header           # stamp = the object list's validity time,
                                 #   NOT publish time. Same rule as LeaderState.

uint8 status
uint32 designated_track_id       # 0 when there is no designation
bool designation_valid

# ---- lock quality: the selector's half of the promotion predicate ----------
bool gate_passed                 # designated candidate passed every gate
bool in_path_gate_passed         # p_in_path above threshold
bool confidence_gate_passed      # both confidences above their thresholds
float32 lock_score               # score of the designated candidate, 0.0-1.0
uint16 dwell_cycles              # consecutive cycles the designation has held
uint16 dwell_required            # N_acquire or N_switch, whichever applies now
float32 runner_up_margin         # how far ahead the designated candidate was,
                                 #   IN THE UNITS OF THE SELECTION RULE. Under
                                 #   nearest-ahead selection that is METRES of
                                 #   arc length to the next candidate, not a
                                 #   score difference: there is no score to
                                 #   subtract, and inventing one to fill this
                                 #   field would read as information nobody
                                 #   measured.
                                 #   SMALL MARGIN IS A WARNING: a leader chosen
                                 #   by a metre over a similar adjacent vehicle
                                 #   is a latch that could as easily have gone
                                 #   the other way. It matters MORE here than
                                 #   under a switching selector, because nothing
                                 #   re-examines the choice afterwards: this is
                                 #   the only record that the acquisition was
                                 #   ambiguous.

# ---- path prediction ------------------------------------------------------
uint8 path_predictor             # which predictor produced d_perp this cycle
float32 trail_length             # m, 0.0 if no trail. Drives the switch from
                                 #   arc to trail once it exceeds the minimum.

# ---- identity changes -----------------------------------------------------
bool track_id_changed            # ORIGINATES HERE. LeaderState.track_id_changed
                                 #   is the estimator forwarding this flag.
uint32 previous_track_id         # 0 if there was no prior designation

# ---- evidence -------------------------------------------------------------
av_msgs/LeaderCandidate[<=8] candidates   # designated first, then ranked.
                                 # Bounded to avoid allocation in the loop, and
                                 # because a scene with more than eight gated
                                 # candidates is not one to engage in anyway.

# ---- the proposal (fantastico_tracking, 2026-10-16) ------------------------
# While nothing is latched the selector still ranks the candidates every cycle;
# the best one is the PROPOSAL: the vehicle an engage would latch. The HMI shows
# it before the operator engages, so latching is never a surprise. An engage on
# a ready proposal latches exactly that vehicle on that cycle.
bool armed                       # the follower will latch: the operator engaged and
                                 #   no loss since (a loss disarms: engage again)
uint32 proposed_track_id         # 0 when there is no proposal or a leader is latched
uint16 proposal_dwell_cycles     # consecutive cycles it has been the best candidate
bool proposal_ready              # dwell met with a clear margin: an engage latches it now
