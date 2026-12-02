"""Pruebas de la logica del puente (sin ROS):  python3 -m pytest src/guardian_isa_bridge/test/test_logica.py"""
import math
import os
import sys

import pytest

sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..'))
from guardian_isa_bridge.logica import PuenteIsa, kmh_valido  # noqa: E402


def test_sin_datos_es_invalido():
    p = PuenteIsa()
    s = p.salida(0.0)
    assert not s.valid and s.limit_mps == 0.0 and s.zone_id == 0


def test_convierte_kmh_a_mps():
    p = PuenteIsa()
    p.recibir(30.0, 10.0)
    s = p.salida(10.1)
    assert s.valid
    assert s.limit_mps == pytest.approx(30.0 / 3.6)
    assert s.zone_id == 1


@pytest.mark.parametrize('malo', [math.nan, math.inf, -math.inf, 0.0, -10.0, 250.0, None, 'abc'])
def test_valores_invalidos(malo):
    p = PuenteIsa(max_kmh_valido=200.0)
    p.recibir(malo, 0.0)
    assert not p.salida(0.1).valid


def test_limite_superior_incluido():
    assert kmh_valido(200.0, 200.0)
    assert not kmh_valido(200.01, 200.0)


def test_nan_invalida_de_inmediato():
    p = PuenteIsa()
    p.recibir(40.0, 0.0)
    assert p.salida(0.5).valid
    p.recibir(math.nan, 1.0)
    s = p.salida(1.0)
    assert not s.valid and s.zone_id == 0


def test_dato_viejo_se_invalida():
    p = PuenteIsa(timeout_entrada_s=3.0)
    p.recibir(50.0, 0.0)
    assert p.salida(3.0).valid          # justo en el limite sigue fresco
    assert not p.salida(3.01).valid     # pasado el timeout ya no se republica


def test_vuelve_a_ser_valido_con_dato_nuevo():
    p = PuenteIsa(timeout_entrada_s=1.0)
    p.recibir(50.0, 0.0)
    assert not p.salida(5.0).valid
    p.recibir(50.0, 5.0)
    assert p.salida(5.1).valid


def test_reloj_hacia_atras_no_cuenta_como_fresco():
    p = PuenteIsa()
    p.recibir(50.0, 10.0)
    assert not p.salida(9.0).valid


def test_zone_id_solo_sube_con_limite_nuevo():
    p = PuenteIsa()
    p.recibir(30.0, 0.0)
    p.recibir(30.0, 1.0)                 # mismo valor: misma zona
    assert p.salida(1.0).zone_id == 1
    p.recibir(20.0, 2.0)                 # cambio de valor: zona nueva
    assert p.salida(2.0).zone_id == 2
    p.recibir(math.nan, 3.0)
    p.recibir(20.0, 4.0)                 # regresa tras invalido: zona nueva
    assert p.salida(4.0).zone_id == 3


def test_zone_id_desborda_a_uno():
    p = PuenteIsa()
    p._zone_id = 2 ** 32 - 1
    p.recibir(30.0, 0.0)
    assert p.salida(0.0).zone_id == 1


@pytest.mark.parametrize('kw', [{'timeout_entrada_s': 0.0}, {'max_kmh_valido': -1.0}])
def test_parametros_invalidos(kw):
    with pytest.raises(ValueError):
        PuenteIsa(**kw)
