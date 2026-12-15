/* A tilted screen of dots. Only the size and opacity of each dot move. */
(() => {
  const host = document.querySelector('.backdrop');
  if (!host) return;
  const root = document.documentElement;
  const canvas = document.createElement('canvas');
  const ctx = canvas.getContext('2d');
  if (!ctx) return;
  host.prepend(canvas);

  const intro = document.querySelector('.intro');
  const quietArea = document.querySelector('.intro .links, .intro.profile');
  const clockKey = 'servyy:halftone-clock';
  const bins = Array.from({ length: 16 }, () => []);
  const angle = -.34;
  const cos = Math.cos(angle);
  const sin = Math.sin(angle);
  let dots = [];
  let width, height, pitch, ink;
  let time = 0;
  let last = 0;
  let frame = 0;

  function restoreClock() {
    try {
      const saved = parseFloat(sessionStorage.getItem(clockKey));
      if (Number.isFinite(saved)) time = saved;
    } catch { /* The animation can run without session storage. */ }
  }

  restoreClock();

  function smooth(x) {
    const t = Math.max(0, Math.min(1, x));
    return t * t * (3 - 2 * t);
  }

  // Keep the halftone clear of the text and links as their layout changes.
  function measure() {
    width = host.clientWidth;
    height = host.clientHeight;
    if (!width || !height) return;
    const scale = Math.min(devicePixelRatio || 1, 2, Math.sqrt(3200000 / (width * height)));
    canvas.width = Math.round(width * scale);
    canvas.height = Math.round(height * scale);
    ctx.setTransform(canvas.width / width, 0, 0, canvas.height / height, 0, 0);
    const size = width <= 440 ? 8.5 : width < 750 ? 9 : 10;
    pitch = Math.max(size, Math.sqrt(width * height / 23500));
    const xRadius = Math.min(Math.max(254, width * .2), width * .424);
    const yRadius = Math.max(169, (intro?.offsetHeight || 0) * .528, height * (width < 750 ? .25 : .2));
    const centerY = intro ? intro.offsetTop + intro.offsetHeight / 2 : height / 2;
    const half = quietArea ? quietArea.offsetWidth / 2 + 5 : 0;
    const top = quietArea?.offsetTop || 0;
    const bottom = top + (quietArea?.offsetHeight || 0);
    dots = [];

    // Project the corners onto the tilted grid so the edges remain covered on resize.
    const lastCol = Math.ceil((cos * width - sin * height) / pitch) + 1;
    const firstRow = Math.floor(sin * width / pitch) - 1;
    const lastRow = Math.ceil(cos * height / pitch) + 1;
    for (let row = firstRow; row < lastRow; row++) {
      for (let col = -1; col < lastCol; col++) {
        const x = (cos * (col + .5) + sin * (row + .5)) * pitch;
        const y = height - (-sin * (col + .5) + cos * (row + .5)) * pitch;
        if (x < -pitch || x > width + pitch || y < -pitch || y > height + pitch) continue;
        const dx = Math.abs(x - width / 2);
        const dy = Math.abs(y - centerY);
        let mask = 1;
        if (intro) {
          const edge = ((dx / xRadius) ** 4 + (dy / yRadius) ** 4) ** .25;
          const distance = Math.hypot(Math.max(0, dx - half), Math.max(0, top - y, y - bottom));
          const textFade = quietArea ? .15 + .85 * smooth((distance + 6) / 66) : 1;
          mask = .15 + .85 * smooth((edge - .61) / .81) * textFade;
        } else {
          mask = .36 + .64 * smooth((dx - 440) / 150);
        }
        const u = x / width;
        const v = 1 - y / height;
        dots.push({ x, y, u, v, mask, radius: 0,
          warp: Math.sin(8.4 * u + 5.3 * v) * .085 + Math.cos(6.5 * v - 4.4 * u) * .064,
          phase: 4.7 * u + 3.6 * v, twist: 5.3 * v - 2.2 * u });
      }
    }
    paint();
  }

  function paint() {
    const t = time;
    const portrait = Math.min(1, Math.max(0, (680 - width) / 270));
    const phoneLight = portrait * Math.min(1, 540 / height);
    const spread = 10.3 - 5.6 * portrait;
    const ax = .19 + .19 * Math.sin(t * .26 - .48);
    const ay = .59 + .38 * Math.sin(t * .34 + .46);
    const bx = .81 + .18 * Math.sin(t * .31 + .28);
    const by = .44 + .36 * Math.sin(t * .30 - .48);
    const cx = .5 + .45 * Math.cos(t * .236 + 1.22);
    const cy = .49 + .43 * Math.sin(t * .235 + 1.22);
    const drift = .146 * Math.cos(t * .32);
    const balance = Math.sin(t * .41);

    // Broad waves move independently of pointer position and link focus.
    for (const bin of bins) bin.length = 0;
    for (const dot of dots) {
      const { u, v, mask, warp, phase, twist } = dot;
      const x = u + .085 * Math.sin(twist + t * .41) + .034 * Math.sin(phase * 1.75 - t * .63);
      const y = v + warp + .093 * Math.sin(phase - t * .49) + .046 * Math.sin(2.3 * twist + .38 * t);
      const left = (x - ax) ** 2 * spread + (y - ay) ** 2 * 4.35;
      const right = (x - bx) ** 2 * spread + (y - by) ** 2 * 4.2;
      const center = (x - cx) ** 2 * 6.7 + (y - cy) ** 2 * 8;
      const light = Math.exp(-left) * (.91 + .085 * balance)
        + Math.exp(-right) * (.97 - .08 * balance) + Math.exp(-center) * .49;
      const folds = .066 * Math.sin(phase * 2 + t * .53) + .045 * Math.cos(twist * 3.7 - t * .36)
        + .052 * Math.cos(phase * 4.1 + twist * 2 + t * .29);
      const field = .035 + .87 * light + folds + drift * (u - .5) + phoneLight * (.115 + .052 * Math.sin(phase + t * .56));
      const weight = mask * (.09 + .91 * Math.min(1, Math.max(0, field)));
      dot.radius = pitch * (.028 + .446 * weight ** 1.48);
      if (dot.radius >= .39) bins[Math.min(bins.length - 1, Math.floor(weight * bins.length))].push(dot);
    }

    // Batch by opacity to keep the number of canvas fills independent of viewport size.
    ctx.clearRect(0, 0, width, height);
    ctx.fillStyle = ink;
    for (let i = 0; i < bins.length; i++) {
      if (!bins[i].length) continue;
      ctx.globalAlpha = .12 + .86 * ((i + 1) / bins.length) ** 1.17;
      ctx.beginPath();
      for (const { x, y, radius } of bins[i]) {
        ctx.moveTo(x + radius, y);
        ctx.arc(x, y, radius, 0, 2 * Math.PI);
      }
      ctx.fill();
    }
    ctx.globalAlpha = 1;
  }

  function tick(now) {
    if (!last) last = now;
    if (now - last >= 1000 / 30 - 1) {
      time += Math.min(now - last, 150) / 1000;
      last = now;
      paint();
    }
    frame = requestAnimationFrame(tick);
  }

  function saveClock() {
    try { sessionStorage.setItem(clockKey, time.toFixed(3)); } catch { /* Storage is optional. */ }
  }

  function stop() {
    if (!frame) return;
    cancelAnimationFrame(frame);
    frame = last = 0;
    saveClock();
  }

  function sync() {
    const next = getComputedStyle(root).getPropertyValue('--dots').trim();
    if (ink !== next) {
      ink = next;
      if (width) paint();
    }
    if (document.hidden || root.hasAttribute('data-still')) stop();
    else if (!frame) frame = requestAnimationFrame(tick);
  }

  sync();
  const observer = new ResizeObserver(measure);
  observer.observe(host);
  if (intro) observer.observe(intro);
  if (quietArea && quietArea !== intro) observer.observe(quietArea);
  document.addEventListener('themechange', sync);
  document.addEventListener('visibilitychange', sync);
  addEventListener('pageswap', saveClock);
  addEventListener('pagehide', stop);
  addEventListener('pageshow', event => {
    // A cached page still holds its old canvas and clock when Back is pressed.
    if (event.persisted) {
      restoreClock();
      if (width) paint();
    }
    sync();
  });
})();
