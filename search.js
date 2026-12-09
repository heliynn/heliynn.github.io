/* One search that follows the bar. On a dump page it starts as that page's
   filter; switch it to "all dumps" and it looks through both live sets, then
   opens the page that holds the hit. On every other page it is always all
   dumps. */
(() => {
  const here = document.currentScript && document.currentScript.src;
  if (!here) return;
  const base = new URL('../', here);
  const input = document.getElementById('search');
  const list = document.getElementById('findList');
  if (!input || !list) return;

  const isDump = document.body.dataset.kind === 'json' || document.body.dataset.kind === 'text';
  const scopeButton = document.querySelector('.find__scope');
  const state = { scope: 'all', index: null, loading: false, hits: [], active: 0, timer: 0 };

  const format = (value) => {
    if (typeof value === 'number' && Number.isFinite(value)) return '0x' + value.toString(16).toUpperCase();
    if (value === true) return 'true';
    if (value === false) return 'false';
    return String(value);
  };

  /* the same walk the dump pages do: one object of categories, each category
     a flat map of field to value. Nested lists are not things you search. */
  const collect = (set, raw) => {
    for (const [category, group] of Object.entries(raw || {})) {
      if (!group || typeof group !== 'object' || Array.isArray(group)) continue;
      for (const [name, value] of Object.entries(group)) {
        if (value && typeof value === 'object') continue;
        const label = category + '::' + name;
        const shown = format(value);
        state.index.push({
          set,
          label,
          low: label.toLowerCase(),
          shown,
          lowValue: shown.toLowerCase()
        });
      }
    }
  };

  const load = async () => {
    if (state.index) return;
    if (state.loading) {
      while (state.loading) await new Promise((r) => setTimeout(r, 40));
      return;
    }
    state.loading = true;
    try {
      const pull = async (names) => {
        for (const name of names) {
          const response = await fetch(new URL(name, base)).catch(() => null);
          if (response && response.ok) return response.json().catch(() => null);
        }
        return null;
      };
      const [offsets, flags] = await Promise.all([
        pull(['offsets.json', 'Offsets.json']),
        pull(['FFlags.json', 'fflags.json'])
      ]);
      state.index = [];
      if (offsets && offsets.Offsets) collect('offsets', offsets.Offsets);
      if (flags && flags.FFlagOffsets) collect('fflags', flags.FFlagOffsets);
    } finally {
      state.loading = false;
    }
  };

  const find = (raw) => {
    const needle = raw.trim().toLowerCase();
    if (needle.length < 2) return [];
    const hex = /^0x[0-9a-f]+$/.test(needle);
    const hits = [];
    const kept = { offsets: 0, fflags: 0 };
    for (const entry of state.index) {
      if (kept[entry.set] >= 12) continue;
      if (!entry.low.includes(needle) && !(hex && entry.lowValue.startsWith(needle))) continue;
      hits.push(entry);
      kept[entry.set] += 1;
      if (kept.offsets >= 12 && kept.fflags >= 12) break;
    }
    return hits;
  };

  const close = () => {
    list.hidden = true;
    list.replaceChildren();
    input.setAttribute('aria-expanded', 'false');
  };

  const note = (text) => {
    const line = document.createElement('p');
    line.className = 'find__note';
    line.textContent = text;
    list.replaceChildren(line);
    list.hidden = false;
    input.setAttribute('aria-expanded', 'true');
  };

  const open = (hit) => {
    const page = hit.set === 'fflags' ? 'fflags.html' : 'offsets.html';
    location.href = new URL(page + '?q=' + encodeURIComponent(hit.label), base).href;
  };

  const highlight = () => {
    const hits = [...list.querySelectorAll('.find__hit')];
    for (const [index, node] of hits.entries()) node.classList.toggle('is-on', index === state.active);
    if (hits[state.active]) hits[state.active].scrollIntoView({ block: 'nearest' });
  };

  const render = () => {
    const all = state.hits;
    const shown = [];
    const groups = { offsets: [], fflags: [] };
    for (const hit of all) {
      if (groups[hit.set] && groups[hit.set].length < 6) {
        groups[hit.set].push(hit);
        shown.push(hit);
      }
    }
    state.hits = shown;
    list.replaceChildren();
    for (const set of ['offsets', 'fflags']) {
      if (!groups[set].length) continue;
      const head = document.createElement('p');
      head.className = 'find__group';
      head.textContent = set;
      list.append(head);
      for (const hit of groups[set]) {
        const button = document.createElement('button');
        button.type = 'button';
        button.className = 'find__hit';
        button.setAttribute('role', 'option');
        const name = document.createElement('b');
        name.textContent = hit.label;
        const value = document.createElement('span');
        value.textContent = hit.shown;
        button.append(name, value);
        button.addEventListener('mousedown', (event) => {
          event.preventDefault();
          open(hit);
        });
        list.append(button);
      }
    }
    if (!list.children.length) {
      note('No match in the dumps.');
      return;
    }
    list.hidden = false;
    input.setAttribute('aria-expanded', 'true');
    state.active = 0;
    highlight();
  };

  const run = async () => {
    const query = input.value;
    if (state.scope !== 'all' || query.trim().length < 2) {
      close();
      return;
    }
    if (!state.index) {
      note('Searching the dumps…');
      try {
        await load();
      } catch (error) {
        note('The dump index did not load.');
        return;
      }
    }
    state.hits = find(query);
    render();
  };

  const setScope = (scope) => {
    state.scope = scope;
    input.dataset.scope = scope;
    input.placeholder = scope === 'all' ? 'search every dump…' : 'search this dump…';
    if (scopeButton) {
      scopeButton.textContent = scope === 'all' ? 'all dumps' : 'this dump';
      scopeButton.setAttribute('aria-pressed', String(scope === 'all'));
    }
    document.dispatchEvent(new CustomEvent('findscope', { detail: scope }));
    if (scope === 'all') run();
    else close();
  };

  if (!isDump) {
    if (scopeButton) scopeButton.hidden = true;
    input.dataset.scope = 'all';
    input.placeholder = 'search every dump…';
  } else {
    state.scope = 'this';
    input.dataset.scope = 'this';
    input.placeholder = 'search this dump…';
    if (scopeButton) {
      scopeButton.textContent = 'this dump';
      scopeButton.addEventListener('click', () => setScope(state.scope === 'all' ? 'this' : 'all'));
    }
  }

  input.addEventListener('input', () => {
    if (state.scope !== 'all') {
      close();
      return;
    }
    clearTimeout(state.timer);
    state.timer = setTimeout(run, 120);
  });

  input.addEventListener('keydown', (event) => {
    if (list.hidden) return;
    if (event.key === 'ArrowDown' || event.key === 'ArrowUp') {
      const count = list.querySelectorAll('.find__hit').length;
      if (!count) return;
      event.preventDefault();
      state.active = (state.active + (event.key === 'ArrowDown' ? 1 : count - 1)) % count;
      highlight();
      return;
    }
    if (event.key === 'Enter') {
      const hit = state.hits[state.active];
      if (hit) {
        event.preventDefault();
        open(hit);
      }
      return;
    }
    if (event.key === 'Escape') close();
  });

  document.addEventListener('pointerdown', (event) => {
    if (event.target !== input && !list.contains(event.target)) close();
  });

  /* the dump pages already have a / shortcut; the rest of the site gets one too */
  if (!isDump) {
    document.addEventListener('keydown', (event) => {
      if (event.key !== '/' || event.metaKey || event.ctrlKey || event.altKey) return;
      const tag = (document.activeElement && document.activeElement.tagName) || '';
      if (/^(INPUT|TEXTAREA|SELECT)$/.test(tag)) return;
      event.preventDefault();
      input.focus();
    });
  }
})();
