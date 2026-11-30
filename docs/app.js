/* ==========================================================================
   DSA 3D Active Recall Studio v2 — Cosmic 3D Engine + Smooth Lerp Visualizer
   Features:
     1. Live Full-Viewport Animated Cosmic Background (Starfield + Aurora + 4 Themes)
     2. 4 Orbitable 3D Knowledge Architectures (Helix, Citadel, Geodesic Globe, Ring)
     3. Smoothly Interpolated (Lerp) Per-Problem 3D Stage + Energy Packets + Reflections
     4. Brute -> Optimal Evolution Ladders + C++ Syntax Highlighting + Spaced Recall
   ========================================================================== */

(() => {
  const PROBLEMS = window.DSA_PROBLEMS || [];
  const CATEGORIES = window.DSA_CATEGORIES || [];
  const STORAGE_KEY = "yashwant_dsa_3d_mastery_v1";

  const THEMES = [
    {
      name: "Cosmic Aurora",
      bgTop: "#050b18",
      bgBot: "#091a2e",
      neb1: "rgba(56, 189, 248, 0.24)",
      neb2: "rgba(167, 139, 250, 0.22)",
      neb3: "rgba(110, 231, 183, 0.16)",
      grid: "rgba(110, 212, 240, 0.14)",
      starCols: ["#8be9fd", "#cfc2ff", "#9ef7cb", "#ffd099"],
    },
    {
      name: "Cyber Synth",
      bgTop: "#090414",
      bgBot: "#1c0a2b",
      neb1: "rgba(236, 72, 153, 0.24)",
      neb2: "rgba(56, 189, 248, 0.22)",
      neb3: "rgba(168, 85, 247, 0.20)",
      grid: "rgba(244, 114, 182, 0.16)",
      starCols: ["#f472b6", "#8be9fd", "#e879f9", "#fde047"],
    },
    {
      name: "Solar Obsidian",
      bgTop: "#0c0705",
      bgBot: "#1e120b",
      neb1: "rgba(251, 146, 60, 0.24)",
      neb2: "rgba(234, 88, 12, 0.18)",
      neb3: "rgba(250, 204, 21, 0.14)",
      grid: "rgba(251, 191, 36, 0.13)",
      starCols: ["#ffd099", "#fb923c", "#fde047", "#9ef7cb"],
    },
    {
      name: "Emerald Holo",
      bgTop: "#030e0b",
      bgBot: "#08241d",
      neb1: "rgba(52, 211, 153, 0.24)",
      neb2: "rgba(45, 212, 191, 0.20)",
      neb3: "rgba(139, 233, 253, 0.14)",
      grid: "rgba(110, 231, 183, 0.16)",
      starCols: ["#9ef7cb", "#5eead4", "#8be9fd", "#d8f3a1"],
    },
  ];

  const CAT_COLORS = {
    "Arrays · Easy": "#4fd1c5",
    "Arrays · Medium": "#63b3ed",
    "Arrays · Hard": "#f6ad55",
    "Binary Search": "#b794f4",
    "Sliding Window": "#68d391",
    "Sorting": "#fc8181",
    "Graphs": "#f687b3",
    "Strings & Recursion": "#fbd38d",
    "Daily LeetCode": "#ff9e5e",
    "Bit Manipulation & C++ Systems": "#8be9fd",
  };

  const MASTERY_COLORS = {
    unseen: "#4b7b8c",
    forgot: "#fc8181",
    shaky: "#ffd099",
    mastered: "#9ef7cb",
  };

  const SPEEDS = [1.0, 1.8, 0.5];

  const state = {
    view: "galaxy",
    selectedSlug: null,
    recallMode: true,
    mastery: loadMastery(),
    search: "",
    category: "ALL",
    status: "ALL",
    themeIdx: 0,
    mouseX: 0.5,
    mouseY: 0.5,
    // Galaxy 3D Camera
    layout: "helix", // helix | citadel | sphere | ring
    colorMode: "topic",
    autoSpin: true,
    gYaw: 0.45,
    gPitch: 0.34,
    gZoom: 1.0,
    hoveredSlug: null,
    // Lab 3D Camera & Smooth Lerp Playback
    algoMode: "3d",
    frameIdx: 0,
    prevFrameIdx: 0,
    transitionStart: performance.now(),
    playing: true,
    speedIdx: 0,
    lastFrameTick: performance.now(),
    aYaw: 0.56,
    aPitch: 0.42,
    aZoom: 1.0,
  };

  function loadMastery() {
    try { return JSON.parse(localStorage.getItem(STORAGE_KEY) || "{}"); } catch { return {}; }
  }
  function saveMastery() {
    try { localStorage.setItem(STORAGE_KEY, JSON.stringify(state.mastery)); } catch {}
  }
  function getStatus(slug) { return state.mastery[slug] || "unseen"; }

  const $ = (id) => document.getElementById(id);
  const bgCanvas = $("bgCanvas");
  const bgCtx = bgCanvas.getContext("2d");
  const galaxyCanvas = $("galaxy3d");
  const gCtx = galaxyCanvas.getContext("2d");
  const algoCanvas = $("algo3d");
  const aCtx = algoCanvas.getContext("2d");
  const tooltip = $("galaxyTooltip");

  // ---------- Live Cosmic Background Starfield ----------
  const STARS = Array.from({ length: 135 }, (_, i) => ({
    x: ((i * 7919) % 1000) / 1000,
    y: ((i * 6271) % 1000) / 1000,
    r: 0.7 + (i % 4) * 0.45,
    depth: 0.3 + (i % 3) * 0.45,
    phase: i * 0.7,
    ci: i % 4,
  }));

  function drawCosmicBackground(now) {
    const dpr = Math.min(window.devicePixelRatio || 1, 1.5);
    const W = window.innerWidth, H = window.innerHeight;
    if (bgCanvas.width !== Math.floor(W * dpr) || bgCanvas.height !== Math.floor(H * dpr)) {
      bgCanvas.width = Math.floor(W * dpr);
      bgCanvas.height = Math.floor(H * dpr);
    }
    bgCtx.setTransform(dpr, 0, 0, dpr, 0, 0);
    const th = THEMES[state.themeIdx];
    const t = now * 0.00045;

    // Deep atmospheric sky gradient
    const sky = bgCtx.createLinearGradient(0, 0, W, H);
    sky.addColorStop(0, th.bgTop);
    sky.addColorStop(1, th.bgBot);
    bgCtx.fillStyle = sky;
    bgCtx.fillRect(0, 0, W, H);

    // Drifting volumetric aurora nebulae (with gentle mouse parallax)
    const px = (state.mouseX - 0.5) * 45;
    const py = (state.mouseY - 0.5) * 35;

    const nebulae = [
      { x: W * 0.72 + Math.cos(t) * 90 + px, y: H * 0.28 + Math.sin(t * 1.2) * 55 + py, r: Math.max(W, H) * 0.44, col: th.neb1 },
      { x: W * 0.24 + Math.sin(t * 0.8) * 80 - px, y: H * 0.72 + Math.cos(t) * 60 - py, r: Math.max(W, H) * 0.42, col: th.neb2 },
      { x: W * 0.52 + Math.cos(t * 0.6) * 110, y: H * 0.48 + Math.sin(t * 0.9) * 70, r: Math.max(W, H) * 0.34, col: th.neb3 },
    ];
    for (const nb of nebulae) {
      const grad = bgCtx.createRadialGradient(nb.x, nb.y, 0, nb.x, nb.y, nb.r);
      grad.addColorStop(0, nb.col);
      grad.addColorStop(1, "rgba(0,0,0,0)");
      bgCtx.fillStyle = grad;
      bgCtx.fillRect(0, 0, W, H);
    }

    // Subtle animated synth/architectural horizon perspective grid at bottom
    bgCtx.save();
    bgCtx.strokeStyle = th.grid;
    bgCtx.lineWidth = 1;
    const horizonY = H * 0.68;
    for (let i = 0; i < 9; i++) {
      const p = ((i / 9) + (t * 0.18) % (1 / 9));
      const y = horizonY + Math.pow(p, 1.8) * (H - horizonY);
      bgCtx.globalAlpha = p * 0.6;
      bgCtx.beginPath();
      bgCtx.moveTo(0, y);
      bgCtx.lineTo(W, y);
      bgCtx.stroke();
    }
    bgCtx.globalAlpha = 0.28;
    for (let j = -8; j <= 8; j++) {
      bgCtx.beginPath();
      bgCtx.moveTo(W * 0.5 + j * 42 + px * 0.4, horizonY);
      bgCtx.lineTo(W * 0.5 + j * 210 + px * 1.2, H);
      bgCtx.stroke();
    }
    bgCtx.restore();

    // Twinkling multi-depth stars
    for (const s of STARS) {
      const sx = ((s.x * W + now * 0.004 * s.depth + px * s.depth) % W + W) % W;
      const sy = ((s.y * H + py * s.depth) % H + H) % H;
      const tw = 0.25 + 0.75 * (0.5 + 0.5 * Math.sin(now * 0.0024 + s.phase));
      bgCtx.globalAlpha = tw;
      bgCtx.fillStyle = th.starCols[s.ci];
      bgCtx.beginPath();
      bgCtx.arc(sx, sy, s.r, 0, Math.PI * 2);
      bgCtx.fill();
    }
    bgCtx.globalAlpha = 1;
  }

  // ---------- 3D Math, Shading & Smooth Lerp Helpers ----------
  function lerp(a, b, t) { return a + (b - a) * t; }
  function easeOutCubic(t) { return 1 - Math.pow(1 - Math.max(0, Math.min(1, t)), 3); }

  function rot3D(x, y, z, yaw, pitch) {
    const cy = Math.cos(yaw), sy = Math.sin(yaw);
    const cp = Math.cos(pitch), sp = Math.sin(pitch);
    const x1 = x * cy - z * sy;
    const z1 = x * sy + z * cy;
    const y2 = y * cp - z1 * sp;
    const z2 = y * sp + z1 * cp;
    return [x1, y2, z2];
  }

  function project3D(x, y, z, yaw, pitch, cx, cy, scale, fov = 820) {
    const [rx, ry, rz] = rot3D(x, y, z, yaw, pitch);
    const persp = fov / (fov + rz + 440);
    return { sx: cx + rx * persp * scale, sy: cy - ry * persp * scale, z: rz, persp };
  }

  function shadeHex(hex, factor) {
    const clean = hex.replace("#", "");
    const n = parseInt(clean, 16);
    const r = Math.max(0, Math.min(255, Math.round(((n >> 16) & 255) * factor)));
    const g = Math.max(0, Math.min(255, Math.round(((n >> 8) & 255) * factor)));
    const b = Math.max(0, Math.min(255, Math.round((n & 255) * factor)));
    return `rgb(${r},${g},${b})`;
  }

  function makeBoxFaces(cx, cy, cz, sx, sy, sz, colorHex, label = null, alpha = 1.0, layer = 1, glow = false) {
    const hx = sx / 2, hy = sy / 2, hz = sz / 2;
    const verts = [
      [cx - hx, cy - hy, cz - hz], [cx + hx, cy - hy, cz - hz],
      [cx + hx, cy + hy, cz - hz], [cx - hx, cy + hy, cz - hz],
      [cx - hx, cy - hy, cz + hz], [cx + hx, cy - hy, cz + hz],
      [cx + hx, cy + hy, cz + hz], [cx - hx, cy + hy, cz + hz],
    ];
    const defs = [
      { idx: [3, 2, 6, 7], n: [0, 1, 0], shade: 1.22, isTop: true },
      { idx: [0, 1, 5, 4], n: [0, -1, 0], shade: 0.44 },
      { idx: [4, 5, 6, 7], n: [0, 0, 1], shade: 0.88 },
      { idx: [1, 0, 3, 2], n: [0, 0, -1], shade: 0.72 },
      { idx: [1, 2, 6, 5], n: [1, 0, 0], shade: 0.62 },
      { idx: [0, 4, 7, 3], n: [-1, 0, 0], shade: 0.96 },
    ];
    return { cx, cy, cz, verts, defs, colorHex, label, alpha, layer, glow };
  }

  function renderBoxQueue(ctx, boxes, yaw, pitch, cx, cy, scale) {
    const sortedBoxes = boxes
      .map((box) => {
        const [, , czRot] = rot3D(box.cx, box.cy, box.cz, yaw, pitch);
        return { box, czRot };
      })
      .sort((a, b) => (a.box.layer !== b.box.layer ? a.box.layer - b.box.layer : b.czRot - a.czRot));

    for (const { box } of sortedBoxes) {
      const pVerts = box.verts.map(([x, y, z]) => project3D(x, y, z, yaw, pitch, cx, cy, scale));
      const faces = [];
      for (const f of box.defs) {
        const [, , nz] = rot3D(f.n[0], f.n[1], f.n[2], yaw, pitch);
        if (box.alpha >= 0.99 && nz > 0.08 && !f.isTop) continue;
        const pts = f.idx.map((i) => pVerts[i]);
        const avgZ = (pts[0].z + pts[1].z + pts[2].z + pts[3].z) / 4;
        faces.push({
          pts, avgZ,
          fill: shadeHex(box.colorHex, f.shade),
          stroke: shadeHex(box.colorHex, 1.42),
          alpha: box.alpha,
          label: f.isTop ? box.label : null,
          textCol: f.shade > 1.0 ? "#06111a" : "#f0faff",
          glow: box.glow && f.isTop,
        });
      }
      faces.sort((a, b) => b.avgZ - a.avgZ);

      for (const face of faces) {
        ctx.save();
        if (face.glow) {
          ctx.shadowColor = box.colorHex;
          ctx.shadowBlur = 18;
        }
        ctx.globalAlpha = face.alpha;
        ctx.beginPath();
        ctx.moveTo(face.pts[0].sx, face.pts[0].sy);
        for (let i = 1; i < face.pts.length; i++) ctx.lineTo(face.pts[i].sx, face.pts[i].sy);
        ctx.closePath();
        ctx.fillStyle = face.fill;
        ctx.fill();
        ctx.shadowBlur = 0;
        ctx.strokeStyle = face.stroke;
        ctx.lineWidth = face.alpha < 0.5 ? 1.8 : 1.05;
        ctx.globalAlpha = face.alpha < 0.5 ? 0.84 : 0.58;
        ctx.stroke();

        if (face.label !== null && face.label !== undefined) {
          ctx.globalAlpha = 1;
          const lx = (face.pts[0].sx + face.pts[2].sx) / 2;
          const ly = (face.pts[0].sy + face.pts[2].sy) / 2;
          ctx.fillStyle = face.textCol;
          ctx.font = "700 13px ui-monospace, Consolas, monospace";
          ctx.textAlign = "center";
          ctx.textBaseline = "middle";
          ctx.fillText(String(face.label), lx, ly);
        }
        ctx.restore();
      }
    }
  }

  // ---------- 3D Knowledge Architecture Layouts (4 Modes!) ----------
  function computeGalaxyNodes(filteredSet) {
    const nodes = [];
    const catIdxMap = {};
    CATEGORIES.forEach((c, i) => (catIdxMap[c] = i));
    const catBuckets = {};
    PROBLEMS.forEach((p) => ((catBuckets[p.category] ||= []).push(p)));

    const goldenAngle = Math.PI * (3 - Math.sqrt(5));
    PROBLEMS.forEach((p, idx) => {
      let x = 0, y = 0, z = 0;
      if (state.layout === "helix") {
        const strand = idx % 2;
        const t = idx * 0.28;
        const radius = 165;
        x = Math.cos(t + strand * Math.PI) * radius;
        z = Math.sin(t + strand * Math.PI) * radius;
        y = (idx - 50) * 5.2;
      } else if (state.layout === "citadel") {
        const ci = catIdxMap[p.category] || 0;
        const bucket = catBuckets[p.category];
        const pos = bucket.indexOf(p);
        const angle = (ci / CATEGORIES.length) * Math.PI * 2;
        const ringR = 195;
        const row = Math.floor(pos / 3), col = pos % 3;
        const localX = (col - 1) * 28;
        x = Math.cos(angle) * ringR + localX * Math.cos(angle + 1.57);
        z = Math.sin(angle) * ringR + localX * Math.sin(angle + 1.57);
        y = -115 + row * 28;
      } else if (state.layout === "sphere") {
        // Fibonacci Geodesic 3D Globe!
        const yNorm = 1 - (idx / (PROBLEMS.length - 1)) * 2;
        const r = Math.sqrt(Math.max(0, 1 - yNorm * yNorm)) * 188;
        const theta = goldenAngle * idx;
        x = Math.cos(theta) * r;
        y = yNorm * 188;
        z = Math.sin(theta) * r;
      } else {
        const ci = catIdxMap[p.category] || 0;
        const tier = ci % 3;
        const ringR = 122 + tier * 68;
        const angle = (idx / PROBLEMS.length) * Math.PI * 2 * 3 + tier;
        x = Math.cos(angle) * ringR;
        z = Math.sin(angle) * ringR;
        y = (tier - 1) * 85 + Math.sin(angle * 3) * 18;
      }
      nodes.push({ prob: p, x, y, z, dimmed: filteredSet && !filteredSet.has(p.slug) });
    });
    return nodes;
  }

  let projectedGalaxy = [];

  function drawGalaxyFrame(now) {
    if (state.view !== "galaxy") return;
    const rect = galaxyCanvas.getBoundingClientRect();
    const dpr = Math.min(window.devicePixelRatio || 1, 2);
    if (galaxyCanvas.width !== Math.floor(rect.width * dpr) || galaxyCanvas.height !== Math.floor(rect.height * dpr)) {
      galaxyCanvas.width = Math.floor(rect.width * dpr);
      galaxyCanvas.height = Math.floor(rect.height * dpr);
    }
    const W = rect.width, H = rect.height;
    gCtx.setTransform(dpr, 0, 0, dpr, 0, 0);
    gCtx.clearRect(0, 0, W, H);

    if (state.autoSpin && !galaxyDrag.active) state.gYaw += 0.0044;

    const cx = W / 2, cy = H / 2 + 10;
    const scale = Math.min(W, H) / 510 * state.gZoom;

    // Holographic concentric orbital rings in 3D space
    gCtx.save();
    for (const ringR of [150, 230]) {
      gCtx.beginPath();
      for (let s = 0; s <= 48; s++) {
        const ang = (s / 48) * Math.PI * 2;
        const pt = project3D(Math.cos(ang) * ringR, -140, Math.sin(ang) * ringR, state.gYaw, state.gPitch, cx, cy, scale);
        if (s === 0) gCtx.moveTo(pt.sx, pt.sy); else gCtx.lineTo(pt.sx, pt.sy);
      }
      gCtx.strokeStyle = ringR === 150 ? "rgba(139, 233, 253, 0.16)" : "rgba(158, 247, 203, 0.11)";
      gCtx.lineWidth = 1.2;
      gCtx.stroke();
    }

    // Pulsing volumetric core beacon at center (0,0,0)
    const corePt = project3D(0, 0, 0, state.gYaw, state.gPitch, cx, cy, scale);
    const coreR = (28 + Math.sin(now * 0.003) * 6) * state.gZoom;
    const cg = gCtx.createRadialGradient(corePt.sx, corePt.sy, 0, corePt.sx, corePt.sy, coreR * 2.2);
    cg.addColorStop(0, "rgba(139, 233, 253, 0.24)");
    cg.addColorStop(1, "rgba(139, 233, 253, 0)");
    gCtx.fillStyle = cg;
    gCtx.beginPath(); gCtx.arc(corePt.sx, corePt.sy, coreR * 2.2, 0, Math.PI * 2); gCtx.fill();
    gCtx.restore();

    const filteredSlugs = new Set(getFilteredProblems().map((p) => p.slug));
    const nodes = computeGalaxyNodes(filteredSlugs);
    const projected = nodes.map((n) => ({ ...n, ...project3D(n.x, n.y, n.z, state.gYaw, state.gPitch, cx, cy, scale) }));

    // Glowing constellation links
    gCtx.save();
    for (let i = 0; i < projected.length - 1; i++) {
      const a = projected[i], b = projected[i + 1];
      if (state.layout === "helix" && i % 2 === 0) {
        gCtx.strokeStyle = "rgba(139, 233, 253, 0.20)";
        gCtx.lineWidth = 1.3;
        gCtx.beginPath(); gCtx.moveTo(a.sx, a.sy); gCtx.lineTo(b.sx, b.sy); gCtx.stroke();
      }
      if (a.prob.category === b.prob.category) {
        gCtx.strokeStyle = a.dimmed ? "rgba(60, 95, 118, 0.07)" : "rgba(158, 247, 203, 0.25)";
        gCtx.lineWidth = 1.15;
        gCtx.beginPath(); gCtx.moveTo(a.sx, a.sy); gCtx.lineTo(b.sx, b.sy); gCtx.stroke();
      }
    }
    gCtx.restore();

    projected.sort((a, b) => b.z - a.z);
    projectedGalaxy = projected;

    for (const nd of projected) {
      const st = getStatus(nd.prob.slug);
      const baseColor = state.colorMode === "topic" ? (CAT_COLORS[nd.prob.category] || "#8be9fd") : MASTERY_COLORS[st];
      const isHover = state.hoveredSlug === nd.prob.slug;
      const sz = (isHover ? 16.5 : 10.8) * nd.persp * Math.min(1.4, state.gZoom);
      const alpha = nd.dimmed ? 0.14 : Math.max(0.48, Math.min(1, nd.persp * 1.18));

      gCtx.save();
      gCtx.globalAlpha = alpha;
      if (isHover || st === "mastered") {
        gCtx.beginPath();
        gCtx.arc(nd.sx, nd.sy, sz * 2.1, 0, Math.PI * 2);
        gCtx.fillStyle = isHover ? "rgba(255, 208, 153, 0.34)" : "rgba(158, 247, 203, 0.18)";
        gCtx.fill();
      }

      const dx = sz * 0.94, dy = sz * 0.52, h = sz * 0.98;
      // Top diamond
      gCtx.beginPath();
      gCtx.moveTo(nd.sx, nd.sy - h);
      gCtx.lineTo(nd.sx + dx, nd.sy - h + dy);
      gCtx.lineTo(nd.sx, nd.sy - h + dy * 2);
      gCtx.lineTo(nd.sx - dx, nd.sy - h + dy);
      gCtx.closePath();
      gCtx.fillStyle = isHover ? "#ffd099" : shadeHex(baseColor, 1.24);
      gCtx.fill();
      // Left face
      gCtx.beginPath();
      gCtx.moveTo(nd.sx - dx, nd.sy - h + dy);
      gCtx.lineTo(nd.sx, nd.sy - h + dy * 2);
      gCtx.lineTo(nd.sx, nd.sy + dy);
      gCtx.lineTo(nd.sx - dx, nd.sy);
      gCtx.closePath();
      gCtx.fillStyle = shadeHex(baseColor, 0.8);
      gCtx.fill();
      // Right face
      gCtx.beginPath();
      gCtx.moveTo(nd.sx, nd.sy - h + dy * 2);
      gCtx.lineTo(nd.sx + dx, nd.sy - h + dy);
      gCtx.lineTo(nd.sx + dx, nd.sy);
      gCtx.lineTo(nd.sx, nd.sy + dy);
      gCtx.closePath();
      gCtx.fillStyle = shadeHex(baseColor, 0.52);
      gCtx.fill();

      if (isHover || sz > 12.2) {
        gCtx.fillStyle = "#ffffff";
        gCtx.font = "700 9.5px ui-monospace, Consolas, monospace";
        gCtx.textAlign = "center";
        gCtx.fillText(`#${nd.prob.id}`, nd.sx, nd.sy - h - 6);
      }
      gCtx.restore();
    }
  }

  // ---------- Per-Problem Real-Time Smooth-Lerped 3D Stage ----------
  function drawAlgo3DFrame(now) {
    if (state.view !== "lab" || state.algoMode !== "3d") return;
    const prob = PROBLEMS.find((p) => p.slug === state.selectedSlug);
    if (!prob) return;

    const frames = prob.viz.frames;
    const interval = 2200 / SPEEDS[state.speedIdx];
    if (state.playing && now - state.lastFrameTick > interval) {
      state.prevFrameIdx = state.frameIdx;
      state.frameIdx = (state.frameIdx + 1) % frames.length;
      state.transitionStart = now;
      state.lastFrameTick = now;
      updateStepHUD(prob);
    }

    const tEase = easeOutCubic((now - state.transitionStart) / 520);

    const rect = algoCanvas.getBoundingClientRect();
    const dpr = Math.min(window.devicePixelRatio || 1, 2);
    if (algoCanvas.width !== Math.floor(rect.width * dpr) || algoCanvas.height !== Math.floor(rect.height * dpr)) {
      algoCanvas.width = Math.floor(rect.width * dpr);
      algoCanvas.height = Math.floor(rect.height * dpr);
    }
    const W = rect.width, H = rect.height;
    aCtx.setTransform(dpr, 0, 0, dpr, 0, 0);
    aCtx.clearRect(0, 0, W, H);

    const cx = W / 2, cy = H * 0.60;
    const scale = Math.min(W, H) / 245 * state.aZoom;
    const fr = frames[state.frameIdx];
    const pfr = frames[state.prevFrameIdx] || fr;
    const vtype = prob.viz.type;
    const pulse = Math.sin(now * 0.005) * 6;

    // Subtle glowing holo-ring beneath the 3D slab
    aCtx.save();
    aCtx.beginPath();
    for (let s = 0; s <= 40; s++) {
      const ang = (s / 40) * Math.PI * 2;
      const pt = project3D(Math.cos(ang) * 185, -18, Math.sin(ang) * 115, state.aYaw, state.aPitch, cx, cy, scale);
      if (s === 0) aCtx.moveTo(pt.sx, pt.sy); else aCtx.lineTo(pt.sx, pt.sy);
    }
    aCtx.strokeStyle = "rgba(139, 233, 253, 0.24)";
    aCtx.lineWidth = 1.4;
    aCtx.setLineDash([6, 6]);
    aCtx.stroke();
    aCtx.restore();

    // Base architectural plinth (Layer 0)
    const boxes = [makeBoxFaces(0, -10, 0, 326, 14, 178, "#16354a", null, 0.96, 0)];

    if (vtype === "bars3d" || vtype === "dp3d") {
      const vals = fr.vals || [];
      const pvals = (pfr.vals && pfr.vals.length === vals.length) ? pfr.vals : vals;
      const hi = new Set(fr.hi || []);
      const win = new Set(fr.win || fr.done || []);
      const minV = Math.min(0, ...vals, ...pvals);
      const span = Math.max(1, Math.max(...vals, ...pvals) - minV);
      const step = Math.min(44, 270 / Math.max(vals.length, 1));
      const startX = -((vals.length - 1) * step) / 2;
      vals.forEach((v, i) => {
        const vAnim = lerp(pvals[i], v, tEase);
        const h = 24 + ((vAnim - minV) / span) * 105;
        const isHi = hi.has(i);
        const col = isHi ? "#ffd099" : (win.has(i) ? "#9ef7cb" : (vtype === "dp3d" ? "#b794f4" : "#4ea1b5"));
        const lift = isHi ? pulse * 0.6 : 0;
        boxes.push(makeBoxFaces(startX + i * step, h / 2 + lift, 0, step * 0.66, h, 36, col, v, 1.0, 1, isHi));
      });
    } else if (vtype === "window3d" || vtype === "bsearch3d") {
      const vals = fr.vals || [];
      const l = fr.l ?? 0, r = fr.r ?? vals.length - 1, mid = fr.mid;
      const pl = pfr.l ?? l, pr = pfr.r ?? r;
      const lAnim = lerp(pl, l, tEase), rAnim = lerp(pr, r, tEase);
      const minV = Math.min(0, ...vals);
      const span = Math.max(1, Math.max(...vals) - minV);
      const step = Math.min(42, 265 / Math.max(vals.length, 1));
      const startX = -((vals.length - 1) * step) / 2;
      vals.forEach((v, i) => {
        const active = i >= l && i <= r;
        const isMid = mid !== undefined && i === mid;
        const h = active ? 26 + ((v - minV) / span) * 96 : 16;
        const col = isMid ? "#ffd099" : (active ? (vtype === "window3d" ? "#9ef7cb" : "#8be9fd") : "#294652");
        boxes.push(makeBoxFaces(startX + i * step, h / 2 + (isMid ? pulse : 0), 0, step * 0.65, h, 34, col, v, 1.0, 1, isMid));
      });
      // Smoothly gliding 3D translucent glass cage!
      const xL = startX + lAnim * step - step * 0.46;
      const xR = startX + rAnim * step + step * 0.46;
      boxes.push(makeBoxFaces((xL + xR) / 2, 62, 0, Math.max(32, xR - xL), 124, 58, "#8be9fd", null, 0.17, 2, true));
    } else if (vtype === "matrix3d") {
      const grid = fr.grid || [[1]];
      const hi = new Set((fr.hi || []).map(([r, c]) => `${r},${c}`));
      const done = new Set((fr.done || []).map(([r, c]) => `${r},${c}`));
      const phi = new Set((pfr.hi || []).map(([r, c]) => `${r},${c}`));
      const pdone = new Set((pfr.done || []).map(([r, c]) => `${r},${c}`));
      const rows = grid.length, cols = grid[0].length;
      const sp = Math.min(48, 220 / Math.max(rows, cols));
      for (let r = 0; r < rows; r++) {
        for (let c = 0; c < cols; c++) {
          const key = `${r},${c}`;
          const isH = hi.has(key), isD = done.has(key);
          const hTarget = isH ? 42 + pulse : (isD ? 28 : (grid[r][c] === 0 ? 10 : 18));
          const hPrev = phi.has(key) ? 42 : (pdone.has(key) ? 28 : 18);
          const h = lerp(hPrev, hTarget, tEase);
          const col = isH ? "#ffd099" : (isD ? "#9ef7cb" : (grid[r][c] === 0 ? "#243d4c" : "#4ea1b5"));
          const x = (c - (cols - 1) / 2) * sp;
          const z = (r - (rows - 1) / 2) * sp;
          boxes.push(makeBoxFaces(x, h / 2, z, sp * 0.82, h, sp * 0.82, col, grid[r][c], 1.0, 1, isH));
        }
      }
    } else if (vtype === "graph3d") {
      const nodes = fr.nodes || [];
      const active = new Set(fr.active || []);
      const visited = new Set(fr.visited || []);
      const posMap = {};
      nodes.forEach((nd, i) => {
        const ang = (i / Math.max(nodes.length, 1)) * Math.PI * 2;
        const x = Math.cos(ang) * 84, z = Math.sin(ang) * 84;
        posMap[nd] = [x, z];
        const isA = active.has(nd), isV = visited.has(nd);
        const h = isA ? 54 + pulse : (isV ? 34 : 20);
        const col = isA ? "#ffd099" : (isV ? "#9ef7cb" : "#4ea1b5");
        boxes.push(makeBoxFaces(x, h / 2, z, 34, h, 34, col, nd, 1.0, 1, isA));
      });
      // Render boxes first or edges with traveling light orb
      renderBoxQueue(aCtx, [boxes[0]], state.aYaw, state.aPitch, cx, cy, scale);
      aCtx.save();
      const packetT = (now % 1600) / 1600;
      (fr.edges || []).forEach(([u, v]) => {
        if (!posMap[u] || !posMap[v]) return;
        const p1 = project3D(posMap[u][0], 26, posMap[u][1], state.aYaw, state.aPitch, cx, cy, scale);
        const p2 = project3D(posMap[v][0], 26, posMap[v][1], state.aYaw, state.aPitch, cx, cy, scale);
        const lit = visited.has(u) && visited.has(v);
        aCtx.strokeStyle = lit ? "#9ef7cb" : "#568fa3";
        aCtx.lineWidth = lit ? 3.2 : 2.2;
        aCtx.beginPath(); aCtx.moveTo(p1.sx, p1.sy); aCtx.lineTo(p2.sx, p2.sy); aCtx.stroke();
        if (lit || (active.has(u) || active.has(v))) {
          const ox = lerp(p1.sx, p2.sx, packetT), oy = lerp(p1.sy, p2.sy, packetT);
          aCtx.fillStyle = "#ffd099";
          aCtx.beginPath(); aCtx.arc(ox, oy, 4, 0, Math.PI * 2); aCtx.fill();
        }
      });
      aCtx.restore();
      renderBoxQueue(aCtx, boxes.slice(1), state.aYaw, state.aPitch, cx, cy, scale);
      return;
    } else if (vtype === "stack3d") {
      const stack = fr.stack || [];
      stack.forEach((item, i) => {
        const isTop = i === stack.length - 1;
        const col = isTop ? "#ffd099" : (i === 0 ? "#9ef7cb" : "#b794f4");
        boxes.push(makeBoxFaces(0, 16 + i * 32 + (isTop ? pulse : 0), 0, 158, 24, 60, col, item, 1.0, 1, isTop));
      });
    } else if (vtype === "heap3d") {
      const left = fr.left || [], right = fr.right || [];
      left.slice().reverse().forEach((v, i) => {
        const w = Math.max(46, 110 - i * 22);
        const isTop = i === left.length - 1;
        boxes.push(makeBoxFaces(-78, 16 + i * 30 + (isTop ? pulse * 0.5 : 0), 0, w, 24, w * 0.6, isTop ? "#ffd099" : "#9ef7cb", v, 1.0, 1, isTop));
      });
      right.slice().reverse().forEach((v, i) => {
        const w = Math.max(46, 110 - i * 22);
        const isTop = i === right.length - 1;
        boxes.push(makeBoxFaces(78, 16 + i * 30 + (isTop ? pulse * 0.5 : 0), 0, w, 24, w * 0.6, isTop ? "#ffd099" : "#b794f4", v, 1.0, 1, isTop));
      });
    } else if (vtype === "intervals3d") {
      const spans = fr.spans || [];
      const hi = new Set(fr.hi || []), merged = new Set(fr.merged || []);
      const lo = Math.min(...spans.map((s) => s[0]));
      const hiV = Math.max(...spans.map((s) => s[1]));
      const rng = Math.max(1, hiV - lo);
      spans.forEach(([a, b], i) => {
        const x0 = -130 + ((a - lo) / rng) * 260;
        const x1 = Math.max(x0 + 30, -130 + ((b - lo) / rng) * 260);
        const isH = hi.has(i);
        const col = merged.has(i) ? "#9ef7cb" : (isH ? "#ffd099" : "#8be9fd");
        boxes.push(makeBoxFaces((x0 + x1) / 2, 22 + i * 34, 0, x1 - x0, 22, 36, col, `[${a},${b}]`, 1.0, 1, isH || merged.has(i)));
      });
    } else if (vtype === "bits3d") {
      const bits = fr.bits || [];
      const pbits = (pfr.bits && pfr.bits.length === bits.length) ? pfr.bits : bits;
      const hi = new Set(fr.hi || []);
      const step = Math.min(62, 240 / Math.max(bits.length, 1));
      const startX = -((bits.length - 1) * step) / 2;
      bits.forEach((b, i) => {
        const hTarget = b ? 88 + (hi.has(i) ? pulse : 0) : 18;
        const hPrev = pbits[i] ? 88 : 18;
        const h = lerp(hPrev, hTarget, tEase);
        const col = hi.has(i) ? "#ffd099" : (b ? "#8be9fd" : "#274350");
        boxes.push(makeBoxFaces(startX + i * step, h / 2, 0, step * 0.68, h, 42, col, b, 1.0, 1, b === 1 || hi.has(i)));
      });
    } else if (vtype === "string3d") {
      const chars = fr.chars || [];
      const l = fr.l ?? 0, r = fr.r ?? chars.length - 1;
      const hi = new Set(fr.hi || []);
      const step = Math.min(34, 270 / Math.max(chars.length, 1));
      const startX = -((chars.length - 1) * step) / 2;
      chars.forEach((ch, i) => {
        const inW = i >= l && i <= r;
        const isH = hi.has(i);
        const h = isH ? 58 + pulse : (inW ? 36 : 16);
        const col = isH ? "#ffd099" : (inW ? "#9ef7cb" : "#294652");
        boxes.push(makeBoxFaces(startX + i * step, h / 2, 0, step * 0.78, h, 34, col, ch, 1.0, 1, isH));
      });
    } else if (vtype === "threads3d") {
      boxes.push(makeBoxFaces(-98, 26, -34, 92, 32, 38, "#8be9fd", fr.t1 || "T1", 1.0, 1));
      boxes.push(makeBoxFaces(-98, 26, 34, 92, 32, 38, "#cfc2ff", fr.t2 || "T2", 1.0, 1));
      const lockCol = ["FREE", "PARALLEL", "DONE", "SAFE", "INVOKE"].includes(fr.lock) ? "#9ef7cb" : "#ffd099";
      boxes.push(makeBoxFaces(0, 44 + pulse * 0.5, 0, 68, 72, 68, lockCol, fr.lock || "LOCK", 1.0, 1, true));
      boxes.push(makeBoxFaces(102, 30, 0, 86, 44, 48, "#68d391", fr.val || "OK", 1.0, 1));
    }

    renderBoxQueue(aCtx, boxes, state.aYaw, state.aPitch, cx, cy, scale);
  }

  // ---------- Single-Pass C++ Syntax Highlighter (Zero Placeholder Collisions) ----------
  function highlightCpp(raw) {
    const escaped = escapeHtml(raw);
    const rx = /(\/\/[^\n]*|\/\*[\s\S]*?\*\/)|(&quot;(?:\\.|[^&]|&(?!quot;))*&quot;|"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*')|(^\s*#\w+[^\n]*)|\b(class|struct|public|private|using|namespace|return|if|else|for|while|break|continue|const|constexpr|static|inline|auto|true|false|nullptr|void)\b|\b(int|long|bool|char|double|float|size_t|string|vector|unordered_map|unordered_set|map|set|queue|stack|priority_queue|pair|bitset|deque|list|thread|mutex|timed_mutex|shared_mutex|recursive_mutex|lock_guard|unique_lock)\b|\b(\d+)\b/gm;
    return escaped.replace(rx, (m, cmt, str, pp, kw, ty, num) => {
      if (cmt) return `<span class="tok-cmt">${cmt}</span>`;
      if (str) return `<span class="tok-str">${str}</span>`;
      if (pp) return `<span class="tok-pp">${pp}</span>`;
      if (kw) return `<span class="tok-kw">${kw}</span>`;
      if (ty) return `<span class="tok-type">${ty}</span>`;
      if (num) return `<span class="tok-num">${num}</span>`;
      return m;
    });
  }

  // ---------- UI Rendering & Filtering ----------
  function getFilteredProblems() {
    const q = state.search.trim().toLowerCase();
    return PROBLEMS.filter((p) => {
      if (state.category !== "ALL" && p.category !== state.category) return false;
      if (state.status !== "ALL" && getStatus(p.slug) !== state.status) return false;
      if (!q) return true;
      return (
        p.title.toLowerCase().includes(q) ||
        p.pattern.toLowerCase().includes(q) ||
        p.category.toLowerCase().includes(q) ||
        p.viz.formula.toLowerCase().includes(q) ||
        String(p.id).includes(q)
      );
    });
  }

  function renderSidebar() {
    const list = getFilteredProblems();
    const elList = $("problemList");
    elList.innerHTML = "";
    list.forEach((p) => {
      const st = getStatus(p.slug);
      const div = document.createElement("div");
      div.className = "prob-item" + (p.slug === state.selectedSlug ? " selected" : "");
      div.innerHTML = `
        <div class="prob-item-top">
          <span>#${String(p.id).padStart(3, "0")} · ${p.difficulty}</span>
          <span><i class="dot dot-${st}"></i></span>
        </div>
        <div class="prob-item-title">${escapeHtml(p.title)}</div>
        <div class="prob-item-sub">${escapeHtml(p.pattern)} · ${escapeHtml(p.time)}</div>
      `;
      div.addEventListener("click", () => openProblem(p.slug));
      elList.appendChild(div);
    });
    updateMasteryUI();
  }

  function updateMasteryUI() {
    const mastered = PROBLEMS.filter((p) => getStatus(p.slug) === "mastered").length;
    $("masteryLabel").textContent = `${mastered} / ${PROBLEMS.length} Mastered`;
    $("masteryFill").style.width = `${(mastered / Math.max(1, PROBLEMS.length)) * 100}%`;
  }

  function escapeHtml(str) {
    return String(str).replace(/&/g, "&amp;").replace(/</g, "&lt;").replace(/>/g, "&gt;");
  }

  function formatInlineCode(str) {
    return escapeHtml(str)
      .replace(/`([^`]+)`/g, "<code>$1</code>")
      .replace(/\*\*([^*]+)\*\*/g, "<strong>$1</strong>");
  }

  function updateStepHUD(prob) {
    const frames = prob.viz.frames;
    const fr = frames[state.frameIdx];
    $("stepMsg").textContent = `STEP ${state.frameIdx + 1}/${frames.length} · ${fr.label}`;
    $("stepFormula").textContent = prob.viz.formula;
    const pips = $("stepPips");
    pips.innerHTML = "";
    frames.forEach((_, i) => {
      const b = document.createElement("button");
      b.className = "step-pip" + (i === state.frameIdx ? " active" : "");
      b.title = `Jump to step ${i + 1}`;
      b.addEventListener("click", () => {
        state.prevFrameIdx = state.frameIdx;
        state.frameIdx = i;
        state.transitionStart = performance.now();
        state.playing = false;
        $("btnPlayPause").textContent = "Play";
        updateStepHUD(prob);
      });
      pips.appendChild(b);
    });
  }

  function openProblem(slug) {
    const prob = PROBLEMS.find((p) => p.slug === slug);
    if (!prob) return;

    state.view = "lab";
    state.selectedSlug = slug;
    state.frameIdx = 0;
    state.prevFrameIdx = 0;
    state.transitionStart = performance.now();
    state.playing = true;
    state.lastFrameTick = performance.now();
    window.location.hash = slug;

    $("galaxyView").classList.add("hidden");
    $("labView").classList.remove("hidden");
    $("btnGalaxy").classList.remove("active");
    $("btnPlayPause").textContent = "Pause";

    $("labTitle").textContent = `#${String(prob.id).padStart(3, "0")} · ${prob.title}`;
    $("labChips").innerHTML = `
      <span class="chip">${escapeHtml(prob.category)}</span>
      <span class="chip ${prob.difficulty}">${escapeHtml(prob.difficulty)}</span>
      <span class="chip" style="color:var(--mint)">${escapeHtml(prob.time)} · ${escapeHtml(prob.space)}</span>
    `;
    $("btnOpenCard").href = prob.card;
    $("svgPreviewImg").src = prob.svg;
    $("vizTitle").textContent = `Live 3D Stage · ${prob.viz.type.toUpperCase()} (Drag to Orbit)`;

    $("probStatement").innerHTML = formatInlineCode(prob.problem);
    $("probIO").textContent = `Input:  ${prob.example_in}\nOutput: ${prob.example_out}`;

    $("cue1Body").innerHTML = formatInlineCode(prob.cue_pattern);
    $("cue2Body").innerHTML = `${formatInlineCode(prob.cue_invariant)}<div class="io-box" style="margin-top:8px">Formula: ${escapeHtml(prob.viz.formula)}</div>`;
    $("cue3Body").innerHTML = formatInlineCode(prob.cue_traps);

    const ladderHtml = prob.ladder ? `
      <div class="ladder-grid">
        <div class="ladder-step brute"><span class="ladder-tag">1 · Brute</span>${formatInlineCode(prob.ladder.brute)}</div>
        <div class="ladder-step leap"><span class="ladder-tag">2 · Key Leap</span>${formatInlineCode(prob.ladder.leap)}</div>
        <div class="ladder-step optimal"><span class="ladder-tag">3 · Optimal</span>${formatInlineCode(prob.ladder.optimal)}</div>
      </div>
    ` : "";

    const dryRows = prob.dry_run
      .map((r) => `<tr><td><strong>${escapeHtml(r.step)}</strong></td><td><code>${escapeHtml(r.state)}</code></td><td>${escapeHtml(r.note)}</td></tr>`)
      .join("");

    $("cue4Body").innerHTML = `
      <p style="margin-top:0">${formatInlineCode(prob.intuition)}</p>
      ${ladderHtml}
      <table class="dry-table">
        <thead><tr><th>Step</th><th>State</th><th>Key Transition</th></tr></thead>
        <tbody>${dryRows}</tbody>
      </table>
      <div style="display:flex;justify-content:space-between;align-items:center;margin-top:10px">
        <span class="panel-title">Optimal C++ (${escapeHtml(prob.source)})</span>
        <button class="btn" id="btnCopyCode" style="padding:4px 9px;font-size:11px">Copy C++</button>
      </div>
      <div class="code-block"><pre>${highlightCpp(prob.code)}</pre></div>
      <div class="io-box" style="border-left-color:var(--mint);margin-top:10px"><strong>Self-Check Follow-Up:</strong><br/>${formatInlineCode(prob.self_check)}</div>
    `;

    $("btnCopyCode").addEventListener("click", () => {
      navigator.clipboard?.writeText(prob.code);
      $("btnCopyCode").textContent = "Copied!";
      setTimeout(() => ($("btnCopyCode").textContent = "Copy C++"), 1400);
    });

    ["cue1Card", "cue2Card", "cue3Card", "cue4Card"].forEach((id) => {
      $(id).classList.toggle("open", !state.recallMode);
      $(id).querySelector(".cue-badge").textContent = state.recallMode ? "Click to Recall" : "Revealed";
    });

    const curRate = getStatus(slug);
    document.querySelectorAll(".rate-btn").forEach((b) => b.classList.toggle("active", b.dataset.rate === curRate));

    updateStepHUD(prob);
    renderSidebar();
  }

  function showGalaxy() {
    state.view = "galaxy";
    $("labView").classList.add("hidden");
    $("galaxyView").classList.remove("hidden");
    $("btnGalaxy").classList.add("active");
    if (window.location.hash) history.replaceState(null, "", window.location.pathname);
  }

  function startRandomDrill() {
    const pool = PROBLEMS.filter((p) => getStatus(p.slug) !== "mastered");
    const list = pool.length ? pool : PROBLEMS;
    const pick = list[Math.floor(Math.random() * list.length)];
    state.recallMode = true;
    $("btnRecallMode").textContent = "Recall: ON";
    $("btnRecallMode").classList.add("active");
    openProblem(pick.slug);
  }

  // ---------- Pointer / Parallax Interactions ----------
  window.addEventListener("mousemove", (e) => {
    state.mouseX = e.clientX / Math.max(1, window.innerWidth);
    state.mouseY = e.clientY / Math.max(1, window.innerHeight);
  });

  const galaxyDrag = { active: false, x: 0, y: 0, moved: false };
  galaxyCanvas.addEventListener("mousedown", (e) => {
    galaxyDrag.active = true; galaxyDrag.x = e.clientX; galaxyDrag.y = e.clientY; galaxyDrag.moved = false;
  });
  window.addEventListener("mouseup", () => { galaxyDrag.active = false; algoDrag.active = false; });
  galaxyCanvas.addEventListener("mousemove", (e) => {
    const rect = galaxyCanvas.getBoundingClientRect();
    const mx = e.clientX - rect.left, my = e.clientY - rect.top;
    if (galaxyDrag.active) {
      const dx = e.clientX - galaxyDrag.x, dy = e.clientY - galaxyDrag.y;
      if (Math.abs(dx) + Math.abs(dy) > 3) galaxyDrag.moved = true;
      state.gYaw += dx * 0.008;
      state.gPitch = Math.max(-1.1, Math.min(1.1, state.gPitch + dy * 0.008));
      galaxyDrag.x = e.clientX; galaxyDrag.y = e.clientY;
      tooltip.classList.remove("show");
      return;
    }
    let hit = null;
    for (let i = projectedGalaxy.length - 1; i >= 0; i--) {
      const nd = projectedGalaxy[i];
      if (nd.dimmed) continue;
      if (Math.hypot(mx - nd.sx, my - nd.sy) < 16) { hit = nd; break; }
    }
    state.hoveredSlug = hit ? hit.prob.slug : null;
    galaxyCanvas.style.cursor = hit ? "pointer" : "grab";
    if (hit) {
      $("ttCat").textContent = `#${String(hit.prob.id).padStart(3, "0")} · ${hit.prob.category} · ${hit.prob.difficulty}`;
      $("ttTitle").textContent = hit.prob.title;
      $("ttPat").textContent = `${hit.prob.pattern} (${hit.prob.time})`;
      tooltip.style.left = `${Math.min(rect.width - 296, mx + 16)}px`;
      tooltip.style.top = `${Math.max(12, my - 24)}px`;
      tooltip.classList.add("show");
    } else {
      tooltip.classList.remove("show");
    }
  });
  galaxyCanvas.addEventListener("click", () => {
    if (!galaxyDrag.moved && state.hoveredSlug) openProblem(state.hoveredSlug);
  });
  galaxyCanvas.addEventListener("wheel", (e) => {
    e.preventDefault();
    state.gZoom = Math.max(0.55, Math.min(2.1, state.gZoom - e.deltaY * 0.001));
  }, { passive: false });

  const algoDrag = { active: false, x: 0, y: 0 };
  algoCanvas.addEventListener("mousedown", (e) => {
    algoDrag.active = true; algoDrag.x = e.clientX; algoDrag.y = e.clientY;
  });
  algoCanvas.addEventListener("mousemove", (e) => {
    if (!algoDrag.active) return;
    state.aYaw += (e.clientX - algoDrag.x) * 0.01;
    state.aPitch = Math.max(0.05, Math.min(1.25, state.aPitch + (e.clientY - algoDrag.y) * 0.01));
    algoDrag.x = e.clientX; algoDrag.y = e.clientY;
  });
  algoCanvas.addEventListener("wheel", (e) => {
    e.preventDefault();
    state.aZoom = Math.max(0.6, Math.min(1.8, state.aZoom - e.deltaY * 0.001));
  }, { passive: false });

  // ---------- Controls ----------
  function initControls() {
    CATEGORIES.forEach((cat) => {
      const cnt = PROBLEMS.filter((p) => p.category === cat).length;
      const opt = document.createElement("option");
      opt.value = cat;
      opt.textContent = `${cat} (${cnt})`;
      $("catFilter").appendChild(opt);
    });

    $("legendStrip").innerHTML = CATEGORIES.slice(0, 6)
      .map((c) => `<span class="legend-item"><i class="dot" style="background:${CAT_COLORS[c]}"></i>${c.replace("Arrays · ", "Arr ")}</span>`)
      .join("");

    $("searchInput").addEventListener("input", (e) => { state.search = e.target.value; renderSidebar(); });
    $("catFilter").addEventListener("change", (e) => { state.category = e.target.value; renderSidebar(); });
    $("statusFilter").addEventListener("change", (e) => { state.status = e.target.value; renderSidebar(); });

    $("btnHome").addEventListener("click", showGalaxy);
    $("btnGalaxy").addEventListener("click", showGalaxy);
    $("btnDrill").addEventListener("click", startRandomDrill);

    $("btnTheme").addEventListener("click", () => {
      state.themeIdx = (state.themeIdx + 1) % THEMES.length;
      $("btnTheme").textContent = `Theme: ${THEMES[state.themeIdx].name}`;
    });

    $("btnRecallMode").addEventListener("click", () => {
      state.recallMode = !state.recallMode;
      $("btnRecallMode").textContent = `Recall: ${state.recallMode ? "ON" : "OFF"}`;
      $("btnRecallMode").classList.toggle("active", state.recallMode);
      if (state.view === "lab") {
        ["cue1Card", "cue2Card", "cue3Card", "cue4Card"].forEach((id) => $(id).classList.toggle("open", !state.recallMode));
      }
    });

    const setLayout = (l, btnId) => {
      state.layout = l;
      ["btnLayoutHelix", "btnLayoutCitadel", "btnLayoutSphere", "btnLayoutRing"].forEach((id) =>
        $(id).classList.toggle("active", id === btnId)
      );
    };
    $("btnLayoutHelix").addEventListener("click", () => setLayout("helix", "btnLayoutHelix"));
    $("btnLayoutCitadel").addEventListener("click", () => setLayout("citadel", "btnLayoutCitadel"));
    $("btnLayoutSphere").addEventListener("click", () => setLayout("sphere", "btnLayoutSphere"));
    $("btnLayoutRing").addEventListener("click", () => setLayout("ring", "btnLayoutRing"));

    $("btnColorMode").addEventListener("click", () => {
      state.colorMode = state.colorMode === "topic" ? "mastery" : "topic";
      $("btnColorMode").textContent = `Color: ${state.colorMode === "topic" ? "Topic" : "Mastery"}`;
    });
    $("btnAutoSpin").addEventListener("click", () => {
      state.autoSpin = !state.autoSpin;
      $("btnAutoSpin").textContent = `Spin: ${state.autoSpin ? "ON" : "OFF"}`;
      $("btnAutoSpin").classList.toggle("active", state.autoSpin);
    });

    $("btnView3D").addEventListener("click", () => {
      state.algoMode = "3d";
      $("btnView3D").classList.add("active");
      $("btnViewSVG").classList.remove("active");
      $("svgPreviewBox").classList.remove("show");
      algoCanvas.style.display = "block";
    });
    $("btnViewSVG").addEventListener("click", () => {
      state.algoMode = "svg";
      $("btnViewSVG").classList.add("active");
      $("btnView3D").classList.remove("active");
      algoCanvas.style.display = "none";
      $("svgPreviewBox").classList.add("show");
    });

    $("btnPlayPause").addEventListener("click", () => {
      state.playing = !state.playing;
      state.lastFrameTick = performance.now();
      $("btnPlayPause").textContent = state.playing ? "Pause" : "Play";
    });
    $("btnSpeed").addEventListener("click", () => {
      state.speedIdx = (state.speedIdx + 1) % SPEEDS.length;
      $("btnSpeed").textContent = `${SPEEDS[state.speedIdx].toFixed(1)}×`;
    });
    const stepBy = (delta) => {
      const prob = PROBLEMS.find((p) => p.slug === state.selectedSlug);
      if (!prob) return;
      const n = prob.viz.frames.length;
      state.prevFrameIdx = state.frameIdx;
      state.frameIdx = (state.frameIdx + delta + n) % n;
      state.transitionStart = performance.now();
      state.playing = false;
      $("btnPlayPause").textContent = "Play";
      updateStepHUD(prob);
    };
    $("btnStepBack").addEventListener("click", () => stepBy(-1));
    $("btnStepFwd").addEventListener("click", () => stepBy(1));
    $("btnResetCam").addEventListener("click", () => { state.aYaw = 0.56; state.aPitch = 0.42; state.aZoom = 1.0; });

    const navProb = (delta) => {
      const idx = PROBLEMS.findIndex((p) => p.slug === state.selectedSlug);
      if (idx === -1) return;
      openProblem(PROBLEMS[(idx + delta + PROBLEMS.length) % PROBLEMS.length].slug);
    };
    $("btnPrevProb").addEventListener("click", () => navProb(-1));
    $("btnNextProb").addEventListener("click", () => navProb(1));

    document.querySelectorAll(".cue-trigger").forEach((btn) => {
      btn.addEventListener("click", () => {
        const card = $(btn.dataset.cue);
        const nowOpen = card.classList.toggle("open");
        card.querySelector(".cue-badge").textContent = nowOpen ? "Revealed" : "Click to Recall";
      });
    });
    $("btnRevealAll").addEventListener("click", () => {
      ["cue1Card", "cue2Card", "cue3Card", "cue4Card"].forEach((id) => {
        $(id).classList.add("open");
        $(id).querySelector(".cue-badge").textContent = "Revealed";
      });
    });
    $("btnHideAll").addEventListener("click", () => {
      ["cue1Card", "cue2Card", "cue3Card", "cue4Card"].forEach((id) => {
        $(id).classList.remove("open");
        $(id).querySelector(".cue-badge").textContent = "Click to Recall";
      });
    });

    document.querySelectorAll(".rate-btn").forEach((btn) => {
      btn.addEventListener("click", () => {
        if (!state.selectedSlug) return;
        state.mastery[state.selectedSlug] = btn.dataset.rate;
        saveMastery();
        document.querySelectorAll(".rate-btn").forEach((b) => b.classList.toggle("active", b === btn));
        renderSidebar();
      });
    });

    window.addEventListener("keydown", (e) => {
      if (e.target.tagName === "INPUT" || e.target.tagName === "SELECT") return;
      if (e.key === "r" || e.key === "R") startRandomDrill();
      else if (e.key === "Escape") showGalaxy();
      else if (state.view === "lab") {
        if (e.key === " ") { e.preventDefault(); $("btnPlayPause").click(); }
        else if (e.key === "ArrowRight") stepBy(1);
        else if (e.key === "ArrowLeft") stepBy(-1);
        else if (["1", "2", "3", "4"].includes(e.key)) $(`cue${e.key}Card`).classList.toggle("open");
      }
    });
  }

  // ---------- 60fps Main Render Loop ----------
  function loop(now) {
    drawCosmicBackground(now);
    drawGalaxyFrame(now);
    drawAlgo3DFrame(now);
    requestAnimationFrame(loop);
  }

  initControls();
  renderSidebar();
  const initialHash = window.location.hash.replace(/^#/, "");
  if (initialHash && PROBLEMS.some((p) => p.slug === initialHash)) openProblem(initialHash);
  requestAnimationFrame(loop);
})();
