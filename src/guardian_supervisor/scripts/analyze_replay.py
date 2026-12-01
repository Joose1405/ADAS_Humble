#!/usr/bin/env python3
"""Analiza una corrida de lazo abierto: Guardian v3 + Speedgoat ADAS simulado.

    python3 analyze_replay.py CARPETA_DE_LA_CORRIDA [--png salida.png] [--keep-tail]

Lee, de la carpeta que escriben speedgoat_adas_mock_node y guardian_v3 (o replay_events):
    bag_speed.csv      velocidad medida del bag (source = fuente del modelo; ref_can_raw = CAN crudo, referencia)
    envelope_rx.csv    envolvente del Guardian tal como llego al simulador
    model.csv          estado del modelo del Speedgoat (modo, causas, solicitud de frenado)
    guardian_log.csv   registro propio del Guardian (opcional)
Todas comparten t_ns (reloj del nodo) y se alinean por el.  Es LAZO ABIERTO: la solicitud de frenado
del modelo no cambio la velocidad grabada.  Los codigos de modo y causa son los de AdasModelStatus.msg.
"""
import argparse
import os
import sys

import numpy as np
import pandas as pd

GUARDIAN = {0: "OFF", 1: "INIT", 2: "NOMINAL", 3: "LIMP"}
MODE = {0: "DISABLED", 1: "STANDBY", 2: "NOMINAL", 3: "LIMP", 4: "EXCLUDED"}
CAUSE = {1: "ADAS_DISABLED", 2: "AUTONOMOUS", 4: "AWAIT_ENVELOPE", 8: "COMM_LOSS", 16: "COUNTER_STALL",
         32: "INVALID_VALUES", 64: "GUARDIAN_OFF", 128: "GUARDIAN_INIT", 256: "GUARDIAN_LIMP",
         512: "GUARDIAN_SPEED_STALE", 1024: "LIMP_LATCHED", 2048: "RECOVERING", 4096: "MODEL_SPEED_INVALID",
         8192: "DRIVER_BRAKE", 16384: "RESET_IGNORED"}
RX = {0: "aceptada", 1: "resincronizando", 2: "repetida", 3: "salto de contador", 4: "valores invalidos"}
MAP = ([0, 60.7, 100], [0, 58.3, 97.6])      # can_speed_map de ego_state (km/h)


def episodes(mask, t):
    m = np.asarray(mask, dtype=bool).astype(int)
    d = np.diff(np.r_[0, m, 0])
    s, e = np.flatnonzero(d == 1), np.flatnonzero(d == -1)
    return [(t[a], t[b - 1] - t[a] + (t[1] - t[0] if len(t) > 1 else 0)) for a, b in zip(s, e)]


def load(d, name, required=True):
    p = os.path.join(d, name)
    if not os.path.exists(p):
        if required:
            sys.exit("falta %s" % p)
        return None
    return pd.read_csv(p)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("run_dir")
    ap.add_argument("--png")
    ap.add_argument("--keep-tail", action="store_true",
                    help="incluir el tramo posterior al fin de los datos del bag (por defecto se descarta)")
    a = ap.parse_args()

    sp = load(a.run_dir, "bag_speed.csv")
    ev = load(a.run_dir, "envelope_rx.csv")
    md = load(a.run_dir, "model.csv")
    gd = load(a.run_dir, "guardian_log.csv", required=False)
    if len(md) < 3:
        sys.exit("model.csv casi vacio")

    main_src = [s for s in sp.source.unique() if s != "ref_can_raw"]
    src = main_src[0] if main_src else "?"
    spm = sp[sp.source == src]
    ref = sp[sp.source == "ref_can_raw"]
    t0 = md.t_ns.iloc[0]
    md = md.assign(t=(md.t_ns - t0) * 1e-9)
    end_data = spm.t_ns.iloc[-1] if len(spm) else md.t_ns.iloc[-1]
    in_tail = md.t_ns > end_data + 0.15e9
    n_tail = int(in_tail.sum())
    m = md if a.keep_tail else md[~in_tail]
    t = m.t.values
    dt = float(np.median(np.diff(md.t.values)))
    dur = t[-1] - t[0]

    print("\n== %s" % a.run_dir)
    print("modelo: %d ciclos de %.0f ms, %.1f s%s | fuente de velocidad del modelo: %s"
          % (len(m), dt * 1000, dur, "" if a.keep_tail else " (sin %.1f s posteriores al fin de los datos del bag)" % (n_tail * dt), src))

    # ---- velocidad ----
    v = spm.v_mps.values
    print("\nVelocidad medida del bag (%s): max %.2f m/s (%.1f km/h), %d muestras, %.1f Hz"
          % (src, v.max(), v.max() * 3.6, len(spm), len(spm) / max(1e-9, (spm.t_ns.iloc[-1] - spm.t_ns.iloc[0]) * 1e-9)))
    first = (spm.t_ns.iloc[0] - t0) * 1e-9
    if first > 1.0:
        print("  ATENCION: la fuente %s solo tiene datos a partir de t=%.1f s (antes no hay velocidad del bag)" % (src, first))
    if len(ref) and src != "can_raw":
        r = np.interp(spm.t_ns.values, ref.t_ns.values, ref.v_mps.values)
        mapped = np.interp(r * 3.6, *MAP) / 3.6
        sel = r > 1.0
        if sel.sum() > 50:
            rr, rm = np.median(v[sel] / r[sel]), np.median(v[sel] / mapped[sel])
            if abs(rr - 1) < 0.01 and abs(rm - 1) > 0.02:
                verdict = "IGUAL AL CAN CRUDO: en esta grabacion la fuente NO esta corregida"
            elif abs(rm - 1) < 0.015:
                verdict = "coincide con el CAN corregido por can_speed_map"
            else:
                verdict = "no concluyente"
            print("  comprobacion: fuente/CAN_crudo = %.3f, fuente/CAN_corregido = %.3f -> %s" % (rr, rm, verdict))

    # ---- estados ----
    def share(series, names, label, step):
        parts = []
        for k in sorted(series.unique()):
            parts.append("%s %.1f s (%.1f %%)" % (names.get(int(k), k), (series == k).sum() * step, 100.0 * (series == k).mean()))
        print("%s %s" % (label, ", ".join(parts)))

    print()
    if gd is not None:
        g = gd[gd.t_ns <= end_data + 0.15e9] if not a.keep_tail else gd
        gdt = float(np.median(np.diff(gd.t.values)))      # el Guardian corre a 50 Hz
        share(g.state, GUARDIAN, "Guardian (50 Hz):", gdt)
        print("  direccion valida (steer_valid) %.1f %% del tiempo" % (100.0 * g.steer_valid.mean()))
        print("  limite de velocidad activo %.1f s | limite lateral activo %.1f s"
              % (g.speed_limit_active.sum() * gdt, g.lateral_limit_active.sum() * gdt))
    share(m["mode"], MODE, "Speedgoat sim:    ", dt)
    print("Causas (tiempo con el bit activo):")
    for bit, name in CAUSE.items():
        s = ((m.cause.astype(int) & bit) != 0)
        if s.any():
            print("  %-22s %7.1f s  %3d episodios" % (name, s.sum() * dt, len(episodes(s, t))))

    limp = (m["mode"] == 3).values
    for t_in, dur_ in episodes(limp, t):
        row = m.iloc[int(np.searchsorted(t, t_in))]
        print("  LIMP desde t=%.2f s dura %.1f s, causa 0x%x, tope inicial %.2f m/s" % (t_in, dur_, int(row.cause), row.speed_cap_used))

    # ---- freno ----
    ap_ = m.brake_applied.values
    act = ap_ < -0.01
    print("\nSolicitud de frenado del modelo (NO se aplico: lazo abierto):")
    print("  activa %.1f s (%.2f %%), minimo %.2f m/s2" % (act.sum() * dt, 100 * act.mean(), ap_.min()))
    if act.any():
        print("  durante la solicitud el conductor ya frenaba el %.0f %% del tiempo; v media %.2f m/s, tope medio %.2f m/s"
              % (100 * m.driver_braking.values[act].mean(), m.v_mps.values[act].mean(), np.nanmean(m.speed_cap_used.values[act])))
    nb = ((m.brake_env < -0.01) & (m.driver_braking == 1)).sum() * dt
    if nb > 0:
        print("  la envolvente pedia freno %.1f s mientras el conductor frenaba (el modelo la retira: prioridad del conductor)" % nb)
    over = (m.v_mps > m.speed_cap_used).values & m.v_valid.values.astype(bool)
    print("  tiempo con v > tope usado por el modelo: %.1f s (en lazo abierto el vehiculo grabado no fue frenado)" % (over.sum() * dt))
    if m.brake_own_law.notna().any():
        d = (m.brake_own_law - m.brake_env).abs().dropna()
        print("  ley propia del modelo vs solicitud del Guardian: |dif| max %.3f m/s2" % d.max())

    # ---- envolvente ----
    print("\nEnvolvente recibida: %d mensajes, %.1f Hz, intervalo max %.3f s" % (len(ev), len(ev) / max(1e-9, (ev.t_ns.iloc[-1] - ev.t_ns.iloc[0]) * 1e-9), ev.rx_dt_s.max()))
    for k, name in RX.items():
        n = int((ev.rx_result == k).sum())
        if n:
            print("  %-18s %d" % (name, n))
    print("  edad de la envolvente en el modelo: max %.3f s" % m.envelope_age_s.max())

    # ---- alineacion ----
    if gd is not None:
        al = pd.merge_asof(md.sort_values("t_ns"), gd.sort_values("t_ns")[["t_ns", "state", "v_cap", "brake_request"]],
                           on="t_ns", direction="backward")
        al = al.dropna(subset=["state"])
        bad = ((al.guardian_state != al.state) & (al.guardian_state != 255)).mean() * 100
        print("\nAlineacion por t_ns (modelo vs log del Guardian): estado distinto en %.2f %% de los ciclos (comparación con el último registro disponible del Guardian)" % bad)

    if a.png:
        import matplotlib
        matplotlib.use("Agg")
        import matplotlib.pyplot as plt
        fig, ax = plt.subplots(4, 1, figsize=(12, 10), sharex=True)
        ts = (spm.t_ns.values - t0) * 1e-9
        ax[0].plot(ts, spm.v_mps, label="velocidad (%s)" % src, lw=0.8)
        if len(ref):
            ax[0].plot((ref.t_ns.values - t0) * 1e-9, ref.v_mps, label="CAN crudo", lw=0.5, alpha=0.6)
        ax[0].step(md.t, md.speed_cap_used, where="post", label="tope usado", color="r", lw=0.9)
        ax[0].set_ylabel("m/s"); ax[0].legend(loc="upper right", fontsize=7)
        ax[1].plot(md.t, md.brake_env, label="solicitud en la envolvente", lw=0.8)
        ax[1].plot(md.t, md.brake_own_law, label="ley propia", lw=0.6, alpha=0.6)
        ax[1].plot(md.t, md.brake_applied, label="solicitud del modelo", lw=1.2, color="k")
        ax[1].set_ylabel("m/s2"); ax[1].legend(loc="lower right", fontsize=7)
        ax[2].step(md.t, md["mode"], where="post", label="modo del modelo", color="C3")
        ax[2].step(md.t, md.guardian_state.where(md.guardian_state != 255), where="post", label="estado del Guardian", color="C2", alpha=0.7)
        ax[2].set_yticks(range(5)); ax[2].set_yticklabels(["0 OFF/DIS", "1 INIT/STBY", "2 NOMINAL", "3 LIMP", "4 EXCL"], fontsize=7)
        ax[2].legend(loc="upper right", fontsize=7)
        # panel 4: tres renglones separados, dibujados como escalones
        from matplotlib.patches import Patch
        rows = [("velocidad valida", md.v_valid, "C2"),
                ("envolvente fresca", md.envelope_fresh, "C1"),
                ("conductor frena", md.driver_braking, "C0")]
        ticks = []
        for i, (lab, ser, col) in enumerate(rows):
            y0 = 2.0 * (len(rows) - 1 - i)
            ax[3].fill_between(md.t, y0, y0 + ser.astype(float), step="post", color=col, alpha=0.85, lw=0)
            ax[3].hlines(y0, md.t.iloc[0], md.t.iloc[-1], color="k", lw=0.4)
            ticks.append((y0 + 0.5, lab))
        # renglon del conductor: donde la senal NO es valida (sin dato fresco) se marca en gris rayado
        inval = (md.driver_brake_valid == 0).values
        ax[3].fill_between(md.t, 0, 1.0, where=inval, step="post", facecolor="0.8", edgecolor="0.4",
                           hatch="///", lw=0, alpha=0.9)
        ax[3].set_yticks([t for t, _ in ticks]); ax[3].set_yticklabels([l for _, l in ticks], fontsize=8)
        ax[3].set_ylim(-0.3, 2.0 * len(rows) - 0.7)
        ax[3].legend(handles=[Patch(color="C0", label="conductor frena (1)"),
                              Patch(facecolor="0.8", edgecolor="0.4", hatch="///", label="senal del conductor NO valida"),
                              Patch(color="C1", label="envolvente fresca"), Patch(color="C2", label="velocidad valida")],
                     loc="lower center", bbox_to_anchor=(0.5, 1.0), fontsize=7, ncol=4, frameon=False)
        ax[3].set_xlabel("t [s] desde la primera fila del modelo")
        if not a.keep_tail:
            ax[0].set_xlim(0, dur)
        fig.suptitle(os.path.basename(os.path.abspath(a.run_dir)) + " - lazo abierto")
        fig.tight_layout(); fig.savefig(a.png, dpi=110)
        print("\nGrafica: %s" % a.png)


if __name__ == "__main__":
    main()
