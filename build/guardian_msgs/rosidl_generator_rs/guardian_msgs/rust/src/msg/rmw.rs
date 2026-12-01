#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "guardian_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guardian_msgs__msg__GuardianEnvelope() -> *const std::ffi::c_void;
}

#[link(name = "guardian_msgs__rosidl_generator_c")]
extern "C" {
    fn guardian_msgs__msg__GuardianEnvelope__init(msg: *mut GuardianEnvelope) -> bool;
    fn guardian_msgs__msg__GuardianEnvelope__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GuardianEnvelope>, size: usize) -> bool;
    fn guardian_msgs__msg__GuardianEnvelope__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GuardianEnvelope>);
    fn guardian_msgs__msg__GuardianEnvelope__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GuardianEnvelope>, out_seq: *mut rosidl_runtime_rs::Sequence<GuardianEnvelope>) -> bool;
}

// Corresponds to guardian_msgs__msg__GuardianEnvelope
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Envolvente de seguridad calculada por el Guardian (v3). NO es un comando de conduccion:
/// son TOPES que el actuador debe respetar. Solo puede restringir (nunca suma aceleracion,
/// nunca pide mas direccion de la que pide el conductor).
///
/// Publicado a frecuencia FIJA (aunque nada cambie), para que un Guardian colgado se note
/// como un `counter` que no sube y no como silencio ambiguo. El consumidor debe verificar
/// que `counter` incremento desde el mensaje anterior.
///
/// Convenciones (REP-103): angulos de RUEDA en rad, positivo a la izquierda; SI.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GuardianEnvelope {
    /// stamp = instante del calculo (reloj ROS); frame_id vacio
    pub header: std_msgs::msg::rmw::Header,

    /// DEBE subir en cada mensaje
    pub counter: u16,

    /// STATE_*
    pub state: u8,

    /// false => envolvente neutra (OFF); no aplicar nada
    pub active: bool,

    /// mascara de REASON_*
    pub reason: u16,

    /// m/s, velocidad corregida usada (ultima valida)
    pub speed: f32,

    /// m/s, tope de velocidad. Primario: el actuador lo hace cumplir
    pub speed_cap: f32,

    /// m/s^2 <= 0, peticion de freno mientras el Guardian vive (auxiliar)
    pub brake_request: f32,

    /// rad de rueda >= 0, tope duro de |angulo|
    pub steer_limit: f32,

    /// rad de rueda con signo: la demanda ya suavizada (NaN si no hay demanda)
    pub steer_shaped: f32,

    /// rad/s de rueda
    pub steer_rate_limit: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub speed_limit_active: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub lateral_limit_active: bool,

}

impl GuardianEnvelope {
    /// bandera enabled = false: el Guardian NO limita nada (envolvente neutra)
    pub const STATE_OFF: u8 = 0;

    /// esperando la primera velocidad valida
    pub const STATE_INIT: u8 = 1;

    /// supervisando con los limites normales
    pub const STATE_NOMINAL: u8 = 2;

    /// modo limitado: el tope baja hasta el piso y espera reinicio explicito
    pub const STATE_LIMP: u8 = 3;

    /// sin velocidad valida
    pub const REASON_SPEED_STALE: u16 = 1;

    /// sin demanda de direccion valida (solo degrada el suavizado)
    pub const REASON_STEER_STALE: u16 = 2;

    /// falla declarada desde fuera
    pub const REASON_EXTERNAL_FAULT: u16 = 4;

    /// bandera enabled = false
    pub const REASON_DISABLED: u16 = 8;

    /// en LIMP, esperando reinicio explicito
    pub const REASON_LIMP_HOLD: u16 = 16;

    /// limite de zona sin dato valido/fresco (informativo; no lleva a LIMP)
    pub const REASON_ZONE_STALE: u16 = 32;

}


impl Default for GuardianEnvelope {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guardian_msgs__msg__GuardianEnvelope__init(&mut msg as *mut _) {
        panic!("Call to guardian_msgs__msg__GuardianEnvelope__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GuardianEnvelope {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__GuardianEnvelope__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__GuardianEnvelope__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__GuardianEnvelope__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GuardianEnvelope {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GuardianEnvelope where Self: Sized {
  const TYPE_NAME: &'static str = "guardian_msgs/msg/GuardianEnvelope";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guardian_msgs__msg__GuardianEnvelope() }
  }
}


#[link(name = "guardian_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guardian_msgs__msg__AdasModelStatus() -> *const std::ffi::c_void;
}

#[link(name = "guardian_msgs__rosidl_generator_c")]
extern "C" {
    fn guardian_msgs__msg__AdasModelStatus__init(msg: *mut AdasModelStatus) -> bool;
    fn guardian_msgs__msg__AdasModelStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AdasModelStatus>, size: usize) -> bool;
    fn guardian_msgs__msg__AdasModelStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AdasModelStatus>);
    fn guardian_msgs__msg__AdasModelStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AdasModelStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<AdasModelStatus>) -> bool;
}

// Corresponds to guardian_msgs__msg__AdasModelStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Estado del Speedgoat ADAS SIMULADO (speedgoat_adas_mock_node). SOLO PRUEBAS en lazo abierto.
/// No es un comando para el vehiculo. brake_applied es la SOLICITUD del modelo; no se aplica a nada.
/// Los valores de modo y causa son los de speedgoat_adas_model.hpp (el nodo lo comprueba al compilar).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AdasModelStatus {
    /// stamp = reloj del nodo mock al calcular
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mode: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub cause: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub adas_enable: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub autonomous: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub envelope_fresh: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub envelope_ever_trusted: bool,

    /// s desde el ultimo avance valido del contador; -1 si nunca
    pub envelope_age_s: f32,

    /// de la ultima envolvente confiable (255 = ninguna)
    pub guardian_state: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub guardian_active: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub guardian_reason: u16,

    /// velocidad medida del bag fresca y numerica
    pub v_valid: bool,

    /// m/s (NaN si no valida)
    pub v_meas: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub driver_braking: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub driver_brake_valid: bool,

    /// m/s
    pub speed_cap_used: f32,

    /// solicitud tal como llego en la envolvente (NaN si no hay confiable)
    pub brake_env: f32,

    /// calculo propio, diagnostico (NaN si no aplica)
    pub brake_own_law: f32,

    /// tras limites propios y prioridad del conductor, antes de rampas
    pub brake_target: f32,

    /// SOLICITUD FINAL del modelo (<= 0), tras rampas
    pub brake_applied: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rx_count: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rx_invalid: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rx_repeat: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub rx_anomaly: u32,

}

impl AdasModelStatus {
    /// adas_enable=false (desactivacion explicita): libera, sin LIMP
    pub const MODE_DISABLED: u8 = 0;

    /// esperando envolvente (gracia) o el Guardian reporta OFF / INIT
    pub const MODE_STANDBY: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_NOMINAL: u8 = 2;

    /// el Guardian reporta LIMP, o candado propio por perdida de comunicacion
    pub const MODE_LIMP: u8 = 3;

    /// adas_enable=true con autonomous=true: se descarta
    pub const MODE_EXCLUDED: u8 = 4;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_ADAS_DISABLED: u32 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_AUTONOMOUS: u32 = 2;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_AWAIT_ENVELOPE: u32 = 4;

    /// no llega ningun mensaje en t_env
    pub const CAUSE_COMM_LOSS: u32 = 8;

    /// llegan mensajes, el contador no avanza / resincronizando
    pub const CAUSE_COUNTER_STALL: u32 = 16;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_INVALID_VALUES: u32 = 32;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_GUARDIAN_OFF: u32 = 64;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_GUARDIAN_INIT: u32 = 128;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_GUARDIAN_LIMP: u32 = 256;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_GUARDIAN_SPEED_STALE: u32 = 512;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_LIMP_LATCHED: u32 = 1024;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_RECOVERING: u32 = 2048;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_MODEL_SPEED_INVALID: u32 = 4096;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_DRIVER_BRAKE: u32 = 8192;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAUSE_RESET_IGNORED: u32 = 16384;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const GUARDIAN_STATE_UNKNOWN: u8 = 255;

}


impl Default for AdasModelStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guardian_msgs__msg__AdasModelStatus__init(&mut msg as *mut _) {
        panic!("Call to guardian_msgs__msg__AdasModelStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AdasModelStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__AdasModelStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__AdasModelStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__AdasModelStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AdasModelStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AdasModelStatus where Self: Sized {
  const TYPE_NAME: &'static str = "guardian_msgs/msg/AdasModelStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guardian_msgs__msg__AdasModelStatus() }
  }
}


#[link(name = "guardian_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guardian_msgs__msg__ZoneSpeedLimit() -> *const std::ffi::c_void;
}

#[link(name = "guardian_msgs__rosidl_generator_c")]
extern "C" {
    fn guardian_msgs__msg__ZoneSpeedLimit__init(msg: *mut ZoneSpeedLimit) -> bool;
    fn guardian_msgs__msg__ZoneSpeedLimit__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ZoneSpeedLimit>, size: usize) -> bool;
    fn guardian_msgs__msg__ZoneSpeedLimit__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ZoneSpeedLimit>);
    fn guardian_msgs__msg__ZoneSpeedLimit__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ZoneSpeedLimit>, out_seq: *mut rosidl_runtime_rs::Sequence<ZoneSpeedLimit>) -> bool;
}

// Corresponds to guardian_msgs__msg__ZoneSpeedLimit
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Limite de velocidad de la zona donde circula el vehiculo. Lo publica un nodo EXTERNO al Guardian
/// (mapa, geovalla, etc.) y el Guardian lo consume. NO es un comando: es un dato que SOLO puede
/// bajar el tope del Guardian (el Guardian nunca pasa de su max_longitudinal_speed_mps).
///
/// Topico:  /zone/speed_limit
/// QoS:     publicar RELIABLE, depth 10. El Guardian se suscribe BEST_EFFORT (compatible con ambos).
/// Periodo: publicar a frecuencia FIJA (acordado 10 Hz) aunque el valor no cambie: el Guardian usa
///          la llegada de mensajes como latido. Si dejan de llegar (o valid=false), conserva el ultimo
///          valor `zone_hold_s` y despues usa su respaldo.
///
/// Convenciones: SI. El Guardian mide la frescura con SU reloj (hora de llegada), no con header.stamp.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ZoneSpeedLimit {
    /// stamp = instante de publicacion (reloj ROS); frame_id vacio
    pub header: std_msgs::msg::rmw::Header,

    /// identificador de la zona (solo se registra; 0 = sin zona)
    pub zone_id: u32,

    /// m/s, limite de velocidad de la zona. Debe ser finito y > 0
    pub limit_mps: f32,

    /// false => el nodo de zona declara que NO tiene un limite confiable
    pub valid: bool,

}



impl Default for ZoneSpeedLimit {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guardian_msgs__msg__ZoneSpeedLimit__init(&mut msg as *mut _) {
        panic!("Call to guardian_msgs__msg__ZoneSpeedLimit__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ZoneSpeedLimit {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__ZoneSpeedLimit__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__ZoneSpeedLimit__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__ZoneSpeedLimit__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ZoneSpeedLimit {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ZoneSpeedLimit where Self: Sized {
  const TYPE_NAME: &'static str = "guardian_msgs/msg/ZoneSpeedLimit";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guardian_msgs__msg__ZoneSpeedLimit() }
  }
}


#[link(name = "guardian_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__guardian_msgs__msg__SteeringLimits() -> *const std::ffi::c_void;
}

#[link(name = "guardian_msgs__rosidl_generator_c")]
extern "C" {
    fn guardian_msgs__msg__SteeringLimits__init(msg: *mut SteeringLimits) -> bool;
    fn guardian_msgs__msg__SteeringLimits__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SteeringLimits>, size: usize) -> bool;
    fn guardian_msgs__msg__SteeringLimits__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SteeringLimits>);
    fn guardian_msgs__msg__SteeringLimits__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SteeringLimits>, out_seq: *mut rosidl_runtime_rs::Sequence<SteeringLimits>) -> bool;
}

// Corresponds to guardian_msgs__msg__SteeringLimits
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Limites dinamicos de direccion para la asistencia lateral (conduccion manual, autonomous = 0).
/// Los calcula el Guardian en funcion de la velocidad y la aceleracion lateral permitida (0.3 g) y
/// los consume el puente ROS->CAN, que los manda a la Speedgoat (trama CAN pc_lat_limits, ID 201 propuesto).
///
/// Topico:  /guardian/steering_limits
/// QoS:     publicar RELIABLE, depth 10. El puente se suscribe BEST_EFFORT (compatible con ambos).
/// Periodo: el del Guardian (50 Hz), SIEMPRE, tambien con enabled=false o con valid=false:
///          la Speedgoat usa el CONTADOR como latido. Si el Guardian deja de publicar, el contador
///          se congela y la Speedgoat declara la envolvente vencida.
///
/// Convenciones (REP-103): angulos de RUEDA (no de volante ni de motor) en radianes, + izquierda.
/// La conversion a volante/motor (relacion de direccion, cero y signos) la hace la Speedgoat.
/// Son LIMITES ADMISIBLES, no posiciones objetivo: nunca se interpretan como un setpoint.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SteeringLimits {
    /// stamp = instante de publicacion (reloj ROS)
    pub header: std_msgs::msg::rmw::Header,

    /// +1 por mensaje publicado (desborda 255 -> 0). Solo avanza si el Guardian publica
    pub counter: u8,

    /// true = Guardian habilitado (/guardian/enable) Y velocidad dentro del rango de la asistencia
    /// (>= lateral_min_speed_mps, con histeresis). false = la Speedgoat apaga la asistencia
    /// sin falla ni alerta (OFF/REL). Es la habilitacion lateral.
    pub lat_enable: bool,

    /// false => NO usar los limites (ver reglas abajo); la Speedgoat retira la asistencia
    pub valid: bool,

    /// rad, limite del lado izquierdo (>= 0)
    pub limit_left_rad: f32,

    /// rad, limite del lado derecho (<= 0)
    pub limit_right_rad: f32,

    /// rad, donde empieza la zona de aproximacion a la izquierda (0 <= zona <= limite)
    pub zone_left_rad: f32,

    /// rad, donde empieza la zona de aproximacion a la derecha (limite <= zona <= 0)
    pub zone_right_rad: f32,

    /// m/s, velocidad con la que se calcularon los limites (solo registro; NO va por CAN)
    pub speed_used_mps: f32,

}



impl Default for SteeringLimits {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !guardian_msgs__msg__SteeringLimits__init(&mut msg as *mut _) {
        panic!("Call to guardian_msgs__msg__SteeringLimits__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SteeringLimits {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__SteeringLimits__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__SteeringLimits__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { guardian_msgs__msg__SteeringLimits__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SteeringLimits {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SteeringLimits where Self: Sized {
  const TYPE_NAME: &'static str = "guardian_msgs/msg/SteeringLimits";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__guardian_msgs__msg__SteeringLimits() }
  }
}


