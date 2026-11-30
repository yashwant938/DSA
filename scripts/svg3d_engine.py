"""
3D Isometric Animated SVG Engine for yashwant938/DSA.
Generates GitHub-safe (pure SVG + CSS @keyframes + SMIL, zero JS) 3D architectural
algorithm animations for all 100 problems plus the flagship Hero & Pattern Map SVGs.
"""

from html import escape
import math

# ---------------------------------------------------------------------------
# Color Palettes (Obsidian Blueprint Studio + 3-Face Directional Shading)
# ---------------------------------------------------------------------------
MATERIALS = {
    "slate": {
        "top": "#497b87",
        "left": "#294f5c",
        "right": "#17313b",
        "stroke": "#76b0be",
        "text": "#e6f4f7",
    },
    "dim": {
        "top": "#243b45",
        "left": "#172930",
        "right": "#0e1b21",
        "stroke": "#33515e",
        "text": "#6d8b96",
    },
    "amber": {
        "top": "#ffd099",
        "left": "#de7d42",
        "right": "#9a3f1d",
        "stroke": "#ffebc9",
        "text": "#1b120b",
    },
    "mint": {
        "top": "#9ef7cb",
        "left": "#39a374",
        "right": "#1e6146",
        "stroke": "#d8ffec",
        "text": "#0b2419",
    },
    "violet": {
        "top": "#cfc2ff",
        "left": "#7c67b8",
        "right": "#48377a",
        "stroke": "#ede7ff",
        "text": "#17112b",
    },
    "cyan": {
        "top": "#8be9fd",
        "left": "#318fb5",
        "right": "#1b5570",
        "stroke": "#ccf6ff",
        "text": "#09212e",
    },
    "rose": {
        "top": "#feb2b2",
        "left": "#d65252",
        "right": "#8c2626",
        "stroke": "#ffe0e0",
        "text": "#290a0a",
    },
}

DIFF_COLOR = {
    "Easy": ("#153d32", "#68d391", "#2f855a"),
    "Medium": ("#3d2e12", "#f6ad55", "#b7791f"),
    "Hard": ("#421821", "#fc8181", "#c53030"),
    "Concept": ("#272047", "#b794f4", "#6b46c1"),
}

# ---------------------------------------------------------------------------
# True 3D Isometric Projection Primitives
# ---------------------------------------------------------------------------
def iso_pt(x, y, z, ox, oy, sx=28.0, sy=14.0, sz=1.0):
    """Project 3D grid coords (x, y, z) -> 2D screen coords (px, py)."""
    px = ox + (x - y) * sx
    py = oy + (x + y) * sy - z * sz
    return px, py


def fmt_pts(pts):
    return " ".join(f"{p[0]:.1f},{p[1]:.1f}" for p in pts)


def draw_iso_box(x, y, z0, w, d, h, ox, oy, mat_key="slate", sx=28.0, sy=14.0, label=None, shadow=True, font_size=13):
    """Draw a lit 3D isometric box from (x,y,z0) with size (w,d,h)."""
    m = MATERIALS[mat_key]
    out = []
    if shadow and z0 >= 0:
        s0 = iso_pt(x + 0.08, y + 0.08, 0, ox, oy, sx, sy)
        s1 = iso_pt(x + w + 0.08, y + 0.08, 0, ox, oy, sx, sy)
        s2 = iso_pt(x + w + 0.08, y + d + 0.08, 0, ox, oy, sx, sy)
        s3 = iso_pt(x + 0.08, y + d + 0.08, 0, ox, oy, sx, sy)
        out.append(f'<polygon points="{fmt_pts([s0,s1,s2,s3])}" fill="#040a0e" opacity="0.48"/>')

    # Top face corners at z0 + h
    t0 = iso_pt(x, y, z0 + h, ox, oy, sx, sy)
    t1 = iso_pt(x + w, y, z0 + h, ox, oy, sx, sy)
    t2 = iso_pt(x + w, y + d, z0 + h, ox, oy, sx, sy)
    t3 = iso_pt(x, y + d, z0 + h, ox, oy, sx, sy)

    # Bottom visible corners at z0
    b1 = iso_pt(x + w, y, z0, ox, oy, sx, sy)
    b2 = iso_pt(x + w, y + d, z0, ox, oy, sx, sy)
    b3 = iso_pt(x, y + d, z0, ox, oy, sx, sy)

    # Left-front face (y + d edge: t3 -> t2 -> b2 -> b3)
    out.append(
        f'<polygon points="{fmt_pts([t3,t2,b2,b3])}" fill="{m["left"]}" '
        f'stroke="{m["stroke"]}" stroke-opacity="0.42" stroke-width="1" stroke-linejoin="round"/>'
    )
    # Right-side face (x + w edge: t2 -> t1 -> b1 -> b2)
    out.append(
        f'<polygon points="{fmt_pts([t2,t1,b1,b2])}" fill="{m["right"]}" '
        f'stroke="{m["stroke"]}" stroke-opacity="0.32" stroke-width="1" stroke-linejoin="round"/>'
    )
    # Top highlight face
    out.append(
        f'<polygon points="{fmt_pts([t0,t1,t2,t3])}" fill="{m["top"]}" '
        f'stroke="{m["stroke"]}" stroke-opacity="0.82" stroke-width="1.2" stroke-linejoin="round"/>'
    )

    if label is not None:
        cx = (t0[0] + t2[0]) / 2.0
        cy = (t0[1] + t2[1]) / 2.0 + font_size * 0.34
        out.append(
            f'<text x="{cx:.1f}" y="{cy:.1f}" fill="{m["text"]}" '
            f'font-family="ui-monospace,SFMono-Regular,Consolas,monospace" '
            f'font-size="{font_size}" font-weight="700" text-anchor="middle">{escape(str(label))}</text>'
        )
    return "\n".join(out)


def draw_iso_cylinder(cx, cy, rx, ry, h, mat_key="slate", label=None, font_size=14):
    """Draw a 3D isometric cylindrical pedestal at screen (cx, cy) with height h."""
    m = MATERIALS[mat_key]
    top_y = cy - h
    out = [
        f'<ellipse cx="{cx:.1f}" cy="{cy + 4:.1f}" rx="{rx * 1.06:.1f}" ry="{ry * 1.06:.1f}" fill="#040a0e" opacity="0.5"/>',
        f'<path d="M {cx - rx:.1f},{top_y:.1f} L {cx - rx:.1f},{cy:.1f} '
        f'A {rx:.1f},{ry:.1f} 0 0 0 {cx + rx:.1f},{cy:.1f} '
        f'L {cx + rx:.1f},{top_y:.1f} Z" fill="{m["left"]}" stroke="{m["stroke"]}" stroke-opacity="0.45" stroke-width="1.1"/>',
        f'<path d="M {cx:.1f},{top_y + ry:.1f} L {cx:.1f},{cy + ry:.1f} '
        f'A {rx:.1f},{ry:.1f} 0 0 0 {cx + rx:.1f},{cy:.1f} '
        f'L {cx + rx:.1f},{top_y:.1f} A {rx:.1f},{ry:.1f} 0 0 1 {cx:.1f},{top_y + ry:.1f} Z" '
        f'fill="{m["right"]}" opacity="0.65"/>',
        f'<ellipse cx="{cx:.1f}" cy="{top_y:.1f}" rx="{rx:.1f}" ry="{ry:.1f}" fill="{m["top"]}" '
        f'stroke="{m["stroke"]}" stroke-width="1.3"/>',
    ]
    if label is not None:
        out.append(
            f'<text x="{cx:.1f}" y="{top_y + font_size * 0.35:.1f}" fill="{m["text"]}" '
            f'font-family="ui-monospace,SFMono-Regular,Consolas,monospace" '
            f'font-size="{font_size}" font-weight="700" text-anchor="middle">{escape(str(label))}</text>'
        )
    return "\n".join(out)


def draw_beacon(px, py, text, color="#ffd099", bg="#2a190c"):
    """Floating 3D diamond pointer beacon with crisp label pill."""
    w = max(36, len(str(text)) * 7.5 + 14)
    return (
        f'<g class="bob">'
        f'<line x1="{px:.1f}" y1="{py + 4:.1f}" x2="{px:.1f}" y2="{py + 22:.1f}" '
        f'stroke="{color}" stroke-width="1.6" stroke-dasharray="3 2" opacity="0.85"/>'
        f'<polygon points="{px:.1f},{py + 24:.1f} {px - 4:.1f},{py + 18:.1f} {px + 4:.1f},{py + 18:.1f}" fill="{color}"/>'
        f'<rect x="{px - w / 2:.1f}" y="{py - 15:.1f}" width="{w:.1f}" height="20" rx="6" '
        f'fill="{bg}" stroke="{color}" stroke-width="1.3"/>'
        f'<text x="{px:.1f}" y="{py - 1:.1f}" fill="{color}" '
        f'font-family="ui-monospace,SFMono-Regular,Consolas,monospace" font-size="11" '
        f'font-weight="700" text-anchor="middle">{escape(str(text))}</text>'
        f'</g>'
    )


def draw_platform(cx, cy, rx, ry, depth=14):
    """Floating double-bevelled 3D cyber-architectural plinth with glowing neon rim."""
    top = [(cx, cy - ry), (cx + rx, cy), (cx, cy + ry), (cx - rx, cy)]
    left = [(cx - rx, cy), (cx, cy + ry), (cx, cy + ry + depth), (cx - rx, cy + depth)]
    right = [(cx, cy + ry), (cx + rx, cy), (cx + rx, cy + depth), (cx, cy + ry + depth)]
    # Inner recessed holo-pad
    irx, iry = rx * 0.84, ry * 0.84
    inner = [(cx, cy - iry), (cx + irx, cy), (cx, cy + iry), (cx - irx, cy)]
    return "\n".join([
        f'<ellipse cx="{cx:.1f}" cy="{cy + depth + 20:.1f}" rx="{rx * 0.94:.1f}" ry="{ry * 0.78:.1f}" fill="#02050a" opacity="0.72"/>',
        f'<ellipse cx="{cx:.1f}" cy="{cy + depth + 12:.1f}" rx="{rx * 0.82:.1f}" ry="{ry * 0.65:.1f}" fill="none" stroke="#38bdf8" stroke-opacity="0.22" stroke-width="1.4" stroke-dasharray="6 6"/>',
        f'<polygon points="{fmt_pts(left)}" fill="#152b3b" stroke="#3c7d96" stroke-opacity="0.65" stroke-width="1.1"/>',
        f'<polygon points="{fmt_pts(right)}" fill="#0c1a26" stroke="#285468" stroke-opacity="0.65" stroke-width="1.1"/>',
        f'<polygon points="{fmt_pts(top)}" fill="#122736" stroke="#6ee7f7" stroke-opacity="0.78" stroke-width="1.5"/>',
        f'<polygon points="{fmt_pts(inner)}" fill="#0d1e2b" stroke="#8be9fd" stroke-opacity="0.28" stroke-width="1"/>',
    ])


def cosmic_stars_svg(seed_num, x0=340, x1=885, y0=26, y1=355, count=18):
    """Deterministic twinkling starfield particles for atmospheric depth."""
    stars = []
    h = (seed_num * 2654435761) & 0xFFFFFFFF
    for i in range(count):
        h = ((h * 1103515245 + 12345) & 0x7FFFFFFF)
        sx = x0 + (h % max(1, x1 - x0))
        h = ((h * 1103515245 + 12345) & 0x7FFFFFFF)
        sy = y0 + (h % max(1, y1 - y0))
        r = 1.0 + (i % 3) * 0.55
        col = ("#8be9fd", "#cfc2ff", "#9ef7cb", "#ffd099")[i % 4]
        cls = f"tw{i % 3}"
        stars.append(f'<circle cx="{sx}" cy="{sy}" r="{r:.1f}" fill="{col}" class="{cls}"/>')
    return "\n".join(stars)


def wrap_text(text, max_chars=24, max_lines=2):
    words = text.split()
    lines, cur = [], ""
    for w in words:
        if len(cur) + len(w) + (1 if cur else 0) <= max_chars:
            cur = (cur + " " + w).strip()
        else:
            if cur:
                lines.append(cur)
            cur = w
    if cur:
        lines.append(cur)
    if len(lines) > max_lines:
        lines = lines[:max_lines]
        if len(lines[-1]) > max_chars - 1:
            lines[-1] = lines[-1][: max_chars - 2] + "…"
        else:
            lines[-1] = lines[-1] + "…"
    return lines


# ---------------------------------------------------------------------------
# Frame Timing CSS Generator (Synchronized Multi-Step Crossfade)
# ---------------------------------------------------------------------------
def build_frame_css(num_frames, sec_per_frame=2.7):
    total = round(num_frames * sec_per_frame, 2)
    rules = [
        ".bob{animation:bob 2.2s ease-in-out infinite}",
        "@keyframes bob{0%,100%{transform:translateY(0)}50%{transform:translateY(-5px)}}",
        ".pulse{animation:pulse 2.2s ease-in-out infinite}",
        "@keyframes pulse{0%,100%{opacity:1}50%{opacity:.52}}",
        ".tw0{animation:tw 3.2s ease-in-out infinite}",
        ".tw1{animation:tw 4.4s ease-in-out 1.1s infinite}",
        ".tw2{animation:tw 3.8s ease-in-out 2.0s infinite}",
        "@keyframes tw{0%,100%{opacity:.18}50%{opacity:.85}}",
        ".flow{stroke-dasharray:7 6;animation:flow 1.8s linear infinite}",
        "@keyframes flow{from{stroke-dashoffset:26}to{stroke-dashoffset:0}}",
        f".prog-bar{{animation:prog {total}s linear infinite;transform-origin:0 0}}",
        "@keyframes prog{0%{transform:scaleX(0.02)}100%{transform:scaleX(1)}}",
    ]
    fade = min(4.0, 100.0 / (num_frames * 6.0))
    for k in range(num_frames):
        s = (k / num_frames) * 100.0
        e = ((k + 1) / num_frames) * 100.0
        if k == 0:
            kf = (
                f"@keyframes f{k}{{"
                f"0%,{e - fade:.2f}%{{opacity:1}}"
                f"{e:.2f}%,{100 - fade:.2f}%{{opacity:0}}"
                f"100%{{opacity:1}}}}"
            )
            pip = (
                f"@keyframes p{k}{{"
                f"0%,{e - fade:.2f}%{{fill:#ffd099;opacity:1}}"
                f"{e:.2f}%,99.9%{{fill:#345663;opacity:0.6}}100%{{fill:#ffd099;opacity:1}}}}"
            )
        else:
            kf = (
                f"@keyframes f{k}{{"
                f"0%,{s - fade:.2f}%{{opacity:0}}"
                f"{s:.2f}%,{e - fade:.2f}%{{opacity:1}}"
                f"{min(99.9, e):.2f}%,100%{{opacity:0}}}}"
            )
            pip = (
                f"@keyframes p{k}{{"
                f"0%,{s - fade:.2f}%{{fill:#345663;opacity:0.6}}"
                f"{s:.2f}%,{e - fade:.2f}%{{fill:#ffd099;opacity:1}}"
                f"{min(99.9, e):.2f}%,100%{{fill:#345663;opacity:0.6}}}}"
            )
        rules.append(f".frame-{k}{{opacity:{1 if k == 0 else 0};animation:f{k} {total}s linear infinite}}")
        rules.append(f".pip-{k}{{animation:p{k} {total}s linear infinite}}")
        rules.append(kf)
        rules.append(pip)

    # Reduced motion: show the last (climactic) frame cleanly
    last_idx = num_frames - 1
    hide_others = ",".join(f".frame-{i}" for i in range(last_idx))
    rm = "@media(prefers-reduced-motion:reduce){.bob,.pulse,.flow,.prog-bar{animation:none!important}"
    if hide_others:
        rm += f"{hide_others}{{animation:none!important;opacity:0!important}}"
    rm += f".frame-{last_idx}{{animation:none!important;opacity:1!important}}}}"
    rules.append(rm)
    return "\n".join(rules)


# ---------------------------------------------------------------------------
# 12 Specialized 3D Isometric Scene Renderers
# Stage region: x in [335..890], y in [30..360] (center ~ 612, 205)
# ---------------------------------------------------------------------------
def render_bars3d(frame):
    vals = frame["vals"]
    hi = set(frame.get("hi", []))
    win = set(frame.get("win", []))
    ptrs = frame.get("ptrs", {})
    n = len(vals)

    parts = [draw_platform(612, 272, 245, 72, depth=14)]
    min_v = min(vals)
    max_v = max(vals)
    span = max(1, max_v - min(0, min_v))

    # Arrange 3D bars along a clean gentle perspective row so up to 9 bars fit crisply
    total_w = 430.0
    step_x = total_w / max(n, 1)
    bar_w = min(40.0, step_x * 0.64)
    start_x = 612 - (n - 1) * step_x / 2.0
    base_y = 280.0
    depth_dx, depth_dy = 12.0, -7.0

    # Store top positions for pointers
    top_pos = {}
    for i, v in enumerate(vals):
        cx = start_x + i * step_x
        h = 26.0 + ((v - min(0, min_v)) / span) * 118.0
        if i in hi and i in win:
            mat = MATERIALS["mint"]
        elif i in hi:
            mat = MATERIALS["amber"]
        elif i in win:
            mat = MATERIALS["mint"]
        else:
            mat = MATERIALS["slate"]

        x0, x1 = cx - bar_w / 2.0, cx + bar_w / 2.0
        y_top = base_y - h
        top_pos[i] = (cx + depth_dx * 0.5, y_top + depth_dy * 0.5)

        # Ground shadow
        parts.append(
            f'<polygon points="{x0 + 4:.1f},{base_y + 3:.1f} {x1 + 4:.1f},{base_y + 3:.1f} '
            f'{x1 + depth_dx + 6:.1f},{base_y + depth_dy + 4:.1f} {x0 + depth_dx + 6:.1f},{base_y + depth_dy + 4:.1f}" '
            f'fill="#03090d" opacity="0.45"/>'
        )
        # Front face
        parts.append(
            f'<polygon points="{x0:.1f},{y_top:.1f} {x1:.1f},{y_top:.1f} {x1:.1f},{base_y:.1f} {x0:.1f},{base_y:.1f}" '
            f'fill="{mat["left"]}" stroke="{mat["stroke"]}" stroke-opacity="0.48" stroke-width="1"/>'
        )
        # Right 3D face
        parts.append(
            f'<polygon points="{x1:.1f},{y_top:.1f} {x1 + depth_dx:.1f},{y_top + depth_dy:.1f} '
            f'{x1 + depth_dx:.1f},{base_y + depth_dy:.1f} {x1:.1f},{base_y:.1f}" '
            f'fill="{mat["right"]}" stroke="{mat["stroke"]}" stroke-opacity="0.35" stroke-width="1"/>'
        )
        # Top highlight cap
        parts.append(
            f'<polygon points="{x0:.1f},{y_top:.1f} {x0 + depth_dx:.1f},{y_top + depth_dy:.1f} '
            f'{x1 + depth_dx:.1f},{y_top + depth_dy:.1f} {x1:.1f},{y_top:.1f}" '
            f'fill="{mat["top"]}" stroke="{mat["stroke"]}" stroke-width="1.2" stroke-linejoin="round"/>'
        )
        # Value label on front face
        parts.append(
            f'<text x="{cx:.1f}" y="{y_top + 18:.1f}" fill="{mat["text"] if mat is MATERIALS["amber"] or mat is MATERIALS["mint"] else "#eaf6f8"}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="{13 if n <= 7 else 11}" '
            f'font-weight="700" text-anchor="middle">{v}</text>'
        )
        # Index beneath
        parts.append(
            f'<text x="{cx:.1f}" y="{base_y + 18:.1f}" fill="#7fa3b0" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="11" text-anchor="middle">[{i}]</text>'
        )

    # Render floating 3D pointer beacons
    used_x = {}
    for pname, idx in ptrs.items():
        if idx in top_pos:
            px, py = top_pos[idx]
            offset = used_x.get(idx, 0) * 26
            used_x[idx] = used_x.get(idx, 0) + 1
            col = "#9ef7cb" if idx in win else "#ffd099"
            bg = "#0c2b21" if idx in win else "#2b190a"
            parts.append(draw_beacon(px, py - 24 - offset, pname, color=col, bg=bg))

    return "\n".join(parts)


def render_window3d(frame):
    vals = frame["vals"]
    l, r = frame["l"], frame["r"]
    metric = frame.get("metric", "")
    n = len(vals)
    parts = [draw_platform(612, 276, 250, 70, depth=14)]

    min_v, max_v = min(vals), max(vals)
    span = max(1, max_v - min(0, min_v))
    total_w = 430.0
    step_x = total_w / max(n, 1)
    bar_w = min(38.0, step_x * 0.62)
    start_x = 612 - (n - 1) * step_x / 2.0
    base_y = 284.0
    depth_dx, depth_dy = 12.0, -7.0

    # Back wall of 3D translucent glass window cage
    wx0 = start_x + l * step_x - bar_w * 0.66
    wx1 = start_x + r * step_x + bar_w * 0.66
    cage_top = 112.0
    cage_bot = base_y + 8.0
    parts.append(
        f'<polygon points="{wx0 + depth_dx:.1f},{cage_top + depth_dy:.1f} {wx1 + depth_dx:.1f},{cage_top + depth_dy:.1f} '
        f'{wx1 + depth_dx:.1f},{cage_bot + depth_dy:.1f} {wx0 + depth_dx:.1f},{cage_bot + depth_dy:.1f}" '
        f'fill="#38bdf8" fill-opacity="0.08" stroke="#7dd3fc" stroke-opacity="0.35" stroke-width="1.2" stroke-dasharray="5 4"/>'
    )

    for i, v in enumerate(vals):
        cx = start_x + i * step_x
        h = 28.0 + ((v - min(0, min_v)) / span) * 108.0
        inside = l <= i <= r
        mat = MATERIALS["mint"] if inside and v > 0 else (MATERIALS["amber"] if inside else MATERIALS["dim"])
        x0, x1 = cx - bar_w / 2.0, cx + bar_w / 2.0
        y_top = base_y - h
        parts.append(
            f'<polygon points="{x0:.1f},{y_top:.1f} {x1:.1f},{y_top:.1f} {x1:.1f},{base_y:.1f} {x0:.1f},{base_y:.1f}" '
            f'fill="{mat["left"]}" stroke="{mat["stroke"]}" stroke-opacity="0.5" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x1:.1f},{y_top:.1f} {x1 + depth_dx:.1f},{y_top + depth_dy:.1f} '
            f'{x1 + depth_dx:.1f},{base_y + depth_dy:.1f} {x1:.1f},{base_y:.1f}" '
            f'fill="{mat["right"]}" stroke="{mat["stroke"]}" stroke-opacity="0.35" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x0:.1f},{y_top:.1f} {x0 + depth_dx:.1f},{y_top + depth_dy:.1f} '
            f'{x1 + depth_dx:.1f},{y_top + depth_dy:.1f} {x1:.1f},{y_top:.1f}" '
            f'fill="{mat["top"]}" stroke="{mat["stroke"]}" stroke-width="1.2"/>'
        )
        tcol = "#092117" if inside else "#7b9ba6"
        parts.append(
            f'<text x="{cx:.1f}" y="{y_top + 18:.1f}" fill="{tcol}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="{13 if n <= 8 else 11}" '
            f'font-weight="700" text-anchor="middle">{v}</text>'
        )
        parts.append(
            f'<text x="{cx:.1f}" y="{base_y + 20:.1f}" fill="#7fa3b0" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="10" text-anchor="middle">{i}</text>'
        )

    # Front glass pane + glowing 3D top roof of sliding cage
    parts.append(
        f'<polygon points="{wx0:.1f},{cage_top:.1f} {wx0 + depth_dx:.1f},{cage_top + depth_dy:.1f} '
        f'{wx1 + depth_dx:.1f},{cage_top + depth_dy:.1f} {wx1:.1f},{cage_top:.1f}" '
        f'fill="#8be9fd" fill-opacity="0.22" stroke="#8be9fd" stroke-width="1.6"/>'
    )
    parts.append(
        f'<rect x="{wx0:.1f}" y="{cage_top:.1f}" width="{wx1 - wx0:.1f}" height="{cage_bot - cage_top:.1f}" '
        f'rx="4" fill="#38bdf8" fill-opacity="0.09" stroke="#8be9fd" stroke-width="2"/>'
    )
    # L & R markers + HUD metric pill
    parts.append(draw_beacon(wx0 + 10, cage_top - 12, f"L={l}", "#ffd099", "#29180b"))
    parts.append(draw_beacon(wx1 - 10, cage_top - 12, f"R={r}", "#9ef7cb", "#0c291f"))
    if metric:
        mw = max(145, len(metric) * 8.2 + 24)
        mx = 612 - mw / 2.0
        parts.append(
            f'<rect x="{mx:.1f}" y="44" width="{mw:.1f}" height="28" rx="9" fill="#0f2530" stroke="#8be9fd" stroke-width="1.3"/>'
            f'<text x="612" y="62" fill="#d9f9ff" font-family="ui-monospace,Consolas,monospace" font-size="12.5" font-weight="700" text-anchor="middle">{escape(metric)}</text>'
        )
    return "\n".join(parts)


def render_matrix3d(frame):
    grid = frame["grid"]
    hi = {(rc[0], rc[1]) for rc in frame.get("hi", [])}
    done = {(rc[0], rc[1]) for rc in frame.get("done", [])}
    rows, cols = len(grid), len(grid[0])

    sx = 44.0 if max(rows, cols) <= 3 else (36.0 if max(rows, cols) == 4 else 30.0)
    sy = sx * 0.5
    ox = 612.0 - (cols - rows) * sx * 0.5
    oy = 198.0 - (rows + cols) * sy * 0.45

    parts = [draw_platform(612, 232, max(rows, cols) * sx * 1.15 + 32, max(rows, cols) * sy * 1.15 + 24, depth=16)]

    # Draw back-to-front painter's order (r + c increasing)
    for r in range(rows):
        for c in range(cols):
            val = grid[r][c]
            is_hi = (r, c) in hi
            is_done = (r, c) in done
            if is_hi:
                mat = "amber"
                h = 30.0
            elif is_done:
                mat = "mint"
                h = 20.0
            elif val == 0:
                mat = "dim"
                h = 8.0
            else:
                mat = "slate"
                h = 15.0
            parts.append(
                draw_iso_box(c, r, 0, 0.86, 0.86, h, ox, oy, mat_key=mat, sx=sx, sy=sy, label=val, font_size=14 if max(rows, cols) <= 4 else 12)
            )
    return "\n".join(parts)


def render_bsearch3d(frame):
    vals = frame["vals"]
    l, r, mid = frame["l"], frame["r"], frame["mid"]
    target = frame.get("target", "")
    n = len(vals)
    parts = [draw_platform(612, 278, 250, 68, depth=14)]

    min_v, max_v = min(vals), max(vals)
    span = max(1, max_v - min(0, min_v))
    total_w = 430.0
    step_x = total_w / max(n, 1)
    bar_w = min(40.0, step_x * 0.64)
    start_x = 612 - (n - 1) * step_x / 2.0
    base_y = 282.0
    depth_dx, depth_dy = 12.0, -7.0

    # Target HUD
    parts.append(
        f'<rect x="536" y="40" width="152" height="28" rx="9" fill="#1b1530" stroke="#cfc2ff" stroke-width="1.4"/>'
        f'<text x="612" y="58" fill="#ede7ff" font-family="ui-monospace,Consolas,monospace" font-size="13" font-weight="700" text-anchor="middle">TARGET = {escape(str(target))}</text>'
    )

    mid_top = None
    for i, v in enumerate(vals):
        cx = start_x + i * step_x
        active = l <= i <= r
        is_mid = i == mid
        h = (32.0 + ((v - min(0, min_v)) / span) * 102.0) if active else 22.0
        mat = MATERIALS["mint"] if (is_mid and str(v) == str(target)) else (
            MATERIALS["amber"] if is_mid else (MATERIALS["cyan"] if active else MATERIALS["dim"])
        )
        x0, x1 = cx - bar_w / 2.0, cx + bar_w / 2.0
        y_top = base_y - h
        if is_mid:
            mid_top = (cx + depth_dx * 0.5, y_top + depth_dy * 0.5)
        parts.append(
            f'<polygon points="{x0:.1f},{y_top:.1f} {x1:.1f},{y_top:.1f} {x1:.1f},{base_y:.1f} {x0:.1f},{base_y:.1f}" '
            f'fill="{mat["left"]}" stroke="{mat["stroke"]}" stroke-opacity="{0.7 if active else 0.25}" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x1:.1f},{y_top:.1f} {x1 + depth_dx:.1f},{y_top + depth_dy:.1f} '
            f'{x1 + depth_dx:.1f},{base_y + depth_dy:.1f} {x1:.1f},{base_y:.1f}" '
            f'fill="{mat["right"]}" stroke="{mat["stroke"]}" stroke-opacity="0.3" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x0:.1f},{y_top:.1f} {x0 + depth_dx:.1f},{y_top + depth_dy:.1f} '
            f'{x1 + depth_dx:.1f},{y_top + depth_dy:.1f} {x1:.1f},{y_top:.1f}" '
            f'fill="{mat["top"]}" stroke="{mat["stroke"]}" stroke-width="1.2"/>'
        )
        parts.append(
            f'<text x="{cx:.1f}" y="{y_top + 17:.1f}" fill="{mat["text"]}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" text-anchor="middle">{v}</text>'
        )
        tag = "L" if i == l and i == r else ("L" if i == l else ("R" if i == r else str(i)))
        tcol = "#9ef7cb" if i in (l, r) else "#6b8c99"
        parts.append(
            f'<text x="{cx:.1f}" y="{base_y + 19:.1f}" fill="{tcol}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="11" font-weight="700" text-anchor="middle">{tag}</text>'
        )

    if mid_top:
        # Laser beam down to mid
        parts.append(
            f'<line x1="{mid_top[0]:.1f}" y1="74" x2="{mid_top[0]:.1f}" y2="{mid_top[1]:.1f}" '
            f'stroke="#ffd099" stroke-width="2.4" class="flow"/>'
        )
        parts.append(draw_beacon(mid_top[0], 96, f"mid={mid}", "#ffd099", "#2b190a"))

    return "\n".join(parts)


def render_graph3d(frame):
    nodes = frame["nodes"]
    edges = frame["edges"]
    active = set(frame.get("active", []))
    visited = set(frame.get("visited", []))
    hud = frame.get("hud", "")
    n = len(nodes)

    parts = [draw_platform(612, 240, 236, 98, depth=16)]

    # Deterministic aesthetic 3D positions for 3, 4, or 5 nodes
    layouts = {
        3: {0: (485, 222), 1: (735, 222), 2: (612, 138)},
        4: {0: (472, 210), 1: (612, 136), 2: (612, 268), 3: (752, 200)},
        5: {0: (455, 212), 1: (575, 144), 2: (575, 268), 3: (725, 148), 4: (725, 264)},
    }
    pos = layouts.get(n)
    if not pos:
        pos = {}
        for idx, nd in enumerate(nodes):
            ang = 2 * math.pi * idx / max(n, 1) - math.pi / 2
            pos[nd] = (612 + 135 * math.cos(ang), 210 + 66 * math.sin(ang))

    # Draw glowing 3D bridges
    for u, v in edges:
        x1, y1 = pos[u]
        x2, y2 = pos[v]
        lit = (u in visited and v in visited) or (u in active and v in active)
        col = "#9ef7cb" if (u in visited and v in visited) else ("#ffd099" if lit else "#3e6978")
        w = 3.2 if lit else 2.2
        cls = ' class="flow"' if lit else ""
        parts.append(
            f'<line x1="{x1:.1f}" y1="{y1 - 12:.1f}" x2="{x2:.1f}" y2="{y2 - 12:.1f}" '
            f'stroke="{col}" stroke-width="{w}" stroke-linecap="round"{cls}/>'
        )

    # Sort nodes by Y (painter's depth)
    for nd in sorted(nodes, key=lambda k: pos[k][1]):
        cx, cy = pos[nd]
        if nd in active:
            mat, h = "amber", 30
        elif nd in visited:
            mat, h = "mint", 22
        else:
            mat, h = "slate", 14
        parts.append(draw_iso_cylinder(cx, cy, 28, 15, h, mat_key=mat, label=nd, font_size=15))

    if hud:
        hw = max(140, len(hud) * 8.5 + 24)
        parts.append(
            f'<rect x="{612 - hw / 2:.1f}" y="42" width="{hw:.1f}" height="28" rx="9" fill="#0f2530" stroke="#9ef7cb" stroke-width="1.3"/>'
            f'<text x="612" y="60" fill="#d8ffec" font-family="ui-monospace,Consolas,monospace" font-size="13" font-weight="700" text-anchor="middle">{escape(hud)}</text>'
        )
    return "\n".join(parts)


def render_stack3d(frame):
    stack = frame["stack"]
    val = frame.get("val", "")
    parts = [draw_platform(612, 294, 210, 56, depth=14)]

    # Draw stacked 3D isometric monolith slabs rising upward
    n = len(stack)
    base_y = 286.0
    slab_h = min(30.0, 155.0 / max(n, 1))
    gap = 6.0
    for idx, item in enumerate(stack):
        y_mid = base_y - idx * (slab_h + gap)
        is_top = idx == n - 1
        mat = MATERIALS["amber"] if is_top else (MATERIALS["mint"] if idx == 0 else MATERIALS["violet"])
        w = 188.0
        x0, x1 = 612 - w / 2.0, 612 + w / 2.0
        dx, dy = 18.0, -10.0
        yt = y_mid - slab_h
        parts.append(
            f'<polygon points="{x0:.1f},{yt:.1f} {x1:.1f},{yt:.1f} {x1:.1f},{y_mid:.1f} {x0:.1f},{y_mid:.1f}" '
            f'fill="{mat["left"]}" stroke="{mat["stroke"]}" stroke-opacity="0.55" stroke-width="1.1"/>'
        )
        parts.append(
            f'<polygon points="{x1:.1f},{yt:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{y_mid + dy:.1f} {x1:.1f},{y_mid:.1f}" '
            f'fill="{mat["right"]}" stroke="{mat["stroke"]}" stroke-opacity="0.4" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x0:.1f},{yt:.1f} {x0 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1:.1f},{yt:.1f}" '
            f'fill="{mat["top"]}" stroke="{mat["stroke"]}" stroke-width="1.3"/>'
        )
        tcol = mat["text"] if is_top or idx == 0 else "#f3efff"
        parts.append(
            f'<text x="612" y="{yt + slab_h * 0.65:.1f}" fill="{tcol}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="13" font-weight="700" text-anchor="middle">{escape(str(item))}</text>'
        )
        if is_top:
            parts.append(draw_beacon(x1 + dx + 38, yt + 6, "TOP", "#ffd099", "#2b190a"))

    if val:
        vw = max(160, len(val) * 8.2 + 24)
        parts.append(
            f'<rect x="{612 - vw / 2:.1f}" y="42" width="{vw:.1f}" height="28" rx="9" fill="#172d38" stroke="#9ef7cb" stroke-width="1.3"/>'
            f'<text x="612" y="60" fill="#d8ffec" font-family="ui-monospace,Consolas,monospace" font-size="13" font-weight="700" text-anchor="middle">{escape(val)}</text>'
        )
    return "\n".join(parts)


def render_heap3d(frame):
    left = frame.get("left", [])
    right = frame.get("right", [])
    hi = frame.get("hi", "BOTH")
    parts = [draw_platform(612, 286, 248, 66, depth=14)]

    def draw_tower(items, cx, title, active, mat_key):
        out = [
            f'<text x="{cx}" y="316" fill="#9cc2cf" font-family="ui-monospace,Consolas,monospace" '
            f'font-size="12" font-weight="700" letter-spacing="1.2" text-anchor="middle">{title}</text>'
        ]
        if not items:
            out.append(
                f'<ellipse cx="{cx}" cy="264" rx="54" ry="18" fill="none" stroke="#3c6270" stroke-dasharray="5 4" stroke-width="1.5"/>'
                f'<text x="{cx}" y="268" fill="#6f93a0" font-family="ui-monospace,Consolas,monospace" font-size="12" text-anchor="middle">EMPTY</text>'
            )
            return out
        # Pyramid stack: largest width at bottom, top-of-heap at apex!
        n = len(items)
        for idx, v in enumerate(reversed(items)):
            is_apex = idx == n - 1
            w = 136 - idx * 24
            y_mid = 272 - idx * 38
            yt = y_mid - 28
            m = MATERIALS["amber"] if (is_apex and active) else MATERIALS[mat_key]
            x0, x1 = cx - w / 2.0, cx + w / 2.0
            dx, dy = 14.0, -8.0
            out.append(
                f'<polygon points="{x0:.1f},{yt:.1f} {x1:.1f},{yt:.1f} {x1:.1f},{y_mid:.1f} {x0:.1f},{y_mid:.1f}" '
                f'fill="{m["left"]}" stroke="{m["stroke"]}" stroke-opacity="0.55" stroke-width="1"/>'
            )
            out.append(
                f'<polygon points="{x1:.1f},{yt:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{y_mid + dy:.1f} {x1:.1f},{y_mid:.1f}" '
                f'fill="{m["right"]}" stroke="{m["stroke"]}" stroke-opacity="0.38" stroke-width="1"/>'
            )
            out.append(
                f'<polygon points="{x0:.1f},{yt:.1f} {x0 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1:.1f},{yt:.1f}" '
                f'fill="{m["top"]}" stroke="{m["stroke"]}" stroke-width="1.2"/>'
            )
            out.append(
                f'<text x="{cx}" y="{yt + 19:.1f}" fill="{m["text"]}" '
                f'font-family="ui-monospace,Consolas,monospace" font-size="13" font-weight="700" text-anchor="middle">{v}</text>'
            )
        return out

    parts.extend(draw_tower(left, 488, "FREE / MIN-HEAP A", hi in ("L", "BOTH"), "mint"))
    parts.extend(draw_tower(right, 736, "BUSY / MIN-HEAP B", hi in ("R", "BOTH"), "violet"))
    # Transfer arc between the two 3D towers
    parts.append(
        '<path d="M 548 150 Q 612 92 676 150" fill="none" stroke="#ffd099" stroke-width="2.6" class="flow"/>'
        '<polygon points="679,153 669,151 676,143" fill="#ffd099"/>'
        '<path d="M 676 178 Q 612 222 548 178" fill="none" stroke="#9ef7cb" stroke-width="2.2" class="flow"/>'
        '<polygon points="545,175 555,177 548,185" fill="#9ef7cb"/>'
    )
    return "\n".join(parts)


def render_intervals3d(frame):
    spans = frame["spans"]
    hi = set(frame.get("hi", []))
    merged = set(frame.get("merged", []))
    parts = [draw_platform(612, 286, 250, 56, depth=14)]

    lo = min(s[0] for s in spans)
    hi_v = max(s[1] for s in spans)
    rng = max(1, hi_v - lo)

    # Calibrated 3D timeline rail
    parts.append('<line x1="395" y1="288" x2="825" y2="288" stroke="#4f8696" stroke-width="2.5"/>')
    for tick in [lo, (lo + hi_v) // 2, hi_v]:
        tx = 400 + ((tick - lo) / rng) * 420
        parts.append(
            f'<line x1="{tx:.1f}" y1="282" x2="{tx:.1f}" y2="295" stroke="#8be9fd" stroke-width="1.6"/>'
            f'<text x="{tx:.1f}" y="311" fill="#8fb3bf" font-family="ui-monospace,Consolas,monospace" font-size="11" text-anchor="middle">{tick}</text>'
        )

    for idx, (a, b) in enumerate(spans):
        x0 = 400 + ((a - lo) / rng) * 420
        x1 = max(x0 + 34, 400 + ((b - lo) / rng) * 420)
        y_bot = 252 - idx * 46
        y_top = y_bot - 26
        dx, dy = 14.0, -8.0
        m = MATERIALS["mint"] if idx in merged else (MATERIALS["amber"] if idx in hi else MATERIALS["cyan"])
        parts.append(
            f'<polygon points="{x0:.1f},{y_top:.1f} {x1:.1f},{y_top:.1f} {x1:.1f},{y_bot:.1f} {x0:.1f},{y_bot:.1f}" '
            f'fill="{m["left"]}" stroke="{m["stroke"]}" stroke-opacity="0.6" stroke-width="1.1"/>'
        )
        parts.append(
            f'<polygon points="{x1:.1f},{y_top:.1f} {x1 + dx:.1f},{y_top + dy:.1f} {x1 + dx:.1f},{y_bot + dy:.1f} {x1:.1f},{y_bot:.1f}" '
            f'fill="{m["right"]}" stroke="{m["stroke"]}" stroke-opacity="0.38" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x0:.1f},{y_top:.1f} {x0 + dx:.1f},{y_top + dy:.1f} {x1 + dx:.1f},{y_top + dy:.1f} {x1:.1f},{y_top:.1f}" '
            f'fill="{m["top"]}" stroke="{m["stroke"]}" stroke-width="1.3"/>'
        )
        parts.append(
            f'<text x="{(x0 + x1) / 2:.1f}" y="{y_top + 17:.1f}" fill="{m["text"]}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" text-anchor="middle">[{a}, {b}]</text>'
        )
    return "\n".join(parts)


def render_dp3d(frame):
    vals = frame["vals"]
    hi = set(frame.get("hi", []))
    done = set(frame.get("done", []))
    n = len(vals)
    parts = [draw_platform(612, 282, 250, 66, depth=14)]

    max_v = max(max(vals), 1)
    total_w = 430.0
    step_x = total_w / max(n, 1)
    bar_w = min(38.0, step_x * 0.64)
    start_x = 612 - (n - 1) * step_x / 2.0
    base_y = 282.0
    dx, dy = 12.0, -7.0

    tops = []
    for i, v in enumerate(vals):
        cx = start_x + i * step_x
        h = 26.0 + (v / max_v) * 110.0
        m = MATERIALS["amber"] if i in hi else (MATERIALS["mint"] if i in done else MATERIALS["violet"])
        x0, x1 = cx - bar_w / 2.0, cx + bar_w / 2.0
        yt = base_y - h
        tops.append((cx, yt))
        parts.append(
            f'<polygon points="{x0:.1f},{yt:.1f} {x1:.1f},{yt:.1f} {x1:.1f},{base_y:.1f} {x0:.1f},{base_y:.1f}" '
            f'fill="{m["left"]}" stroke="{m["stroke"]}" stroke-opacity="0.52" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x1:.1f},{yt:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{base_y + dy:.1f} {x1:.1f},{base_y:.1f}" '
            f'fill="{m["right"]}" stroke="{m["stroke"]}" stroke-opacity="0.35" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x0:.1f},{yt:.1f} {x0 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1:.1f},{yt:.1f}" '
            f'fill="{m["top"]}" stroke="{m["stroke"]}" stroke-width="1.2"/>'
        )
        parts.append(
            f'<text x="{cx:.1f}" y="{yt + 18:.1f}" fill="{m["text"]}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" text-anchor="middle">{v}</text>'
        )
        parts.append(
            f'<text x="{cx:.1f}" y="{base_y + 18:.1f}" fill="#8bb0bd" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="10" text-anchor="middle">dp[{i}]</text>'
        )

    # Glowing DP transition arcs between highlighted states
    hi_sorted = sorted(hi)
    if len(hi_sorted) >= 2:
        for a, b in zip(hi_sorted, hi_sorted[1:]):
            x1, y1 = tops[a]
            x2, y2 = tops[b]
            my = min(y1, y2) - 42
            parts.append(
                f'<path d="M {x1:.1f},{y1 - 8:.1f} Q {(x1 + x2) / 2:.1f},{my:.1f} {x2:.1f},{y2 - 8:.1f}" '
                f'fill="none" stroke="#ffd099" stroke-width="2.4" class="flow"/>'
            )
    return "\n".join(parts)


def render_bits3d(frame):
    bits = frame["bits"]
    hi = set(frame.get("hi", []))
    n = len(bits)
    parts = [draw_platform(612, 270, 232, 66, depth=14)]

    step_x = min(92.0, 380.0 / max(n, 1))
    start_x = 612 - (n - 1) * step_x / 2.0
    base_y = 266.0
    w = min(56.0, step_x * 0.66)
    dx, dy = 16.0, -10.0

    for i, b in enumerate(bits):
        cx = start_x + i * step_x
        h = 98.0 if b == 1 else 26.0
        m = MATERIALS["amber"] if i in hi else (MATERIALS["cyan"] if b == 1 else MATERIALS["dim"])
        x0, x1 = cx - w / 2.0, cx + w / 2.0
        yt = base_y - h
        if b == 1:
            parts.append(
                f'<ellipse cx="{cx + dx * 0.5:.1f}" cy="{yt + dy * 0.5:.1f}" rx="{w * 0.62:.1f}" ry="16" '
                f'fill="{m["top"]}" opacity="0.22" class="pulse"/>'
            )
        parts.append(
            f'<polygon points="{x0:.1f},{yt:.1f} {x1:.1f},{yt:.1f} {x1:.1f},{base_y:.1f} {x0:.1f},{base_y:.1f}" '
            f'fill="{m["left"]}" stroke="{m["stroke"]}" stroke-opacity="0.6" stroke-width="1.1"/>'
        )
        parts.append(
            f'<polygon points="{x1:.1f},{yt:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{base_y + dy:.1f} {x1:.1f},{base_y:.1f}" '
            f'fill="{m["right"]}" stroke="{m["stroke"]}" stroke-opacity="0.35" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x0:.1f},{yt:.1f} {x0 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1:.1f},{yt:.1f}" '
            f'fill="{m["top"]}" stroke="{m["stroke"]}" stroke-width="1.4"/>'
        )
        parts.append(
            f'<text x="{cx:.1f}" y="{yt + h * 0.55:.1f}" fill="{m["text"]}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="22" font-weight="700" text-anchor="middle">{b}</text>'
        )
        pow2 = 1 << (n - 1 - i)
        parts.append(
            f'<text x="{cx:.1f}" y="{base_y + 22:.1f}" fill="#8ab3c2" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" text-anchor="middle">2^{n - 1 - i}={pow2}</text>'
        )
    return "\n".join(parts)


def render_string3d(frame):
    chars = frame["chars"]
    l, r = frame["l"], frame["r"]
    hi = set(frame.get("hi", []))
    n = len(chars)
    parts = [draw_platform(612, 260, 250, 62, depth=14)]

    total_w = 436.0
    step_x = total_w / max(n, 1)
    tile_w = min(40.0, step_x * 0.78)
    start_x = 612 - (n - 1) * step_x / 2.0
    base_y = 248.0
    dx, dy = 11.0, -7.0

    # Window span highlight bracket
    bx0 = start_x + l * step_x - tile_w * 0.56
    bx1 = start_x + r * step_x + tile_w * 0.56
    parts.append(
        f'<rect x="{bx0:.1f}" y="142" width="{bx1 - bx0:.1f}" height="122" rx="10" '
        f'fill="#38bdf8" fill-opacity="0.10" stroke="#8be9fd" stroke-width="1.8"/>'
    )

    for i, ch in enumerate(chars):
        cx = start_x + i * step_x
        in_win = l <= i <= r
        is_hi = i in hi
        h = 54.0 if is_hi else (38.0 if in_win else 20.0)
        m = MATERIALS["amber"] if is_hi else (MATERIALS["mint"] if in_win else MATERIALS["dim"])
        x0, x1 = cx - tile_w / 2.0, cx + tile_w / 2.0
        yt = base_y - h
        parts.append(
            f'<polygon points="{x0:.1f},{yt:.1f} {x1:.1f},{yt:.1f} {x1:.1f},{base_y:.1f} {x0:.1f},{base_y:.1f}" '
            f'fill="{m["left"]}" stroke="{m["stroke"]}" stroke-opacity="0.55" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x1:.1f},{yt:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{base_y + dy:.1f} {x1:.1f},{base_y:.1f}" '
            f'fill="{m["right"]}" stroke="{m["stroke"]}" stroke-opacity="0.35" stroke-width="1"/>'
        )
        parts.append(
            f'<polygon points="{x0:.1f},{yt:.1f} {x0 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1:.1f},{yt:.1f}" '
            f'fill="{m["top"]}" stroke="{m["stroke"]}" stroke-width="1.2"/>'
        )
        parts.append(
            f'<text x="{cx:.1f}" y="{yt + 22:.1f}" fill="{m["text"]}" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="{15 if n <= 9 else 12}" font-weight="700" text-anchor="middle">{escape(str(ch))}</text>'
        )
        parts.append(
            f'<text x="{cx:.1f}" y="{base_y + 18:.1f}" fill="#7fa3b0" '
            f'font-family="ui-monospace,Consolas,monospace" font-size="10" text-anchor="middle">{i}</text>'
        )

    parts.append(draw_beacon(bx0 + 12, 130, f"L={l}", "#ffd099", "#29180b"))
    parts.append(draw_beacon(bx1 - 12, 130, f"R={r}", "#9ef7cb", "#0c291f"))
    return "\n".join(parts)


def render_threads3d(frame):
    t1 = frame.get("t1", "RUN")
    t2 = frame.get("t2", "RUN")
    lock = frame.get("lock", "FREE")
    val = frame.get("val", "")
    parts = [draw_platform(612, 268, 252, 74, depth=14)]

    # Two parallel 3D execution rails converging toward center mutex vault
    parts.append(
        '<path d="M 412 162 L 560 202" stroke="#8be9fd" stroke-width="4" class="flow"/>'
        '<path d="M 412 262 L 560 222" stroke="#cfc2ff" stroke-width="4" class="flow"/>'
        '<path d="M 664 212 L 818 212" stroke="#9ef7cb" stroke-width="4" class="flow"/>'
    )

    # Thread 1 3D pod
    m1 = MATERIALS["amber"] if "BLOCK" in t1 or "FALSE" in t1 or "EXCL" in t1 else MATERIALS["cyan"]
    parts.append(
        f'<rect x="366" y="132" width="144" height="46" rx="10" fill="{m1["left"]}" stroke="{m1["top"]}" stroke-width="1.6"/>'
        f'<text x="438" y="151" fill="{m1["top"]}" font-family="ui-monospace,Consolas,monospace" font-size="10" font-weight="700" text-anchor="middle">THREAD 1</text>'
        f'<text x="438" y="169" fill="#ffffff" font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" text-anchor="middle">{escape(t1)}</text>'
    )
    # Thread 2 3D pod
    m2 = MATERIALS["rose"] if ("BLOCK" in t2 or "FALSE" in t2 or "EXCL" in t2 or "OUT" in t2 or "HELD" in t2) else MATERIALS["violet"]
    parts.append(
        f'<rect x="366" y="238" width="144" height="46" rx="10" fill="{m2["left"]}" stroke="{m2["top"]}" stroke-width="1.6"/>'
        f'<text x="438" y="257" fill="{m2["top"]}" font-family="ui-monospace,Consolas,monospace" font-size="10" font-weight="700" text-anchor="middle">THREAD 2</text>'
        f'<text x="438" y="275" fill="#ffffff" font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" text-anchor="middle">{escape(t2)}</text>'
    )

    # Central 3D Isometric Mutex / Gate Vault
    gate_mat = "mint" if lock in ("FREE", "PARALLEL", "DONE", "SAFE", "INVOKE") else "amber"
    parts.append(draw_iso_cylinder(612, 232, 56, 26, 46, mat_key=gate_mat, label=lock, font_size=12))

    # Right Shared Resource Monolith
    parts.append(
        '<rect x="722" y="184" width="144" height="56" rx="12" fill="#132d38" stroke="#9ef7cb" stroke-width="1.6"/>'
        '<text x="794" y="205" fill="#7fc8b0" font-family="ui-monospace,Consolas,monospace" font-size="10" font-weight="700" text-anchor="middle">STATE / OUTPUT</text>'
        f'<text x="794" y="226" fill="#e8fff5" font-family="ui-monospace,Consolas,monospace" font-size="13" font-weight="700" text-anchor="middle">{escape(val)}</text>'
    )
    return "\n".join(parts)


RENDERERS = {
    "bars3d": render_bars3d,
    "window3d": render_window3d,
    "matrix3d": render_matrix3d,
    "bsearch3d": render_bsearch3d,
    "graph3d": render_graph3d,
    "stack3d": render_stack3d,
    "heap3d": render_heap3d,
    "intervals3d": render_intervals3d,
    "dp3d": render_dp3d,
    "bits3d": render_bits3d,
    "string3d": render_string3d,
    "threads3d": render_threads3d,
}


# ---------------------------------------------------------------------------
# Master Per-Problem 3D Animated SVG Assembler
# ---------------------------------------------------------------------------
def ellipsize(text, max_chars):
    if len(text) <= max_chars:
        return text
    return text[: max_chars - 1].rstrip(" ·-,") + "…"


def generate_problem_svg(prob):
    viz = prob["viz"]
    vtype = viz["type"]
    frames = viz["frames"]
    renderer = RENDERERS[vtype]
    n_frames = len(frames)

    d_bg, d_fg, d_bd = DIFF_COLOR.get(prob["difficulty"], DIFF_COLOR["Easy"])
    title_lines = wrap_text(prob["title"], max_chars=23, max_lines=2)
    sub_lines = wrap_text(viz["subtitle"], max_chars=36, max_lines=2)
    formula = viz["formula"]
    if len(formula) > 36:
        formula_font = 10.2
    elif len(formula) > 30:
        formula_font = 11.2
    else:
        formula_font = 12.2

    css = build_frame_css(n_frames, sec_per_frame=2.8)
    eyebrow = ellipsize(f'#{prob["id"]:03d} · {prob["category"].upper()}', 29)
    pattern_txt = ellipsize(prob["pattern"], 31)
    formula_txt = ellipsize(formula, 38)
    time_txt = ellipsize(prob["time"], 16)
    space_txt = ellipsize(prob["space"], 14)

    frame_groups = []
    for k, fr in enumerate(frames):
        scene_svg = renderer(fr)
        step_text = f'STEP {k + 1}/{n_frames} · {fr["label"]}'
        if len(step_text) > 35:
            step_text = step_text[:34] + "…"
        caption_svg = (
            f'<rect x="28" y="316" width="286" height="44" rx="10" fill="#132934" stroke="#ffd099" stroke-opacity="0.65" stroke-width="1.2"/>'
            f'<circle cx="46" cy="338" r="4.5" fill="#ffd099"/>'
            f'<text x="59" y="342" fill="#ffe7c7" font-family="ui-monospace,Consolas,monospace" font-size="11.5" font-weight="700">{escape(step_text)}</text>'
        )
        frame_groups.append(f'<g class="frame-{k}">\n{scene_svg}\n{caption_svg}\n</g>')

    # Step timeline pips at bottom
    pips = []
    for k in range(n_frames):
        px = 350 + k * 24
        pips.append(f'<circle cx="{px}" cy="393" r="5" class="pip-{k}" fill="#345663"/>')

    title_svg = []
    for idx, line in enumerate(title_lines):
        title_svg.append(
            f'<text x="28" y="{94 + idx * 30}" fill="#f1f8fa" '
            f'font-family="Georgia,\'Times New Roman\',serif" font-size="23" font-weight="700">{escape(line)}</text>'
        )
    sub_y0 = 94 + len(title_lines) * 30 + 6
    sub_svg = []
    for idx, line in enumerate(sub_lines):
        sub_svg.append(
            f'<text x="28" y="{sub_y0 + idx * 18}" fill="#9ab9c5" '
            f'font-family="system-ui,-apple-system,Segoe UI,sans-serif" font-size="13">{escape(line)}</text>'
        )

    stars = cosmic_stars_svg(prob["id"])

    svg = f'''<svg xmlns="http://www.w3.org/2000/svg" width="920" height="420" viewBox="0 0 920 420" role="img" aria-labelledby="t d">
<title id="t">{escape(prob["title"])} — 3D Animated Recall Visual</title>
<desc id="d">{escape(viz["subtitle"])}. Formula: {escape(formula)}</desc>
<defs>
  <radialGradient id="bg" cx="68%" cy="42%" r="82%">
    <stop offset="0%" stop-color="#142d42"/>
    <stop offset="48%" stop-color="#0a1929"/>
    <stop offset="100%" stop-color="#050b14"/>
  </radialGradient>
  <radialGradient id="neb1" cx="50%" cy="50%" r="50%">
    <stop offset="0%" stop-color="#38bdf8" stop-opacity="0.22"/>
    <stop offset="55%" stop-color="#6ee7b7" stop-opacity="0.07"/>
    <stop offset="100%" stop-color="#050b14" stop-opacity="0"/>
  </radialGradient>
  <radialGradient id="neb2" cx="50%" cy="50%" r="50%">
    <stop offset="0%" stop-color="#a78bfa" stop-opacity="0.18"/>
    <stop offset="100%" stop-color="#050b14" stop-opacity="0"/>
  </radialGradient>
  <linearGradient id="rimTop" x1="0%" y1="0%" x2="100%" y2="0%">
    <stop offset="0%" stop-color="#8be9fd"/>
    <stop offset="50%" stop-color="#9ef7cb"/>
    <stop offset="100%" stop-color="#cfc2ff"/>
  </linearGradient>
  <pattern id="isoGrid" width="44" height="22" patternUnits="userSpaceOnUse">
    <path d="M 0,11 L 22,0 L 44,11 L 22,22 Z" fill="none" stroke="#6ec5df" stroke-width="0.6" opacity="0.12"/>
  </pattern>
</defs>
<style>
{css}
</style>
<rect width="920" height="420" rx="18" fill="url(#bg)" stroke="#244a63" stroke-width="1.2"/>
<rect x="28" y="0" width="286" height="3" rx="1.5" fill="url(#rimTop)" opacity="0.85"/>
<rect x="330" y="16" width="574" height="352" rx="14" fill="#07121e" stroke="#295670" stroke-width="1.2"/>
<rect x="330" y="16" width="574" height="352" rx="14" fill="url(#isoGrid)"/>
<ellipse cx="635" cy="186" rx="255" ry="155" fill="url(#neb1)"/>
<ellipse cx="465" cy="112" rx="170" ry="110" fill="url(#neb2)"/>
{stars}

<!-- Left Editorial Recall Rail -->
<rect x="28" y="28" width="204" height="24" rx="12" fill="#0e2436" stroke="#367591" stroke-width="1"/>
<text x="40" y="44" fill="#8be9fd" font-family="ui-monospace,Consolas,monospace" font-size="10.5" font-weight="700" letter-spacing="0.6">{escape(eyebrow)}</text>
<rect x="240" y="28" width="74" height="24" rx="12" fill="{d_bg}" stroke="{d_bd}" stroke-width="1"/>
<text x="277" y="44" fill="{d_fg}" font-family="ui-monospace,Consolas,monospace" font-size="11" font-weight="700" text-anchor="middle">{escape(prob["difficulty"].upper())}</text>

{"".join(title_svg)}
{"".join(sub_svg)}

<!-- Pattern & Complexity Chips -->
<rect x="28" y="206" width="286" height="28" rx="8" fill="#0d2130" stroke="#2c5c73" stroke-width="1"/>
<text x="38" y="224" fill="#9ef7cb" font-family="ui-monospace,Consolas,monospace" font-size="10.3" font-weight="700">PATTERN: {escape(pattern_txt)}</text>

<!-- Key Invariant Formula Vault -->
<rect x="28" y="244" width="286" height="60" rx="10" fill="#081622" stroke="#3d7a96" stroke-width="1.2"/>
<text x="40" y="263" fill="#84b4c7" font-family="ui-monospace,Consolas,monospace" font-size="10" font-weight="700" letter-spacing="1.2">KEY RECALL INVARIANT</text>
<text x="40" y="288" fill="#e6fbff" font-family="ui-monospace,Consolas,monospace" font-size="{formula_font}" font-weight="700">{escape(formula_txt)}</text>

<!-- Animated 3D Frames -->
{"".join(frame_groups)}

<!-- Bottom Synchronized Timeline HUD -->
<line x1="28" y1="376" x2="892" y2="376" stroke="#1e4259" stroke-width="1"/>
<text x="28" y="397" fill="#82adc2" font-family="ui-monospace,Consolas,monospace" font-size="11" font-weight="700">TIME {escape(time_txt)} · SPACE {escape(space_txt)}</text>
{"".join(pips)}
<rect x="465" y="389" width="220" height="7" rx="3.5" fill="#102536"/>
<g transform="translate(465 389)"><rect width="220" height="7" rx="3.5" fill="url(#rimTop)" class="prog-bar"/></g>
<text x="892" y="397" fill="#77a6bd" font-family="ui-monospace,Consolas,monospace" font-size="10.5" font-weight="700" letter-spacing="1" text-anchor="end">3D RECALL ANCHOR · {escape(vtype.upper())}</text>
</svg>
'''
    return svg


# ---------------------------------------------------------------------------
# Flagship Hero 3D Architectural DSA Citadel Banner (1200 x 440)
# ---------------------------------------------------------------------------
def generate_hero_svg(total_count=100):
    # Build floating isometric 3D DSA Citadel: Left bars + Center Graph Spire + Right Matrix Plinth
    left_bars = []
    heights = [38, 66, 94, 54, 114]
    mats = ["slate", "cyan", "mint", "slate", "amber"]
    for i, (h, m) in enumerate(zip(heights, mats)):
        left_bars.append(draw_iso_box(i * 1.05, 0, 0, 0.78, 0.78, h, 590, 290, mat_key=m, sx=25, sy=12.5))

    matrix_tiles = []
    for r in range(3):
        for c in range(3):
            mk = "amber" if (r, c) in {(0, 0), (0, 1), (0, 2), (1, 2)} else ("mint" if (r, c) == (1, 1) else "violet")
            mh = 26 if mk == "amber" else (34 if mk == "mint" else 14)
            matrix_tiles.append(draw_iso_box(c, r, 0, 0.85, 0.85, mh, 956, 224, mat_key=mk, sx=26, sy=13))

    hero_stars = cosmic_stars_svg(938, x0=40, x1=1160, y0=30, y1=410, count=36)

    return f'''<svg xmlns="http://www.w3.org/2000/svg" width="1200" height="440" viewBox="0 0 1200 440" role="img" aria-labelledby="ht hd">
<title id="ht">DSA 3D Active Recall Atlas — 100 Visualized C++ Problems</title>
<desc id="hd">An animated 3D isometric cosmic architectural showcase of 100 C++ Data Structures and Algorithms problems with active-recall cards and interactive 3D animations.</desc>
<defs>
  <radialGradient id="hbg" cx="68%" cy="44%" r="80%">
    <stop offset="0%" stop-color="#173352"/>
    <stop offset="44%" stop-color="#0b1a2e"/>
    <stop offset="100%" stop-color="#040914"/>
  </radialGradient>
  <radialGradient id="hhalo" cx="50%" cy="50%" r="50%">
    <stop offset="0%" stop-color="#38bdf8" stop-opacity="0.28"/>
    <stop offset="52%" stop-color="#6ee7b7" stop-opacity="0.10"/>
    <stop offset="100%" stop-color="#040914" stop-opacity="0"/>
  </radialGradient>
  <radialGradient id="hneb2" cx="50%" cy="50%" r="50%">
    <stop offset="0%" stop-color="#a78bfa" stop-opacity="0.24"/>
    <stop offset="100%" stop-color="#040914" stop-opacity="0"/>
  </radialGradient>
  <radialGradient id="hneb3" cx="50%" cy="50%" r="50%">
    <stop offset="0%" stop-color="#fb923c" stop-opacity="0.14"/>
    <stop offset="100%" stop-color="#040914" stop-opacity="0"/>
  </radialGradient>
  <linearGradient id="accent" x1="0%" y1="0%" x2="100%" y2="0%">
    <stop offset="0%" stop-color="#8be9fd"/>
    <stop offset="50%" stop-color="#9ef7cb"/>
    <stop offset="100%" stop-color="#ffd099"/>
  </linearGradient>
  <pattern id="hiso" width="48" height="24" patternUnits="userSpaceOnUse">
    <path d="M 0,12 L 24,0 L 48,12 L 24,24 Z" fill="none" stroke="#7dd3fc" stroke-width="0.65" opacity="0.12"/>
  </pattern>
</defs>
<style>
  .f1{{animation:float1 4.2s ease-in-out infinite}}
  .f2{{animation:float2 5.0s ease-in-out infinite}}
  .f3{{animation:float1 3.6s ease-in-out infinite}}
  .pulse{{animation:pulse 2.6s ease-in-out infinite}}
  .tw0{{animation:tw 3.0s ease-in-out infinite}}
  .tw1{{animation:tw 4.3s ease-in-out 1.2s infinite}}
  .tw2{{animation:tw 3.6s ease-in-out 2.1s infinite}}
  .flow{{stroke-dasharray:8 7;animation:flow 2.2s linear infinite}}
  @keyframes float1{{0%,100%{{transform:translateY(0)}}50%{{transform:translateY(-8px)}}}}
  @keyframes float2{{0%,100%{{transform:translateY(0)}}50%{{transform:translateY(-11px)}}}}
  @keyframes pulse{{0%,100%{{opacity:1}}50%{{opacity:.45}}}}
  @keyframes tw{{0%,100%{{opacity:.15}}50%{{opacity:.9}}}}
  @keyframes flow{{from{{stroke-dashoffset:30}}to{{stroke-dashoffset:0}}}}
  @media(prefers-reduced-motion:reduce){{.f1,.f2,.f3,.pulse,.flow,.tw0,.tw1,.tw2{{animation:none!important}}.pkt{{display:none}}}}
</style>

<rect width="1200" height="440" rx="22" fill="url(#hbg)" stroke="#295270" stroke-width="1.4"/>
<rect x="20" y="20" width="1160" height="400" rx="16" fill="url(#hiso)" stroke="#264f69" stroke-width="1.2"/>
<ellipse cx="835" cy="218" rx="360" ry="195" fill="url(#hhalo)"/>
<ellipse cx="260" cy="110" rx="260" ry="150" fill="url(#hneb2)"/>
<ellipse cx="1020" cy="315" rx="210" ry="125" fill="url(#hneb3)"/>
{hero_stars}
<rect x="52" y="20" width="384" height="3" rx="1.5" fill="url(#accent)" opacity="0.9"/>

<!-- Left Typography & Mission Block -->
<rect x="52" y="52" width="286" height="28" rx="14" fill="#0d2236" stroke="#458cad" stroke-width="1.2"/>
<circle cx="69" cy="66" r="4.5" fill="#9ef7cb" class="pulse"/>
<text x="83" y="70" fill="#b4f7e4" font-family="ui-monospace,Consolas,monospace" font-size="11.5" font-weight="700" letter-spacing="1.2">YASHWANT938 · C++20/23 3D ATLAS</text>

<text x="50" y="142" fill="#f4fbff" font-family="Georgia,'Times New Roman',serif" font-size="56" font-weight="700">DSA 3D</text>
<text x="50" y="202" fill="url(#accent)" font-family="Georgia,'Times New Roman',serif" font-size="52" font-style="italic" font-weight="700">Recall Vault</text>

<text x="52" y="246" fill="#bfd8e6" font-family="system-ui,-apple-system,Segoe UI,sans-serif" font-size="17">Every single problem paired with a custom</text>
<text x="52" y="270" fill="#bfd8e6" font-family="system-ui,-apple-system,Segoe UI,sans-serif" font-size="17">animated 3D structure, ladder &amp; active-recall cues.</text>

<!-- Stat Badges Row -->
<g transform="translate(52 302)">
  <rect width="106" height="58" rx="12" fill="#0b1d2e" stroke="#3d7f9c" stroke-width="1.2"/>
  <text x="53" y="29" fill="#8be9fd" font-family="ui-monospace,Consolas,monospace" font-size="22" font-weight="700" text-anchor="middle">{total_count}</text>
  <text x="53" y="47" fill="#8bb0c2" font-family="ui-monospace,Consolas,monospace" font-size="10" font-weight="700" letter-spacing="1" text-anchor="middle">PROBLEMS</text>

  <rect x="120" width="114" height="58" rx="12" fill="#0b1d2e" stroke="#398a6c" stroke-width="1.2"/>
  <text x="177" y="29" fill="#9ef7cb" font-family="ui-monospace,Consolas,monospace" font-size="22" font-weight="700" text-anchor="middle">12</text>
  <text x="177" y="47" fill="#8bb0c2" font-family="ui-monospace,Consolas,monospace" font-size="10" font-weight="700" letter-spacing="1" text-anchor="middle">3D ENGINES</text>

  <rect x="248" width="144" height="58" rx="12" fill="#181229" stroke="#8b69d6" stroke-width="1.2"/>
  <text x="320" y="29" fill="#ffd099" font-family="ui-monospace,Consolas,monospace" font-size="17" font-weight="700" text-anchor="middle">OPTIMAL</text>
  <text x="320" y="47" fill="#b7a4e8" font-family="ui-monospace,Consolas,monospace" font-size="10" font-weight="700" letter-spacing="0.9" text-anchor="middle">BRUTE → OPTIMAL</text>
</g>

<!-- Right 3D Architectural DSA Citadel + Orbital Holo Rings -->
<ellipse cx="825" cy="296" rx="345" ry="118" fill="none" stroke="#8be9fd" stroke-opacity="0.18" stroke-width="1.4" stroke-dasharray="10 8"/>
{draw_platform(825, 294, 315, 102, depth=18)}

<!-- Connecting Glowing Data Bridges + Animated Light Packets -->
<path d="M 672 228 Q 765 162 840 176" fill="none" stroke="#8be9fd" stroke-width="2.6" class="flow"/>
<path d="M 852 176 Q 924 176 966 226" fill="none" stroke="#ffd099" stroke-width="2.6" class="flow"/>
<path d="M 702 308 Q 832 346 942 292" fill="none" stroke="#9ef7cb" stroke-width="2.2" class="flow"/>

<g class="pkt">
  <circle r="4.5" fill="#8be9fd"><animateMotion dur="3.4s" repeatCount="indefinite" path="M 672 228 Q 765 162 840 176"/></circle>
  <circle r="4.5" fill="#ffd099"><animateMotion dur="3.0s" repeatCount="indefinite" path="M 852 176 Q 924 176 966 226"/></circle>
  <circle r="4.0" fill="#9ef7cb"><animateMotion dur="4.2s" repeatCount="indefinite" path="M 702 308 Q 832 346 942 292"/></circle>
</g>

<!-- Wing 1: 3D Extruded Sorting / Sliding-Window Bars -->
<g class="f1">
  {"".join(left_bars)}
  <rect x="572" y="218" width="146" height="74" rx="8" fill="#8be9fd" fill-opacity="0.09" stroke="#8be9fd" stroke-width="1.5" stroke-dasharray="6 4"/>
</g>

<!-- Wing 2 (Center Spire): Floating 3D Graph Constellation & Core -->
<g class="f2">
  <line x1="828" y1="126" x2="774" y2="178" stroke="#9ef7cb" stroke-width="2.5" class="flow"/>
  <line x1="828" y1="126" x2="886" y2="174" stroke="#ffd099" stroke-width="2.5" class="flow"/>
  <line x1="774" y1="178" x2="886" y2="174" stroke="#cfc2ff" stroke-width="2" stroke-dasharray="4 4"/>
  {draw_iso_cylinder(774, 192, 24, 12, 22, "cyan", "L", 13)}
  {draw_iso_cylinder(886, 188, 24, 12, 22, "violet", "R", 13)}
  {draw_iso_cylinder(828, 138, 36, 16, 30, "mint", "log N", 12)}
  <ellipse cx="828" cy="96" rx="26" ry="10" fill="none" stroke="#9ef7cb" stroke-width="1.8" class="pulse"/>
</g>

<!-- Wing 3: 3D Spiral Matrix Plinth -->
<g class="f3">
  {"".join(matrix_tiles)}
</g>

<!-- Floating Labels -->
<text x="636" y="398" fill="#9cc2cf" font-family="ui-monospace,Consolas,monospace" font-size="11.5" font-weight="700" letter-spacing="1.3" text-anchor="middle">ARRAYS &amp; WINDOWS</text>
<text x="828" y="414" fill="#9ef7cb" font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" letter-spacing="1.5" text-anchor="middle">GRAPHS · HEAPS · DP</text>
<text x="1014" y="398" fill="#ffd099" font-family="ui-monospace,Consolas,monospace" font-size="11.5" font-weight="700" letter-spacing="1.3" text-anchor="middle">MATRICES &amp; SYSTEMS</text>
</svg>
'''


# ---------------------------------------------------------------------------
# 3D Isometric Pattern & Domain Tower Map SVG (1120 x 340)
# ---------------------------------------------------------------------------
def generate_pattern_map_svg(cat_counts):
    domains = [
        ("Arrays E/M/H", cat_counts.get("Arrays · Easy", 0) + cat_counts.get("Arrays · Medium", 0) + cat_counts.get("Arrays · Hard", 0), "cyan"),
        ("Daily LC", cat_counts.get("Daily LeetCode", 0), "amber"),
        ("Window", cat_counts.get("Sliding Window", 0), "mint"),
        ("C++ Sys", cat_counts.get("Bit Manipulation & C++ Systems", 0), "violet"),
        ("Sorting", cat_counts.get("Sorting", 0), "rose"),
        ("Graphs", cat_counts.get("Graphs", 0), "mint"),
        ("B.Search", cat_counts.get("Binary Search", 0), "cyan"),
        ("Str & Rec", cat_counts.get("Strings & Recursion", 0), "amber"),
    ]
    max_c = max(d[1] for d in domains)
    towers = []
    start_x = 126.0
    step_x = 124.0
    base_y = 256.0
    dx, dy = 18.0, -10.0
    w = 58.0

    for i, (name, cnt, mk) in enumerate(domains):
        cx = start_x + i * step_x
        h = 34.0 + (cnt / max_c) * 124.0
        m = MATERIALS[mk]
        x0, x1 = cx - w / 2.0, cx + w / 2.0
        yt = base_y - h
        towers.append(
            f'<g class="t{i % 3}">'
            f'<polygon points="{x0 + 4:.1f},{base_y + 5:.1f} {x1 + 4:.1f},{base_y + 5:.1f} {x1 + dx + 6:.1f},{base_y + dy + 6:.1f} {x0 + dx + 6:.1f},{base_y + dy + 6:.1f}" fill="#02080c" opacity="0.5"/>'
            f'<polygon points="{x0:.1f},{yt:.1f} {x1:.1f},{yt:.1f} {x1:.1f},{base_y:.1f} {x0:.1f},{base_y:.1f}" fill="{m["left"]}" stroke="{m["stroke"]}" stroke-opacity="0.55" stroke-width="1.1"/>'
            f'<polygon points="{x1:.1f},{yt:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{base_y + dy:.1f} {x1:.1f},{base_y:.1f}" fill="{m["right"]}" stroke="{m["stroke"]}" stroke-opacity="0.38" stroke-width="1"/>'
            f'<polygon points="{x0:.1f},{yt:.1f} {x0 + dx:.1f},{yt + dy:.1f} {x1 + dx:.1f},{yt + dy:.1f} {x1:.1f},{yt:.1f}" fill="{m["top"]}" stroke="{m["stroke"]}" stroke-width="1.3"/>'
            f'<text x="{cx:.1f}" y="{yt + 22:.1f}" fill="{m["text"]}" font-family="ui-monospace,Consolas,monospace" font-size="16" font-weight="700" text-anchor="middle">{cnt}</text>'
            f'</g>'
            f'<text x="{cx + 6:.1f}" y="{base_y + 26:.1f}" fill="#c7e2eb" font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" text-anchor="middle">{escape(name)}</text>'
        )

    p_stars = cosmic_stars_svg(777, x0=30, x1=1090, y0=60, y1=245, count=24)

    return f'''<svg xmlns="http://www.w3.org/2000/svg" width="1120" height="330" viewBox="0 0 1120 330" role="img" aria-labelledby="pt pd">
<title id="pt">3D Domain Distribution Skyline — 100 Problems</title>
<desc id="pd">Isometric 3D cosmic skyline of problem counts across Arrays, Daily LeetCode, Sliding Window, C++ Systems, Sorting, Graphs, Binary Search, and Strings &amp; Recursion.</desc>
<defs>
  <radialGradient id="pbg" cx="50%" cy="32%" r="78%">
    <stop offset="0%" stop-color="#132d45"/>
    <stop offset="56%" stop-color="#091829"/>
    <stop offset="100%" stop-color="#050b14"/>
  </radialGradient>
  <radialGradient id="pneb" cx="50%" cy="50%" r="50%">
    <stop offset="0%" stop-color="#8be9fd" stop-opacity="0.18"/>
    <stop offset="100%" stop-color="#050b14" stop-opacity="0"/>
  </radialGradient>
  <pattern id="piso" width="44" height="22" patternUnits="userSpaceOnUse">
    <path d="M 0,11 L 22,0 L 44,11 L 22,22 Z" fill="none" stroke="#7dd3fc" stroke-width="0.6" opacity="0.11"/>
  </pattern>
</defs>
<style>
  .t0{{animation:b0 3.6s ease-in-out infinite}}
  .t1{{animation:b0 4.2s ease-in-out .5s infinite}}
  .t2{{animation:b0 3.9s ease-in-out 1s infinite}}
  .tw0{{animation:tw 3.1s ease-in-out infinite}}
  .tw1{{animation:tw 4.0s ease-in-out 1.1s infinite}}
  .tw2{{animation:tw 3.5s ease-in-out 2.0s infinite}}
  @keyframes b0{{0%,100%{{transform:translateY(0)}}50%{{transform:translateY(-6px)}}}}
  @keyframes tw{{0%,100%{{opacity:.15}}50%{{opacity:.85}}}}
  @media(prefers-reduced-motion:reduce){{.t0,.t1,.t2,.tw0,.tw1,.tw2{{animation:none!important}}}}
</style>
<rect width="1120" height="330" rx="18" fill="url(#pbg)" stroke="#26506e" stroke-width="1.3"/>
<rect x="14" y="14" width="1092" height="302" rx="13" fill="url(#piso)"/>
<ellipse cx="560" cy="150" rx="440" ry="125" fill="url(#pneb)"/>
{p_stars}
<text x="38" y="42" fill="#8be9fd" font-family="ui-monospace,Consolas,monospace" font-size="12" font-weight="700" letter-spacing="1.6">3D ARCHITECTURAL SKYLINE · 100 RECALL MODULES BY DOMAIN</text>
<line x1="38" y1="258" x2="1082" y2="258" stroke="#3c7d96" stroke-width="1.6"/>
{"".join(towers)}
<text x="1082" y="42" fill="#92bed1" font-family="ui-monospace,Consolas,monospace" font-size="11.5" text-anchor="end">EVERY TOWER LINKS TO ANIMATED 3D RECALL CARDS</text>
</svg>
'''
