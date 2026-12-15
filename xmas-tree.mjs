export function createTree(buffer) {
  // tools/xmas-tree.py packs interleaved xyz, then one ink and one hue byte per point.
  const points = buffer.byteLength / 8;
  const cloud = new Int16Array(buffer, 0, points * 3);
  const ink = new Uint8Array(buffer, points * 6, points);
  const pointHue = new Uint8Array(buffer, points * 7, points);
  const TREE_COLS = 127;
  const TREE_ROWS = 100;
  const TREE_SIDE = 805;
  const TREE_HALF = TREE_SIDE / 2;
  const TREE_CAM = 9;
  const TREE_FOCAL = 2250 * TREE_SIDE / 900;
  const TREE_TILT = 0.22;
  const TREE_SCALE = 2048;
  const TREE_INK = " .`',:;!|/([{1tfjrcxuvzXYUJCLQ0OZmwqpdbkhao*#MW&8%B@$";
  // Order must match HUES in tools/xmas-tree.py.
  const TREE_HUES = ['#fff1d7', '#936040', '#85ab8c', '#c45c4c', '#ffdb86',
    '#98b5bf', '#bd9b80', '#e8afa1', '#e99b54'];

  const CELLS = TREE_COLS * TREE_ROWS;
  const ct = Math.cos(TREE_TILT);
  const st = Math.sin(TREE_TILT);
  const shade = new Uint8Array(CELLS);
  const depth = new Float32Array(CELLS);
  const hue = new Uint8Array(CELLS);
  const glyph = Uint8Array.from(TREE_INK, char => char.charCodeAt(0));
  const codes = new Uint8Array(TREE_HUES.length * CELLS);
  const tree = document.createElement('div');
  tree.className = 'xmas-tree';
  tree.setAttribute('aria-hidden', 'true');
  const layers = TREE_HUES.map(colour => {
    const layer = document.createElement('pre');
    layer.className = 'xmas-tree__art';
    layer.style.color = colour;
    tree.append(layer);
    return layer;
  });
  document.body.append(tree);

  let frame = 0;
  let angle = 0;
  let clock = 0;

  function paintTree() {
    const c = Math.cos(angle);
    const s = Math.sin(angle);
    shade.fill(0);
    depth.fill(-Infinity);

    for (let i = 0; i < points; i += 1) {
      const x = cloud[i * 3] / TREE_SCALE;
      const y = cloud[i * 3 + 1] / TREE_SCALE;
      const z = cloud[i * 3 + 2] / TREE_SCALE;

      const rx = x * c + z * s;
      const rz = z * c - x * s;
      const ry = y * ct - rz * st;
      const near = y * st + rz * ct;
      const k = TREE_FOCAL / (TREE_CAM - near);

      const col = ((TREE_HALF + rx * k) * TREE_COLS / TREE_SIDE) | 0;
      const row = ((TREE_HALF - ry * k) * TREE_ROWS / TREE_SIDE) | 0;
      if (col < 0 || col >= TREE_COLS || row < 0 || row >= TREE_ROWS) continue;

      const cell = row * TREE_COLS + col;
      if (near <= depth[cell]) continue;
      depth[cell] = near;
      shade[cell] = ink[i];
      hue[cell] = pointHue[i];
    }

    codes.fill(32);
    for (let cell = 0; cell < CELLS; cell += 1) {
      const level = shade[cell];
      if (!level) continue;
      codes[hue[cell] * CELLS + cell] = glyph[level];
    }

    // Each layer leaves spaces where a nearer point of another colour won.
    for (let layer = 0; layer < layers.length; layer += 1) {
      const from = layer * CELLS;
      let text = '';
      for (let row = 0; row < TREE_ROWS; row += 1) {
        const start = from + row * TREE_COLS;
        text += String.fromCharCode(...codes.subarray(start, start + TREE_COLS)) + '\n';
      }
      layers[layer].textContent = text;
    }
  }

  function spin(now) {
    if (!clock || now - clock >= 65) {
      const step = clock ? Math.min(.12, (now - clock) / 1000) : .016;
      clock = now;
      angle = (angle + step * .16) % (Math.PI * 2);
      paintTree();
    }
    frame = requestAnimationFrame(spin);
  }

  paintTree();
  return function animate(running) {
    if (running && !frame) frame = requestAnimationFrame(spin);
    if (!running && frame) {
      cancelAnimationFrame(frame);
      frame = 0;
      clock = 0;
    }
  };
}
