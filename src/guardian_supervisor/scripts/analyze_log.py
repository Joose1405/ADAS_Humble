#!/usr/bin/env python3
"""Resumen y grafica del registro del Guardian v3 (guardian_log.csv del nodo ROS o de tools/replay_events).

Uso:
    python3 analyze_log.py registro.csv [--png salida.png] [--title "texto"]

Columnas esperadas (las dos fuentes escriben lo mismo):
    t, v, v_cap, brake_request, steer_demand, steer_shaped, steer_limit, a_lat_demand,
    a_lat_out, state, speed_limit_active, lateral_limit_active, reason, enabled, speed_valid
"""
import argparse
import sys

import numpy as np
import pandas as pd

STATE = {0: "OFF", 1: "INIT", 2: "NOMINAL", 3: "LIMP"}


def episodes(mask, t):
    """Rachas continuas de True -> lista de (inicio, duracion)."""
    m = np.asarray(mask, dtype=bool).astype(int)
    d = np.diff(np.r_[0, m, 0])
    starts, ends = np.flatnonzero(d == 1), np.flatnonzero(d == -1)
    dt = np.median(np.diff(t)) if len(t) > 1 else 0.0
    return [(t[s], (t[e - 1] - t[s]) + dt) for s, e in zip(starts, ends)]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("csv")
    ap.add_argument("--png")
    ap.add_argument("--title", default="Guardian v3 - replay en lazo abierto")
    a = ap.parse_args()

    d = pd.read_csv(a.csv)
    t = d.t.values
    dt = np.median(np.diff(t))
    dur = t[-1] - t[0]
    print(f"\n== {a.csv}: {len(d)} filas, {dur:.1f} s, ciclo {dt*1000:.0f} ms, v max {d.v.max():.2f} m/s ({d.v.max()*3.6:.1f} km/h)")

    print("\nTiempo por estado:")
    for s, name in STATE.items():
        m = (d.state == s).values
        if m.any():
            print(f"  {name:8s} {m.sum()*dt:8.1f} s  ({m.mean()*100:5.1f} %)")

    for label, col in (("Limite de velocidad (peticion de freno)", "speed_limit_active"),
                       ("Limite lateral (suavizado de direccion)", "lateral_limit_active")):
        m = d[col].astype(bool).values
        ep = episodes(m, t)
        print(f"\n{label}:")
        print(f"  activo {m.sum()*dt:.1f} s ({m.mean()*100:.2f} % del tiempo) en {len(ep)} episodios")
        if ep:
            durs = [e[1] for e in ep]
            print(f"  duracion de episodio: mediana {np.median(durs):.2f} s, maxima {max(durs):.2f} s")

    if (d.speed_limit_active == 1).any():
        print(f"  peticion de freno maxima: {d.brake_request.min():.2f} m/s2")
    if (d.lateral_limit_active == 1).any():
        m = d.lateral_limit_active == 1
        red = (d.a_lat_demand - d.a_lat_out)[m]
        pct = 100 * red / d.a_lat_demand[m]
        print(f"  recorte lateral: mediana {red.median():.2f} m/s2 ({pct.median():.0f} %), maximo {red.max():.2f} m/s2 ({pct.max():.0f} %)")
        print(f"  a_lat pedida maxima {d.a_lat_demand.max():.2f} -> tras el Guardian {d.a_lat_out.max():.2f} m/s2")

    limp = (d.state == 3).values
    if limp.any():
        i0 = np.flatnonzero(limp)[0]
        print(f"\nModo LIMITADO: entra en t={t[i0]:.2f} s con tope {d.v_cap.iloc[i0]:.2f} m/s; "
              f"tope final {d.v_cap.iloc[-1]:.2f} m/s; sale: {'si' if (d.state.iloc[-1] != 3) else 'no (necesita reinicio)'}")

    if a.png:
        import matplotlib
        matplotlib.use("Agg")
        import matplotlib.pyplot as plt
        fig, ax = plt.subplots(4, 1, figsize=(12, 9), sharex=True)
        ax[0].plot(t, d.v * 3.6, lw=0.8, label="velocidad corregida")
        ax[0].plot(t, d.v_cap * 3.6, lw=0.8, color="tab:red", label="tope del Guardian")
        ax[0].set_ylabel("km/h"); ax[0].legend(loc="upper right")
        ax[1].plot(t, d.a_lat_demand, lw=0.6, color="tab:gray", label="a lateral pedida")
        ax[1].plot(t, d.a_lat_out, lw=0.8, color="tab:blue", label="tras el Guardian")
        ax[1].axhline(2.94, color="tab:red", lw=0.6, ls="--")
        ax[1].set_ylabel("m/s2"); ax[1].legend(loc="upper right")
        ax[2].plot(t, d.brake_request, lw=0.8, color="tab:purple")
        ax[2].set_ylabel("freno pedido m/s2")
        ax[3].step(t, d.state, where="post", color="k", lw=0.8)
        ax[3].set_yticks([0, 1, 2, 3]); ax[3].set_yticklabels(["OFF", "INIT", "NOMINAL", "LIMP"])
        ax[3].set_xlabel("t [s]")
        for x in ax:
            x.grid(alpha=0.25)
        fig.suptitle(a.title)
        fig.tight_layout()
        fig.savefig(a.png, dpi=110)
        print(f"\ngrafica: {a.png}")


if __name__ == "__main__":
    sys.exit(main())
