/* ==========================================================================
   DSA 3D Active Recall Studio — Zero-Dependency 3D Projection & Recall Engine
   Supports:
     1. Interactive 360° Orbitable 3D Knowledge Helix / Domain Citadel / Ring
     2. Real-time 3D Per-Problem Algorithm Animator across all 12 3D engines
     3. Active-Recall Flashcards & Spaced-Repetition Mastery (localStorage)
   ========================================================================== */

(() => {
  const PROBLEMS = window.DSA_PROBLEMS || [];
  const CATEGORIES = window.DSA_CATEGORIES || [];
  const STORAGE_KEY = "yashwant_dsa_3d_mastery_v1";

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

  // ---------- App State ----------
  const state = {
    view: "galaxy", // "galaxy" | "lab"
    selectedSlug: null,
    recallMode: true,
    mastery: loadMastery(),
    search: "",
    category: "ALL",
    status: "ALL",
    // Galaxy 3D Camera
    layout: "helix", // "helix" | "citadel" | "ring"
    colorMode: "topic", // "topic" | "mastery"
    autoSpin: true,
    gYaw: 0.45,
    gPitch: 0.34,
    gZoom: 1.0,
    hoveredSlug: null,
    // Lab 3D Camera & Playback
    algoMode: "3d", // "3d" | "svg"
    frameIdx: 0,
    playing: true,
    lastFrameTick: performance.now(),
    aYaw: 0.56,
    aPitch: 0.44,
    aZoom: 1.0,
  };

  function loadMastery() {
    try {
      return JSON.parse(localStorage.getItem(STORAGE_KEY) || "{}");
    } catch {
      return {};
    }
  }
  function saveMastery() {
    try {
      localStorage.setItem(STORAGE_KEY, JSON.stringify(state.mastery));
    } catch {}
  }
  function getStatus(slug) {
    return state.mastery[slug] || "unseen";
  }

  // ---------- DOM Refs ----------
  const $ = (id) => document.getElementById(id);
  const elList = $("problemList");
  const elCatFilter = $("catFilter");
  const elStatusFilter = $("statusFilter");
  const elSearch = $("searchInput");
  const elGalaxyView = $("galaxyView");
  const elLabView = $("labView");
  const galaxyCanvas = $("galaxy3d");
  const gCtx = galaxyCanvas.getContext("2d");
  const algoCanvas = $("algo3d");
  const aCtx = algoCanvas.getContext("2d");
  const tooltip = $("galaxyTooltip");

  // ---------- Pure Math 3D Projection & Shading Helpers ----------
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
    return {
      sx: cx + rx * persp * scale,
      sy: cy - ry * persp * scale,
      z: rz,
      persp,
    };
  }

  function shadeHex(hex, factor) {
    const clean = hex.replace("#", "");
    const n = parseInt(clean, 16);
    const r = Math.max(0, Math.min(255, Math.round(((n >> 16) & 255) * factor)));
    const g = Math.max(0, Math.min(255, Math.round(((n >> 8) & 255) * factor)));
    const b = Math.max(0, Math.min(255, Math.round((n & 255) * factor)));
    return `rgb(${r},${g},${b})`;
  }

  function makeBoxFaces(cx, cy, cz, sx, sy, sz, colorHex, label = null, alpha = 1.0, layer = 1) {
    const hx = sx / 2, hy = sy / 2, hz = sz / 2;
    const verts = [
      [cx - hx, cy - hy, cz - hz], // 0
      [cx + hx, cy - hy, cz - hz], // 1
      [cx + hx, cy + hy, cz - hz], // 2
      [cx - hx, cy + hy, cz - hz], // 3
      [cx - hx, cy - hy, cz + hz], // 4
      [cx + hx, cy - hy, cz + hz], // 5
      [cx + hx, cy + hy, cz + hz], // 6
      [cx - hx, cy + hy, cz + hz], // 7
    ];
    // 6 faces with outward unit normals & shade factors
    const defs = [
      { idx: [3, 2, 6, 7], n: [0, 1, 0], shade: 1.18, isTop: true },   // +Y Top
      { idx: [0, 1, 5, 4], n: [0, -1, 0], shade: 0.45 },               // -Y Bottom
      { idx: [4, 5, 6, 7], n: [0, 0, 1], shade: 0.86 },                // +Z Front
      { idx: [1, 0, 3, 2], n: [0, 0, -1], shade: 0.72 },               // -Z Back
      { idx: [1, 2, 6, 5], n: [1, 0, 0], shade: 0.62 },                // +X Right
      { idx: [0, 4, 7, 3], n: [-1, 0, 0], shade: 0.94 },               // -X Left
    ];
    return { cx, cy, cz, verts, defs, colorHex, label, alpha, layer };
  }

  function renderBoxQueue(ctx, boxes, yaw, pitch, cx, cy, scale) {
    // Sort whole boxes by (layer asc, rotated center Z desc) so floor never occludes blocks on top,
    // and translucent cages (layer=2) always wrap cleanly over solid blocks (layer=1)!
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
        // Camera looks along +Z from negative Z -> faces with rotated normal nz < 0 face the camera!
        if (box.alpha >= 0.99 && nz > 0.08 && !f.isTop) continue;
        const pts = f.idx.map((i) => pVerts[i]);
        const avgZ = (pts[0].z + pts[1].z + pts[2].z + pts[3].z) / 4;
        faces.push({
          pts,
          avgZ,
          fill: shadeHex(box.colorHex, f.shade),
          stroke: shadeHex(box.colorHex, 1.35),
          alpha: box.alpha,
          label: f.isTop ? box.label : null,
          textCol: f.shade > 1.0 ? "#07131a" : "#eef8fc",
        });
      }
      faces.sort((a, b) => b.avgZ - a.avgZ);

      for (const face of faces) {
        ctx.save();
        ctx.globalAlpha = face.alpha;
        ctx.beginPath();
        ctx.moveTo(face.pts[0].sx, face.pts[0].sy);
        for (let i = 1; i < face.pts.length; i++) ctx.lineTo(face.pts[i].sx, face.pts[i].sy);
        ctx.closePath();
        ctx.fillStyle = face.fill;
        ctx.fill();
        ctx.strokeStyle = face.stroke;
        ctx.lineWidth = face.alpha < 0.5 ? 1.6 : 1.0;
        ctx.globalAlpha = face.alpha < 0.5 ? 0.78 : 0.52;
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

  // ---------- 3D Galaxy Node Layout Generator ----------
  function computeGalaxyNodes(filteredSet) {
    const nodes = [];
    const catIdxMap = {};
    CATEGORIES.forEach((c, i) => (catIdxMap[c] = i));

    const catBuckets = {};
    PROBLEMS.forEach((p) => {
      (catBuckets[p.category] ||= []).push(p);
    });

    PROBLEMS.forEach((p, idx) => {
      let x = 0, y = 0, z = 0;
      if (state.layout === "helix") {
        // Double-strand 3D Crystal DNA Helix of 100 glowing nodes!
        const strand = idx % 2;
        const t = idx * 0.28;
        const radius = 165;
        x = Math.cos(t + strand * Math.PI) * radius;
        z = Math.sin(t + strand * Math.PI) * radius;
        y = (idx - 50) * 5.2;
      } else if (state.layout === "citadel") {
        // 10 Architectural Domain Towers arranged in a grand circle
        const ci = catIdxMap[p.category] || 0;
        const bucket = catBuckets[p.category];
        const posInBucket = bucket.indexOf(p);
        const angle = (ci / CATEGORIES.length) * Math.PI * 2;
        const ringR = 195;
        const cols = 3;
        const row = Math.floor(posInBucket / cols);
        const col = posInBucket % cols;
        const localX = (col - 1) * 28;
        const localZ = (row % 2) * 26 - 13;
        x = Math.cos(angle) * ringR + localX * Math.cos(angle + 1.57);
        z = Math.sin(angle) * ringR + localX * Math.sin(angle + 1.57) + localZ * 0.5;
        y = -115 + row * 28;
      } else {
        // Orbital Multi-Tier Saturn Rings
        const ci = catIdxMap[p.category] || 0;
        const tier = ci % 3;
        const ringR = 120 + tier * 68;
        const angle = (idx / PROBLEMS.length) * Math.PI * 2 * 3 + tier;
        x = Math.cos(angle) * ringR;
        z = Math.sin(angle) * ringR;
        y = (tier - 1) * 85 + Math.sin(angle * 3) * 18;
      }
      nodes.push({
        prob: p,
        x, y, z,
        dimmed: filteredSet && !filteredSet.has(p.slug),
      });
    });
    return nodes;
  }

  let projectedGalaxy = [];

  function drawGalaxyFrame() {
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

    if (state.autoSpin && !galaxyDrag.active) {
      state.gYaw += 0.0042;
    }

    const cx = W / 2, cy = H / 2 + 12;
    const scale = Math.min(W, H) / 520 * state.gZoom;

    // Subtle 3D floor reference grid
    gCtx.save();
    gCtx.strokeStyle = "rgba(96, 168, 191, 0.12)";
    gCtx.lineWidth = 1;
    for (let g = -240; g <= 240; g += 60) {
      const a = project3D(g, -150, -240, state.gYaw, state.gPitch, cx, cy, scale);
      const b = project3D(g, -150, 240, state.gYaw, state.gPitch, cx, cy, scale);
      gCtx.beginPath(); gCtx.moveTo(a.sx, a.sy); gCtx.lineTo(b.sx, b.sy); gCtx.stroke();
      const c = project3D(-240, -150, g, state.gYaw, state.gPitch, cx, cy, scale);
      const d = project3D(240, -150, g, state.gYaw, state.gPitch, cx, cy, scale);
      gCtx.beginPath(); gCtx.moveTo(c.sx, c.sy); gCtx.lineTo(d.sx, d.sy); gCtx.stroke();
    }
    gCtx.restore();

    const filteredSlugs = new Set(getFilteredProblems().map((p) => p.slug));
    const nodes = computeGalaxyNodes(filteredSlugs);

    const projected = nodes.map((n) => {
      const pr = project3D(n.x, n.y, n.z, state.gYaw, state.gPitch, cx, cy, scale);
      return { ...n, ...pr };
    });

    // Draw constellation filaments connecting consecutive problems
    gCtx.save();
    for (let i = 0; i < projected.length - 1; i++) {
      const a = projected[i], b = projected[i + 1];
      if (state.layout === "helix" && i % 2 === 0 && i + 1 < projected.length) {
        // DNA rung between strands!
        gCtx.strokeStyle = "rgba(139, 233, 253, 0.16)";
        gCtx.lineWidth = 1.2;
        gCtx.beginPath(); gCtx.moveTo(a.sx, a.sy); gCtx.lineTo(b.sx, b.sy); gCtx.stroke();
      }
      if (a.prob.category === b.prob.category) {
        gCtx.strokeStyle = a.dimmed ? "rgba(60, 95, 108, 0.08)" : "rgba(158, 247, 203, 0.22)";
        gCtx.lineWidth = 1.1;
        gCtx.beginPath(); gCtx.moveTo(a.sx, a.sy); gCtx.lineTo(b.sx, b.sy); gCtx.stroke();
      }
    }
    gCtx.restore();

    // Sort back-to-front by Z
    projected.sort((a, b) => b.z - a.z);
    projectedGalaxy = projected;

    for (const nd of projected) {
      const st = getStatus(nd.prob.slug);
      const baseColor = state.colorMode === "topic"
        ? (CAT_COLORS[nd.prob.category] || "#8be9fd")
        : MASTERY_COLORS[st];
      const isHover = state.hoveredSlug === nd.prob.slug;
      const sz = (isHover ? 16 : 10.5) * nd.persp * Math.min(1.35, state.gZoom);
      const alpha = nd.dimmed ? 0.15 : Math.max(0.45, Math.min(1, nd.persp * 1.15));

      gCtx.save();
      gCtx.globalAlpha = alpha;

      // Halo glow for hovered or mastered
      if (isHover || st === "mastered") {
        gCtx.beginPath();
        gCtx.arc(nd.sx, nd.sy, sz * 1.9, 0, Math.PI * 2);
        gCtx.fillStyle = isHover ? "rgba(255, 208, 153, 0.30)" : "rgba(158, 247, 203, 0.16)";
        gCtx.fill();
      }

      // Draw crisp mini 3D isometric diamond cube at projected position
      const dx = sz * 0.92, dy = sz * 0.52, h = sz * 0.96;
      // Top diamond
      gCtx.beginPath();
      gCtx.moveTo(nd.sx, nd.sy - h);
      gCtx.lineTo(nd.sx + dx, nd.sy - h + dy);
      gCtx.lineTo(nd.sx, nd.sy - h + dy * 2);
      gCtx.lineTo(nd.sx - dx, nd.sy - h + dy);
      gCtx.closePath();
      gCtx.fillStyle = isHover ? "#ffd099" : shadeHex(baseColor, 1.18);
      gCtx.fill();

      // Left face
      gCtx.beginPath();
      gCtx.moveTo(nd.sx - dx, nd.sy - h + dy);
      gCtx.lineTo(nd.sx, nd.sy - h + dy * 2);
      gCtx.lineTo(nd.sx, nd.sy + dy);
      gCtx.lineTo(nd.sx - dx, nd.sy);
      gCtx.closePath();
      gCtx.fillStyle = shadeHex(baseColor, 0.78);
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

      if (isHover || sz > 12) {
        gCtx.fillStyle = "#ffffff";
        gCtx.font = "700 9.5px ui-monospace, Consolas, monospace";
        gCtx.textAlign = "center";
        gCtx.fillText(`#${nd.prob.id}`, nd.sx, nd.sy - h - 6);
      }
      gCtx.restore();
    }
  }

  // ---------- Per-Problem Real-Time 3D Algorithm Animator ----------
  function drawAlgo3DFrame(now) {
    if (state.view !== "lab" || state.algoMode !== "3d") return;
    const prob = PROBLEMS.find((p) => p.slug === state.selectedSlug);
    if (!prob) return;

    const frames = prob.viz.frames;
    if (state.playing && now - state.lastFrameTick > 2100) {
      state.frameIdx = (state.frameIdx + 1) % frames.length;
      state.lastFrameTick = now;
      updateStepHUD(prob);
    }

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
    const vtype = prob.viz.type;
    const pulse = Math.sin(now * 0.005) * 6;

    // 3D Architectural Base Platform (layer 0 = always beneath blocks!)
    const boxes = [makeBoxFaces(0, -10, 0, 320, 14, 175, "#193947", null, 0.95, 0)];

    if (vtype === "bars3d" || vtype === "dp3d") {
      const vals = fr.vals || [];
      const hi = new Set(fr.hi || []);
      const win = new Set(fr.win || fr.done || []);
      const minV = Math.min(0, ...vals);
      const span = Math.max(1, Math.max(...vals) - minV);
      const step = Math.min(44, 270 / Math.max(vals.length, 1));
      const startX = -((vals.length - 1) * step) / 2;
      vals.forEach((v, i) => {
        const h = 24 + ((v - minV) / span) * 105;
        const col = hi.has(i) ? "#ffd099" : (win.has(i) ? "#9ef7cb" : (vtype === "dp3d" ? "#b794f4" : "#4ea1b5"));
        const lift = hi.has(i) ? pulse * 0.6 : 0;
        boxes.push(makeBoxFaces(startX + i * step, h / 2 + lift, 0, step * 0.66, h, 34, col, v));
      });
    } else if (vtype === "window3d" || vtype === "bsearch3d") {
      const vals = fr.vals || [];
      const l = fr.l ?? 0, r = fr.r ?? vals.length - 1, mid = fr.mid;
      const minV = Math.min(0, ...vals);
      const span = Math.max(1, Math.max(...vals) - minV);
      const step = Math.min(42, 265 / Math.max(vals.length, 1));
      const startX = -((vals.length - 1) * step) / 2;
      vals.forEach((v, i) => {
        const active = i >= l && i <= r;
        const isMid = mid !== undefined && i === mid;
        const h = active ? 26 + ((v - minV) / span) * 96 : 16;
        const col = isMid ? "#ffd099" : (active ? (vtype === "window3d" ? "#9ef7cb" : "#8be9fd") : "#294652");
        boxes.push(makeBoxFaces(startX + i * step, h / 2 + (isMid ? pulse : 0), 0, step * 0.65, h, 32, col, v));
      });
      // Translucent 3D glass cage enclosing [l..r]
      const xL = startX + l * step - step * 0.45;
      const xR = startX + r * step + step * 0.45;
      boxes.push(makeBoxFaces((xL + xR) / 2, 62, 0, Math.max(30, xR - xL), 124, 56, "#8be9fd", null, 0.16, 2));
    } else if (vtype === "matrix3d") {
      const grid = fr.grid || [[1]];
      const hi = new Set((fr.hi || []).map(([r, c]) => `${r},${c}`));
      const done = new Set((fr.done || []).map(([r, c]) => `${r},${c}`));
      const rows = grid.length, cols = grid[0].length;
      const sp = Math.min(48, 220 / Math.max(rows, cols));
      for (let r = 0; r < rows; r++) {
        for (let c = 0; c < cols; c++) {
          const key = `${r},${c}`;
          const isH = hi.has(key), isD = done.has(key);
          const h = isH ? 42 + pulse : (isD ? 28 : (grid[r][c] === 0 ? 10 : 18));
          const col = isH ? "#ffd099" : (isD ? "#9ef7cb" : (grid[r][c] === 0 ? "#28434f" : "#4ea1b5"));
          const x = (c - (cols - 1) / 2) * sp;
          const z = (r - (rows - 1) / 2) * sp;
          boxes.push(makeBoxFaces(x, h / 2, z, sp * 0.82, h, sp * 0.82, col, grid[r][c]));
        }
      }
    } else if (vtype === "graph3d") {
      const nodes = fr.nodes || [];
      const active = new Set(fr.active || []);
      const visited = new Set(fr.visited || []);
      const posMap = {};
      nodes.forEach((nd, i) => {
        const ang = (i / Math.max(nodes.length, 1)) * Math.PI * 2;
        const rad = 82;
        const x = Math.cos(ang) * rad, z = Math.sin(ang) * rad;
        posMap[nd] = [x, z];
        const isA = active.has(nd), isV = visited.has(nd);
        const h = isA ? 52 + pulse : (isV ? 34 : 20);
        const col = isA ? "#ffd099" : (isV ? "#9ef7cb" : "#4ea1b5");
        boxes.push(makeBoxFaces(x, h / 2, z, 34, h, 34, col, nd));
      });
      // Draw 3D edge beams before boxes
      aCtx.save();
      (fr.edges || []).forEach(([u, v]) => {
        if (!posMap[u] || !posMap[v]) return;
        const p1 = project3D(posMap[u][0], 26, posMap[u][1], state.aYaw, state.aPitch, cx, cy, scale);
        const p2 = project3D(posMap[v][0], 26, posMap[v][1], state.aYaw, state.aPitch, cx, cy, scale);
        aCtx.strokeStyle = (visited.has(u) && visited.has(v)) ? "#9ef7cb" : "#568fa3";
        aCtx.lineWidth = 3;
        aCtx.beginPath(); aCtx.moveTo(p1.sx, p1.sy); aCtx.lineTo(p2.sx, p2.sy); aCtx.stroke();
      });
      aCtx.restore();
    } else if (vtype === "stack3d") {
      const stack = fr.stack || [];
      stack.forEach((item, i) => {
        const isTop = i === stack.length - 1;
        const col = isTop ? "#ffd099" : (i === 0 ? "#9ef7cb" : "#b794f4");
        boxes.push(makeBoxFaces(0, 16 + i * 32 + (isTop ? pulse : 0), 0, 155, 24, 58, col, item));
      });
    } else if (vtype === "heap3d") {
      const left = fr.left || [], right = fr.right || [];
      left.slice().reverse().forEach((v, i) => {
        const w = Math.max(46, 108 - i * 22);
        boxes.push(makeBoxFaces(-78, 16 + i * 30, 0, w, 24, w * 0.6, i === left.length - 1 ? "#ffd099" : "#9ef7cb", v));
      });
      right.slice().reverse().forEach((v, i) => {
        const w = Math.max(46, 108 - i * 22);
        boxes.push(makeBoxFaces(78, 16 + i * 30, 0, w, 24, w * 0.6, i === right.length - 1 ? "#ffd099" : "#b794f4", v));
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
        const col = merged.has(i) ? "#9ef7cb" : (hi.has(i) ? "#ffd099" : "#8be9fd");
        boxes.push(makeBoxFaces((x0 + x1) / 2, 22 + i * 34, 0, x1 - x0, 22, 34, col, `[${a},${b}]`));
      });
    } else if (vtype === "bits3d") {
      const bits = fr.bits || [];
      const hi = new Set(fr.hi || []);
      const step = Math.min(62, 240 / Math.max(bits.length, 1));
      const startX = -((bits.length - 1) * step) / 2;
      bits.forEach((b, i) => {
        const h = b ? 88 + (hi.has(i) ? pulse : 0) : 18;
        const col = hi.has(i) ? "#ffd099" : (b ? "#8be9fd" : "#274350");
        boxes.push(makeBoxFaces(startX + i * step, h / 2, 0, step * 0.68, h, 42, col, b));
      });
    } else if (vtype === "string3d") {
      const chars = fr.chars || [];
      const l = fr.l ?? 0, r = fr.r ?? chars.length - 1;
      const hi = new Set(fr.hi || []);
      const step = Math.min(34, 270 / Math.max(chars.length, 1));
      const startX = -((chars.length - 1) * step) / 2;
      chars.forEach((ch, i) => {
        const inW = i >= l && i <= r;
        const h = hi.has(i) ? 58 + pulse : (inW ? 36 : 16);
        const col = hi.has(i) ? "#ffd099" : (inW ? "#9ef7cb" : "#294652");
        boxes.push(makeBoxFaces(startX + i * step, h / 2, 0, step * 0.78, h, 34, col, ch));
      });
    } else if (vtype === "threads3d") {
      boxes.push(makeBoxFaces(-98, 26, -34, 92, 32, 38, "#8be9fd", fr.t1 || "T1"));
      boxes.push(makeBoxFaces(-98, 26, 34, 92, 32, 38, "#cfc2ff", fr.t2 || "T2"));
      const lockCol = ["FREE", "PARALLEL", "DONE", "SAFE", "INVOKE"].includes(fr.lock) ? "#9ef7cb" : "#ffd099";
      boxes.push(makeBoxFaces(0, 44 + pulse * 0.5, 0, 68, 72, 68, lockCol, fr.lock || "LOCK"));
      boxes.push(makeBoxFaces(102, 30, 0, 86, 44, 48, "#68d391", fr.val || "OK"));
    }

    renderBoxQueue(aCtx, boxes, state.aYaw, state.aPitch, cx, cy, scale);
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
    return String(str)
      .replace(/&/g, "&amp;")
      .replace(/</g, "&lt;")
      .replace(/>/g, "&gt;");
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
        state.frameIdx = i;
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
    state.playing = true;
    state.lastFrameTick = performance.now();
    window.location.hash = slug;

    elGalaxyView.classList.add("hidden");
    elLabView.classList.remove("hidden");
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
    $("vizTitle").textContent = `3D Stage · ${prob.viz.type.toUpperCase()} (Drag to Orbit)`;

    $("probStatement").innerHTML = formatInlineCode(prob.problem);
    $("probIO").textContent = `Input:  ${prob.example_in}\nOutput: ${prob.example_out}`;

    $("cue1Body").innerHTML = formatInlineCode(prob.cue_pattern);
    $("cue2Body").innerHTML = `${formatInlineCode(prob.cue_invariant)}<div class="io-box" style="margin-top:8px">Formula: ${escapeHtml(prob.viz.formula)}</div>`;
    $("cue3Body").innerHTML = formatInlineCode(prob.cue_traps);

    const dryRows = prob.dry_run
      .map((r) => `<tr><td><strong>${escapeHtml(r.step)}</strong></td><td><code>${escapeHtml(r.state)}</code></td><td>${escapeHtml(r.note)}</td></tr>`)
      .join("");

    $("cue4Body").innerHTML = `
      <p style="margin-top:0">${formatInlineCode(prob.intuition)}</p>
      <table class="dry-table">
        <thead><tr><th>Step</th><th>State</th><th>Key Transition</th></tr></thead>
        <tbody>${dryRows}</tbody>
      </table>
      <div style="display:flex;justify-content:space-between;align-items:center;margin-top:10px">
        <span class="panel-title">Verified C++ (${escapeHtml(prob.source)})</span>
        <button class="btn" id="btnCopyCode" style="padding:4px 9px;font-size:11px">Copy C++</button>
      </div>
      <div class="code-block"><pre>${escapeHtml(prob.code)}</pre></div>
      <div class="io-box" style="border-left-color:var(--mint);margin-top:10px"><strong>Self-Check Follow-Up:</strong><br/>${formatInlineCode(prob.self_check)}</div>
    `;

    $("btnCopyCode").addEventListener("click", () => {
      navigator.clipboard?.writeText(prob.code);
      $("btnCopyCode").textContent = "Copied!";
      setTimeout(() => ($("btnCopyCode").textContent = "Copy C++"), 1400);
    });

    // Respect Recall Mode (fold cues when Recall Mode is ON!)
    ["cue1Card", "cue2Card", "cue3Card", "cue4Card"].forEach((id) => {
      $(id).classList.toggle("open", !state.recallMode);
      $(id).querySelector(".cue-badge").textContent = state.recallMode ? "Click to Recall" : "Revealed";
    });

    // Sync rating buttons
    const curRate = getStatus(slug);
    document.querySelectorAll(".rate-btn").forEach((b) => {
      b.classList.toggle("active", b.dataset.rate === curRate);
    });

    updateStepHUD(prob);
    renderSidebar();
  }

  function showGalaxy() {
    state.view = "galaxy";
    elLabView.classList.add("hidden");
    elGalaxyView.classList.remove("hidden");
    $("btnGalaxy").classList.add("active");
    if (window.location.hash) history.replaceState(null, "", window.location.pathname);
  }

  function startRandomDrill() {
    const pool = PROBLEMS.filter((p) => getStatus(p.slug) !== "mastered");
    const list = pool.length ? pool : PROBLEMS;
    const pick = list[Math.floor(Math.random() * list.length)];
    state.recallMode = true;
    $("btnRecallMode").textContent = "Recall Mode: ON";
    $("btnRecallMode").classList.add("active");
    openProblem(pick.slug);
  }

  // ---------- Mouse Drag / Zoom Interactions for Both 3D Canvases ----------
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
    // Hit-test 3D nodes front-to-back
    let hit = null;
    for (let i = projectedGalaxy.length - 1; i >= 0; i--) {
      const nd = projectedGalaxy[i];
      if (nd.dimmed) continue;
      if (Math.hypot(mx - nd.sx, my - nd.sy) < 16) {
        hit = nd;
        break;
      }
    }
    state.hoveredSlug = hit ? hit.prob.slug : null;
    galaxyCanvas.style.cursor = hit ? "pointer" : "grab";
    if (hit) {
      $("ttCat").textContent = `#${String(hit.prob.id).padStart(3, "0")} · ${hit.prob.category} · ${hit.prob.difficulty}`;
      $("ttTitle").textContent = hit.prob.title;
      $("ttPat").textContent = `${hit.prob.pattern} (${hit.prob.time})`;
      tooltip.style.left = `${Math.min(rect.width - 290, mx + 16)}px`;
      tooltip.style.top = `${Math.max(12, my - 24)}px`;
      tooltip.classList.add("show");
    } else {
      tooltip.classList.remove("show");
    }
  });
  galaxyCanvas.addEventListener("click", () => {
    if (!galaxyDrag.moved && state.hoveredSlug) {
      openProblem(state.hoveredSlug);
    }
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

  // ---------- Wire Controls ----------
  function initControls() {
    CATEGORIES.forEach((cat) => {
      const cnt = PROBLEMS.filter((p) => p.category === cat).length;
      const opt = document.createElement("option");
      opt.value = cat;
      opt.textContent = `${cat} (${cnt})`;
      elCatFilter.appendChild(opt);
    });

    // Legend strip
    $("legendStrip").innerHTML = CATEGORIES.slice(0, 6)
      .map((c) => `<span class="legend-item"><i class="dot" style="background:${CAT_COLORS[c]}"></i>${c.replace("Arrays · ", "Arr ")}</span>`)
      .join("");

    elSearch.addEventListener("input", (e) => { state.search = e.target.value; renderSidebar(); });
    elCatFilter.addEventListener("change", (e) => { state.category = e.target.value; renderSidebar(); });
    elStatusFilter.addEventListener("change", (e) => { state.status = e.target.value; renderSidebar(); });

    $("btnHome").addEventListener("click", showGalaxy);
    $("btnGalaxy").addEventListener("click", showGalaxy);
    $("btnDrill").addEventListener("click", startRandomDrill);

    $("btnRecallMode").addEventListener("click", () => {
      state.recallMode = !state.recallMode;
      $("btnRecallMode").textContent = `Recall Mode: ${state.recallMode ? "ON" : "OFF"}`;
      $("btnRecallMode").classList.toggle("active", state.recallMode);
      if (state.view === "lab") {
        ["cue1Card", "cue2Card", "cue3Card", "cue4Card"].forEach((id) => {
          $(id).classList.toggle("open", !state.recallMode);
        });
      }
    });

    // Layout buttons
    const setLayout = (l, btnId) => {
      state.layout = l;
      ["btnLayoutHelix", "btnLayoutCitadel", "btnLayoutRing"].forEach((id) => $(id).classList.toggle("active", id === btnId));
    };
    $("btnLayoutHelix").addEventListener("click", () => setLayout("helix", "btnLayoutHelix"));
    $("btnLayoutCitadel").addEventListener("click", () => setLayout("citadel", "btnLayoutCitadel"));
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

    // Lab buttons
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
    const stepBy = (delta) => {
      const prob = PROBLEMS.find((p) => p.slug === state.selectedSlug);
      if (!prob) return;
      const n = prob.viz.frames.length;
      state.frameIdx = (state.frameIdx + delta + n) % n;
      state.playing = false;
      $("btnPlayPause").textContent = "Play";
      updateStepHUD(prob);
    };
    $("btnStepBack").addEventListener("click", () => stepBy(-1));
    $("btnStepFwd").addEventListener("click", () => stepBy(1));
    $("btnResetCam").addEventListener("click", () => { state.aYaw = 0.56; state.aPitch = 0.44; state.aZoom = 1.0; });

    const navProb = (delta) => {
      const idx = PROBLEMS.findIndex((p) => p.slug === state.selectedSlug);
      if (idx === -1) return;
      const next = PROBLEMS[(idx + delta + PROBLEMS.length) % PROBLEMS.length];
      openProblem(next.slug);
    };
    $("btnPrevProb").addEventListener("click", () => navProb(-1));
    $("btnNextProb").addEventListener("click", () => navProb(1));

    // Cue toggles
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

    // Self-Rating Mastery
    document.querySelectorAll(".rate-btn").forEach((btn) => {
      btn.addEventListener("click", () => {
        if (!state.selectedSlug) return;
        state.mastery[state.selectedSlug] = btn.dataset.rate;
        saveMastery();
        document.querySelectorAll(".rate-btn").forEach((b) => b.classList.toggle("active", b === btn));
        renderSidebar();
      });
    });

    // Keyboard shortcuts
    window.addEventListener("keydown", (e) => {
      if (e.target.tagName === "INPUT" || e.target.tagName === "SELECT") return;
      if (e.key === "r" || e.key === "R") startRandomDrill();
      else if (e.key === "Escape") showGalaxy();
      else if (state.view === "lab") {
        if (e.key === " ") { e.preventDefault(); $("btnPlayPause").click(); }
        else if (e.key === "ArrowRight") stepBy(1);
        else if (e.key === "ArrowLeft") stepBy(-1);
        else if (["1", "2", "3", "4"].includes(e.key)) {
          $(`cue${e.key}Card`).classList.toggle("open");
        }
      }
    });
  }

  // ---------- Main 60fps Animation Loop ----------
  function loop(now) {
    drawGalaxyFrame();
    drawAlgo3DFrame(now);
    requestAnimationFrame(loop);
  }

  // ---------- Bootstrap ----------
  initControls();
  renderSidebar();
  const initialHash = window.location.hash.replace(/^#/, "");
  if (initialHash && PROBLEMS.some((p) => p.slug === initialHash)) {
    openProblem(initialHash);
  }
  requestAnimationFrame(loop);
})();
