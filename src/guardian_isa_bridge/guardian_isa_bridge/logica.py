"""Logica del puente ISA -> limite de zona, sin ROS (se prueba con pytest puro).

Entrada : limite de Guardian ISA en km/h (std_msgs/Float32, ~1 Hz, NaN = sin dato).
Salida  : lo que necesita guardian_msgs/ZoneSpeedLimit (limit_mps, valid, zone_id).

Reglas:
  - Un valor es valido si es finito, > 0 y <= max_kmh_valido. NaN, inf, 0, negativos o absurdos => valid=false.
  - El ultimo valor valido solo se republica mientras este FRESCO (llego hace <= timeout_entrada_s).
    Pasado ese tiempo se publica valid=false: el puente NO inventa datos; la retencion (zone_hold_s)
    y el respaldo los decide el Guardian, no el puente.
  - Un mensaje invalido invalida la salida de inmediato (no se conserva el valor anterior).
  - zone_id sube cada vez que aparece un limite valido nuevo (cambio de valor o regreso tras invalido).
    0 = sin limite valido. Al desbordar uint32 vuelve a 1.
"""
import math
from dataclasses import dataclass

KMH_A_MPS = 1.0 / 3.6
_UINT32_MAX = 2 ** 32 - 1


@dataclass(frozen=True)
class SalidaZona:
    limit_mps: float
    valid: bool
    zone_id: int


def kmh_valido(kmh, max_kmh_valido):
    """True si kmh es un limite utilizable."""
    try:
        v = float(kmh)
    except (TypeError, ValueError):
        return False
    return math.isfinite(v) and 0.0 < v <= max_kmh_valido


class PuenteIsa:
    """Estado del puente. Los tiempos son segundos de un reloj monotonico (el que de el llamador)."""

    def __init__(self, timeout_entrada_s=3.0, max_kmh_valido=200.0):
        if not (timeout_entrada_s > 0.0):
            raise ValueError('timeout_entrada_s debe ser > 0')
        if not (max_kmh_valido > 0.0):
            raise ValueError('max_kmh_valido debe ser > 0')
        self.timeout_entrada_s = float(timeout_entrada_s)
        self.max_kmh_valido = float(max_kmh_valido)
        self._limite_kmh = None     # ultimo limite valido recibido
        self._ultimo_valido = False  # el ultimo mensaje recibido era valido
        self._t_ultimo = None        # hora del ultimo mensaje (valido o no)
        self._zone_id = 0

    def recibir(self, kmh, t):
        """Registra un mensaje de ISA que llego en el instante t."""
        self._t_ultimo = float(t)
        if not kmh_valido(kmh, self.max_kmh_valido):
            self._ultimo_valido = False
            return
        v = float(kmh)
        nuevo = (not self._ultimo_valido) or self._limite_kmh is None or v != self._limite_kmh
        self._limite_kmh = v
        self._ultimo_valido = True
        if nuevo:
            self._zone_id = 1 if self._zone_id >= _UINT32_MAX else self._zone_id + 1

    def fresco(self, t):
        """True si el ultimo mensaje llego hace <= timeout_entrada_s."""
        if self._t_ultimo is None:
            return False
        edad = float(t) - self._t_ultimo
        return 0.0 <= edad <= self.timeout_entrada_s

    def salida(self, t):
        """Lo que se publica en el instante t."""
        if self._ultimo_valido and self.fresco(t):
            return SalidaZona(self._limite_kmh * KMH_A_MPS, True, self._zone_id)
        return SalidaZona(0.0, False, 0)
