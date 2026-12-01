#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to guardian_msgs__msg__GuardianEnvelope
/// Envolvente de seguridad calculada por el Guardian (v3). NO es un comando de conduccion:
/// son TOPES que el actuador debe respetar. Solo puede restringir (nunca suma aceleracion,
/// nunca pide mas direccion de la que pide el conductor).
///
/// Publicado a frecuencia FIJA (aunque nada cambie), para que un Guardian colgado se note
/// como un `counter` que no sube y no como silencio ambiguo. El consumidor debe verificar
/// que `counter` incremento desde el mensaje anterior.
///
/// Convenciones (REP-103): angulos de RUEDA en rad, positivo a la izquierda; SI.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GuardianEnvelope {
    /// stamp = instante del calculo (reloj ROS); frame_id vacio
    pub header: std_msgs::msg::Header,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::GuardianEnvelope::default())
  }
}

impl rosidl_runtime_rs::Message for GuardianEnvelope {
  type RmwMsg = super::msg::rmw::GuardianEnvelope;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        counter: msg.counter,
        state: msg.state,
        active: msg.active,
        reason: msg.reason,
        speed: msg.speed,
        speed_cap: msg.speed_cap,
        brake_request: msg.brake_request,
        steer_limit: msg.steer_limit,
        steer_shaped: msg.steer_shaped,
        steer_rate_limit: msg.steer_rate_limit,
        speed_limit_active: msg.speed_limit_active,
        lateral_limit_active: msg.lateral_limit_active,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      counter: msg.counter,
      state: msg.state,
      active: msg.active,
      reason: msg.reason,
      speed: msg.speed,
      speed_cap: msg.speed_cap,
      brake_request: msg.brake_request,
      steer_limit: msg.steer_limit,
      steer_shaped: msg.steer_shaped,
      steer_rate_limit: msg.steer_rate_limit,
      speed_limit_active: msg.speed_limit_active,
      lateral_limit_active: msg.lateral_limit_active,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      counter: msg.counter,
      state: msg.state,
      active: msg.active,
      reason: msg.reason,
      speed: msg.speed,
      speed_cap: msg.speed_cap,
      brake_request: msg.brake_request,
      steer_limit: msg.steer_limit,
      steer_shaped: msg.steer_shaped,
      steer_rate_limit: msg.steer_rate_limit,
      speed_limit_active: msg.speed_limit_active,
      lateral_limit_active: msg.lateral_limit_active,
    }
  }
}


// Corresponds to guardian_msgs__msg__AdasModelStatus
/// Estado del Speedgoat ADAS SIMULADO (speedgoat_adas_mock_node). SOLO PRUEBAS en lazo abierto.
/// No es un comando para el vehiculo. brake_applied es la SOLICITUD del modelo; no se aplica a nada.
/// Los valores de modo y causa son los de speedgoat_adas_model.hpp (el nodo lo comprueba al compilar).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AdasModelStatus {
    /// stamp = reloj del nodo mock al calcular
    pub header: std_msgs::msg::Header,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::AdasModelStatus::default())
  }
}

impl rosidl_runtime_rs::Message for AdasModelStatus {
  type RmwMsg = super::msg::rmw::AdasModelStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        mode: msg.mode,
        cause: msg.cause,
        adas_enable: msg.adas_enable,
        autonomous: msg.autonomous,
        envelope_fresh: msg.envelope_fresh,
        envelope_ever_trusted: msg.envelope_ever_trusted,
        envelope_age_s: msg.envelope_age_s,
        guardian_state: msg.guardian_state,
        guardian_active: msg.guardian_active,
        guardian_reason: msg.guardian_reason,
        v_valid: msg.v_valid,
        v_meas: msg.v_meas,
        driver_braking: msg.driver_braking,
        driver_brake_valid: msg.driver_brake_valid,
        speed_cap_used: msg.speed_cap_used,
        brake_env: msg.brake_env,
        brake_own_law: msg.brake_own_law,
        brake_target: msg.brake_target,
        brake_applied: msg.brake_applied,
        rx_count: msg.rx_count,
        rx_invalid: msg.rx_invalid,
        rx_repeat: msg.rx_repeat,
        rx_anomaly: msg.rx_anomaly,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      mode: msg.mode,
      cause: msg.cause,
      adas_enable: msg.adas_enable,
      autonomous: msg.autonomous,
      envelope_fresh: msg.envelope_fresh,
      envelope_ever_trusted: msg.envelope_ever_trusted,
      envelope_age_s: msg.envelope_age_s,
      guardian_state: msg.guardian_state,
      guardian_active: msg.guardian_active,
      guardian_reason: msg.guardian_reason,
      v_valid: msg.v_valid,
      v_meas: msg.v_meas,
      driver_braking: msg.driver_braking,
      driver_brake_valid: msg.driver_brake_valid,
      speed_cap_used: msg.speed_cap_used,
      brake_env: msg.brake_env,
      brake_own_law: msg.brake_own_law,
      brake_target: msg.brake_target,
      brake_applied: msg.brake_applied,
      rx_count: msg.rx_count,
      rx_invalid: msg.rx_invalid,
      rx_repeat: msg.rx_repeat,
      rx_anomaly: msg.rx_anomaly,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      mode: msg.mode,
      cause: msg.cause,
      adas_enable: msg.adas_enable,
      autonomous: msg.autonomous,
      envelope_fresh: msg.envelope_fresh,
      envelope_ever_trusted: msg.envelope_ever_trusted,
      envelope_age_s: msg.envelope_age_s,
      guardian_state: msg.guardian_state,
      guardian_active: msg.guardian_active,
      guardian_reason: msg.guardian_reason,
      v_valid: msg.v_valid,
      v_meas: msg.v_meas,
      driver_braking: msg.driver_braking,
      driver_brake_valid: msg.driver_brake_valid,
      speed_cap_used: msg.speed_cap_used,
      brake_env: msg.brake_env,
      brake_own_law: msg.brake_own_law,
      brake_target: msg.brake_target,
      brake_applied: msg.brake_applied,
      rx_count: msg.rx_count,
      rx_invalid: msg.rx_invalid,
      rx_repeat: msg.rx_repeat,
      rx_anomaly: msg.rx_anomaly,
    }
  }
}


// Corresponds to guardian_msgs__msg__ZoneSpeedLimit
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

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ZoneSpeedLimit {
    /// stamp = instante de publicacion (reloj ROS); frame_id vacio
    pub header: std_msgs::msg::Header,

    /// identificador de la zona (solo se registra; 0 = sin zona)
    pub zone_id: u32,

    /// m/s, limite de velocidad de la zona. Debe ser finito y > 0
    pub limit_mps: f32,

    /// false => el nodo de zona declara que NO tiene un limite confiable
    pub valid: bool,

}



impl Default for ZoneSpeedLimit {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ZoneSpeedLimit::default())
  }
}

impl rosidl_runtime_rs::Message for ZoneSpeedLimit {
  type RmwMsg = super::msg::rmw::ZoneSpeedLimit;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        zone_id: msg.zone_id,
        limit_mps: msg.limit_mps,
        valid: msg.valid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      zone_id: msg.zone_id,
      limit_mps: msg.limit_mps,
      valid: msg.valid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      zone_id: msg.zone_id,
      limit_mps: msg.limit_mps,
      valid: msg.valid,
    }
  }
}


// Corresponds to guardian_msgs__msg__SteeringLimits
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

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SteeringLimits {
    /// stamp = instante de publicacion (reloj ROS)
    pub header: std_msgs::msg::Header,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SteeringLimits::default())
  }
}

impl rosidl_runtime_rs::Message for SteeringLimits {
  type RmwMsg = super::msg::rmw::SteeringLimits;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        counter: msg.counter,
        lat_enable: msg.lat_enable,
        valid: msg.valid,
        limit_left_rad: msg.limit_left_rad,
        limit_right_rad: msg.limit_right_rad,
        zone_left_rad: msg.zone_left_rad,
        zone_right_rad: msg.zone_right_rad,
        speed_used_mps: msg.speed_used_mps,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      counter: msg.counter,
      lat_enable: msg.lat_enable,
      valid: msg.valid,
      limit_left_rad: msg.limit_left_rad,
      limit_right_rad: msg.limit_right_rad,
      zone_left_rad: msg.zone_left_rad,
      zone_right_rad: msg.zone_right_rad,
      speed_used_mps: msg.speed_used_mps,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      counter: msg.counter,
      lat_enable: msg.lat_enable,
      valid: msg.valid,
      limit_left_rad: msg.limit_left_rad,
      limit_right_rad: msg.limit_right_rad,
      zone_left_rad: msg.zone_left_rad,
      zone_right_rad: msg.zone_right_rad,
      speed_used_mps: msg.speed_used_mps,
    }
  }
}


