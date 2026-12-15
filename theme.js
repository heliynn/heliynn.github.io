(() => {
  const root = document.documentElement;
  const base = document.currentScript.src;
  const choices = {
    auto: { label: 'auto', path: 'M7 2v4m10-4v4M3 9h18M5 4h14q2 0 2 2v13q0 2-2 2H5q-2 0-2-2V6q0-2 2-2Zm3 11 3 3 5-6' },
    mocha: { label: 'mocha', path: 'M3 9h14v5a6 6 0 0 1-6 6H9a6 6 0 0 1-6-6ZM17 10h1a3 3 0 0 1 0 6h-1M7 6c2-2-2-2 0-4m5 4c2-2-2-2 0-4' },
    spring: { label: 'spring', path: 'M12 8C6-1 18-1 12 8Zm4 3c6-9 10 2 0 0Zm-2 5c11 2 1 9 0 0Zm-4 0c-1 9-11 2 0 0Zm-2-5C-2 13 2 2 8 11Zm2 1a2 2 0 1 0 4 0 2 2 0 1 0-4 0' },
    summer: { label: 'summer', path: 'M7 12a5 5 0 1 0 10 0 5 5 0 1 0-10 0ZM12 2v2m0 16v2M2 12h2m16 0h2M5 5l1.5 1.5m11 11L19 19m0-14-1.5 1.5m-11 11L5 19' },
    autumn: { label: 'autumn', path: 'M6 18C0 4 15 7 20 3c2 12-3 19-14 15ZM3 21l12-11M9 15v-4' },
    winter: { label: 'winter', path: 'M12 2v20M3.34 7l17.32 10M3.34 17 20.66 7M9 4l3 3 3-3m0 16-3-3-3 3M4 11l4-1-1-4m10 12-1-4 4-1M4 13l4 1-1 4M17 6l-1 4 4 1' },
    rain: { label: 'rainy night', path: 'M5 15A4 4 0 0 1 6 7a6 6 0 0 1 12 1 3.5 3.5 0 0 1 1 7M9 14l-2 5m6-3-2 6m6-8-2 5' },
    valentine: { label: 'valentine’s day', path: 'M12 21 3.6 12.3C-2 5.8 6.5-.4 12 6.6 17.5-.4 26 5.8 20.4 12.3Z' },
    july4: { label: 'july 4', path: 'm12 2 3 6.4 7 1-5 5 1.1 7-6.1-3.3-6.1 3.3 1.1-7-5-5 7-1Z' },
    july14: { label: 'july 14', path: 'M3 21V4c6-5 12 5 18 0v12c-6 5-12-5-18 0M9 4v12m6-11v12' },
    halloween: { label: 'halloween', path: 'M12 6q-1-3 3-4M12 6C0 1-2 23 12 20 26 23 24 1 12 6ZM7 12l2-1v2Zm10 0-2-1v2ZM9 16l3 1 3-1' },
    xmas: { label: 'christmas', path: 'M12 2 6 10h3l-5 5h4l-5 5h18l-5-5h4l-5-5h3ZM12 20v2' }
  };
  const aliases = new Map([['default', 'mocha'], ['christmas', 'xmas'], ['fall', 'autumn'], ['rainy', 'rain']]);
  const themeKey = 'servyy:season';
  const motionKey = 'servyy:pause-motion';
  const reduced = matchMedia('(prefers-reduced-motion: reduce)');
  const url = new URL(location.href);
  const requested = url.searchParams.get('theme');
  const preview = aliases.get(requested) || requested;
  let previewing = Object.hasOwn(choices, preview);
  let selection = previewing ? preview : 'auto';
  let motionPreference = null;
  let timer;

  function save(key, value) {
    try { localStorage.setItem(key, value); } catch { /* Keep this tab's choice. */ }
  }

  function refreshSettings() {
    try {
      const saved = localStorage.getItem(themeKey);
      if (!previewing) selection = Object.hasOwn(choices, saved) ? saved : 'auto';
      motionPreference = localStorage.getItem(motionKey);
    } catch { /* Storage may be unavailable in private windows. */ }
    update();
  }

  // Auto uses short windows on the visitor's local calendar. Manual choices never expire.
  function seasonAt(date) {
    const month = date.getMonth() + 1;
    const day = date.getDate();
    if ((month === 12 && day >= 23) || (month === 1 && day === 1)) return 'xmas';
    if (month === 12 && day >= 15) return 'winter';
    if (month === 2 && day === 14) return 'valentine';
    if (month === 3 && day >= 19 && day <= 21) return 'spring';
    if (month === 6 && day >= 20 && day <= 22) return 'summer';
    if (month === 7 && day === 4) return 'july4';
    if (month === 7 && day === 14) return 'july14';
    if (month === 9 && day >= 21 && day <= 23) return 'autumn';
    if (month === 10 && day >= 29) return 'halloween';

    // Three nights starting on the 10th, including the following mornings.
    if (month === 4 || month === 11) {
      const hour = date.getHours();
      if (hour >= 19 && day >= 10 && day <= 12) return 'rain';
      if (hour < 6 && day >= 11 && day <= 13) return 'rain';
    }
    return 'mocha';
  }

  function icon(name) {
    const ns = 'http://www.w3.org/2000/svg';
    const svg = document.createElementNS(ns, 'svg');
    svg.setAttribute('viewBox', '0 0 24 24');
    svg.setAttribute('aria-hidden', 'true');
    const path = document.createElementNS(ns, 'path');
    path.setAttribute('d', choices[name].path);
    svg.append(path);
    return svg;
  }

  const button = document.createElement('button');
  button.type = 'button';
  button.className = 'season';
  button.setAttribute('aria-keyshortcuts', 'T');
  button.setAttribute('aria-expanded', 'false');
  button.setAttribute('aria-controls', 'season-picker');

  const picker = document.createElement('div');
  picker.hidden = true;
  picker.className = 'season-picker';
  picker.id = 'season-picker';
  picker.setAttribute('role', 'group');
  picker.setAttribute('aria-label', 'Seasonal themes');
  const options = [];
  for (const [name, { label }] of Object.entries(choices)) {
    const option = document.createElement('button');
    option.type = 'button';
    option.value = name;
    option.append(icon(name), label);
    option.addEventListener('click', () => {
      selection = name;
      save(themeKey, name);
      if (previewing) {
        previewing = false;
        const current = new URL(location.href);
        current.searchParams.delete('theme');
        history.replaceState(history.state, '', current);
      }
      update();
      closePicker();
    });
    options.push(option);
    picker.append(option);
  }
  const automatic = document.createElement('span');
  options[0].append(automatic);
  const motion = document.createElement('label');
  const pause = document.createElement('input');
  pause.type = 'checkbox';
  // History restoration must not override the current motion setting.
  pause.autocomplete = 'off';
  motion.append(pause, 'pause motion');
  picker.append(motion);
  document.body.append(button, picker);

  function closePicker(restore = true) {
    picker.hidden = true;
    button.setAttribute('aria-expanded', 'false');
    if (restore) button.focus({ preventScroll: true });
  }

  function togglePicker() {
    if (!picker.hidden) return closePicker();
    picker.hidden = false;
    button.setAttribute('aria-expanded', 'true');
    const active = picker.querySelector('[aria-pressed="true"]');
    active.focus({ preventScroll: true });
    picker.scrollTop = active.offsetTop - picker.clientHeight / 2;
  }

  button.addEventListener('click', togglePicker);
  for (const event of ['pointerdown', 'focusin']) {
    document.addEventListener(event, e => {
      if (!picker.hidden && !button.contains(e.target) && !picker.contains(e.target)) closePicker(false);
    });
  }
  picker.addEventListener('keydown', event => {
    const i = options.indexOf(event.target);
    if (i < 0) return;
    const n = options.length;
    const index = { ArrowUp: (i + n - 1) % n, ArrowDown: (i + 1) % n, Home: 0, End: n - 1 }[event.key];
    if (index === undefined) return;
    event.preventDefault();
    options[index].focus();
  });
  addEventListener('keydown', event => {
    if (event.defaultPrevented || event.isComposing || event.repeat) return;
    if (event.key === 'Escape' && !picker.hidden) return closePicker();
    if (event.key !== 't' && event.key !== 'T') return;
    if (event.metaKey || event.ctrlKey || event.altKey) return;
    if (event.target.isContentEditable || event.target.closest?.('input, textarea, select, dialog')) return;
    event.preventDefault();
    togglePicker();
  });

  const christmas = () => root.dataset.theme === 'xmas';
  const themeColor = document.querySelector('meta[name="theme-color"]');
  const weather = document.createElement('div');
  weather.className = 'weather';
  weather.setAttribute('aria-hidden', 'true');
  document.querySelector('.backdrop')?.append(weather);

  function update() {
    const now = new Date();
    const current = seasonAt(now);
    const name = selection === 'auto' ? current : selection;
    // Follow the device setting until the visitor explicitly pauses or resumes.
    // Bypass the OS reduced-motion setting: freeze only when the visitor explicitly pauses motion.
    const still = motionPreference === 'yes';
    const changed = root.dataset.theme !== name;
    const motionChanged = root.hasAttribute('data-still') !== still;
    root.dataset.theme = name;
    root.toggleAttribute('data-still', still);
    pause.checked = still;
    automatic.textContent = choices[current].label;
    for (const option of options) option.setAttribute('aria-pressed', String(option.value === selection));
    const label = (selection === 'auto' ? 'auto, ' : '') + choices[name].label;
    button.title = 'Seasonal theme (' + label + ') · T';
    button.setAttribute('aria-label', 'Seasonal theme, ' + label);
    if (changed) {
      button.replaceChildren(icon(name));
      if (themeColor) themeColor.content = getComputedStyle(root).getPropertyValue('--canvas').trim();
    }
    if (changed || motionChanged) document.dispatchEvent(new Event('themechange'));
    syncTree();

    // Recheck on the hour and on wake, without polling a hidden tab.
    clearTimeout(timer);
    if (!document.hidden) {
      const next = new Date(now);
      next.setHours(now.getHours() + 1, 0, 0, 0);
      timer = setTimeout(update, next - now + 50);
    }
  }

  pause.addEventListener('change', () => {
    motionPreference = pause.checked ? 'yes' : 'no';
    save(motionKey, motionPreference);
    update();
  });
  addEventListener('storage', event => {
    if (event.key === null || event.key === themeKey || event.key === motionKey) refreshSettings();
  });
  reduced.addEventListener('change', update);
  // A suspended tab can miss changes while another tab has the picker open.
  document.addEventListener('visibilitychange', () => {
    if (document.hidden) update();
    else refreshSettings();
  });
  addEventListener('pageshow', refreshSettings);

  // Only interior pages display the tree. Allocate its grid on first use.
  let animateTree;
  let loading = false;
  async function syncTree() {
    if (!document.body.hasAttribute('data-kind') || loading) return;
    if (!animateTree) {
      if (!christmas() || document.hidden) return;
      loading = true;
      try {
        const [{ createTree }, response] = await Promise.all([
          import('./xmas-tree.mjs?v=1'),
          fetch(new URL('assets/xmas-tree.bin?v=3', base))
        ]);
        if (!response.ok) return;
        const data = await response.arrayBuffer();
        if (!data.byteLength || data.byteLength % 8 || !christmas()) return;
        animateTree = createTree(data);
      } catch {
        // A later toggle retries the optional drawing.
        return;
      } finally {
        loading = false;
      }
    }
    animateTree(christmas() && !document.hidden && !root.hasAttribute('data-still'));
  }

  refreshSettings();

  // Start the header immediately. The cards can arrive later on a slow connection.
  const title = document.querySelector('[data-title="offsets"] .head h1');
  if (title && !pause.checked && !url.hash && !url.searchParams.has('q')) {
    const text = title.textContent;
    title.setAttribute('aria-label', text);
    title.classList.add('wordmark');
    title.replaceChildren(...Array.from(text, letter => {
      const span = document.createElement('span');
      span.textContent = letter;
      return span;
    }));
    playEntrance(title.parentElement, '.wordmark span:last-child');
    playEntrance(document.getElementById('categories'), '.cat:nth-child(4), .cat:last-child');
  }

  function playEntrance(container, last) {
    if (!container) return;
    const controller = new AbortController();
    const listen = { signal: controller.signal };
    const finish = () => {
      controller.abort();
      container.classList.remove('arriving');
    };
    container.classList.add('arriving');
    container.addEventListener('animationend', event => {
      if (event.target.matches(last)) finish();
    }, listen);
    container.addEventListener('animationcancel', finish, listen);
    document.addEventListener('input', finish, listen);
    document.addEventListener('pointerdown', finish, listen);
    document.addEventListener('scroll', finish, listen);
    document.addEventListener('themechange', finish, listen);
  }
})();
