/* Renders one dumper output.
   data-kind="json"|"text", data-source="FFlags.json" (comma separated, first that exists wins),
   data-title="fflags". */
(() => {
  const body = document.body;
  const kind = body.dataset.kind || 'json';
  const sources = (body.dataset.source || '').split(',').map((s) => s.trim()).filter(Boolean);
  const label = body.dataset.title || 'dump';
  const key = body.dataset.key || '';

  const $ = (sel) => document.querySelector(sel);
  const meta = $('#meta');
  const status = $('#status');
  const list = $('#categories');
  const code = $('#code');
  const search = $('#search');
  const lede = $('#lede');

  const state = { categories: [], forms: [], numbers: [], total: 0, text: [], lines: [] };

  /* A compact dump has no *Rva rows at all; a full one carries them, and this
     switch decides whether they are part of the page. */
  const isOffsets = label === 'offsets' && kind === 'json';
  const rvaName = /Rva/;
  let showRvas = !isOffsets;
  let loadedData = null;
  let loadedFrom = '';
  let rvaToggle = null;

  const el = (tag, cls, text) => {
    const node = document.createElement(tag);
    if (cls) node.className = cls;
    if (text != null) node.textContent = text;
    return node;
  };

  const format = (value) => {
    if (typeof value === 'number' && Number.isFinite(value)) return '0x' + value.toString(16).toUpperCase();
    if (typeof value === 'boolean') return String(value);
    if (value == null) return '—';
    return String(value);
  };

  /* build, how much of it, and when it was taken: every page fills the same
     three slots in the top bar, in that order */
  const describe = (data, entries) => {
    const parts = [];
    const version = data['Roblox Version'] || data.version || data.Version;
    if (version) parts.push(version);
    if (entries) parts.push(entries.toLocaleString() + (data['Total Offsets'] ? ' offsets' : ' entries'));
    else if (data['Total Offsets']) parts.push(data['Total Offsets'] + ' offsets');
    if (data['Dumped At']) parts.push('dumped ' + data['Dumped At']);
    return { version, parts };
  };

  /* The top counter is part of the page, not part of the file: it has to follow
     the rows that are actually visible when the RVA switch changes. */
  const updateCounter = (data, entries) => {
    if (!meta) return;
    const info = describe(data, entries);
    meta.textContent = info.parts.join(' · ') || loadedFrom || label;
    meta.title = meta.textContent;
  };

  /* text dumps carry no header, so the stamp comes from the build manifest */
  let liveBuild = null;
  const readManifest = async () => {
    if (liveBuild !== null) return liveBuild;
    try {
      const response = await fetch('assets/dumps/manifest.json');
      if (response.ok) liveBuild = (await response.json()).live || null;
    } catch (error) { /* no manifest: fall back to the filename */ }
    return liveBuild;
  };

  const pick = (data) => {
    if (key && data[key]) return data[key];
    const skip = new Set(['Roblox Version', 'Dumper Version', 'Dumped At', 'Source Code', 'Discord', 'Total Offsets', 'version', 'updated']);
    for (const [name, value] of Object.entries(data)) {
      if (skip.has(name)) continue;
      if (value && typeof value === 'object' && !Array.isArray(value)) return value;
    }
    return {};
  };

  const normalize = (data) => {
    const raw = pick(data);
    const categories = [];
    const flat = [];
    let rvas = 0;

    /* Count every *Rva row whether it is shown or not, so the page knows a
       toggle is worth having. */
    const visible = (name) => {
      if (!rvaName.test(name)) return true;
      rvas++;
      return showRvas;
    };

    for (const [name, value] of Object.entries(raw)) {
      if (value && typeof value === 'object' && !Array.isArray(value)) {
        const entries = Object.entries(value)
          .filter(([field]) => visible(field))
          .map(([field, v]) => ({
            name: field,
            value: format(v)
          }));
        if (entries.length) categories.push({ name, entries });
      } else if (Array.isArray(value)) {
        categories.push({ name, entries: value.map((v, i) => ({ name: String(i), value: format(v) })) });
      } else if (visible(name)) {
        flat.push({ name, value: format(value) });
      }
    }
    if (flat.length) categories.unshift({ name: 'core', entries: flat });

    return {
      categories,
      total: categories.reduce((n, category) => n + category.entries.length, 0),
      rvas
    };
  };

  /* Pages is case sensitive and the dumper has changed filename casing before,
     so the download links follow whichever file loaded rather than a hardcoded path. */
  const setDownloads = (href) => {
    for (const link of document.querySelectorAll('a[download], a[data-download]')) {
      if (!href) {
        /* href only: keeping download lets the selector find this again */
        link.removeAttribute('href');
        link.setAttribute('aria-disabled', 'true');
        link.classList.add('is-disabled');
        link.title = 'This file has not been dumped yet';
        continue;
      }
      link.href = href;
      link.setAttribute('download', href);
      link.removeAttribute('aria-disabled');
      link.classList.remove('is-disabled');
      link.removeAttribute('title');
    }
  };

  const copy = async (text) => {
    try {
      await navigator.clipboard.writeText(text);
      return;
    } catch { /* fall through */ }
    const field = document.createElement('textarea');
    field.value = text;
    field.setAttribute('readonly', '');
    field.style.position = 'fixed';
    field.style.opacity = '0';
    document.body.append(field);
    field.select();
    try { document.execCommand('copy'); } finally { field.remove(); }
  };

  /* A name or a path is matched loosely, with . or :: between the class and
     the field. A number is not: every value on a dump page starts with 0x, so
     a loose match on "0x0" also found 0x1 and 0x8E3F2 and returned the whole
     page, which reads as a search that does nothing. */
  const queryForms = (raw) => {
    const q = raw.trim().toLowerCase();
    if (!q) return [];
    return [q.replace(/::/g, '.')];
  };

  /* A number is matched where the value starts: 0x0 finds 0x0, and 0x80ec
     finds 0x80EC238. Digits that are not hex are the value in decimal, which
     is how 135184952 (copied out of a tool) finds 0x80EC238. */
  const queryNumbers = (raw) => {
    const q = raw.trim().toLowerCase().replace(/^0x/, '');
    if (!q) return [];
    if (/^[0-9a-f]+$/.test(q)) return ['0x' + q];
    if (/^\d+$/.test(q)) return ['0x' + Number(q).toString(16)];
    return [];
  };

  const hasQuery = (text) => {
    if (!state.forms.length) return true;
    const hay = text.toLowerCase().replace(/::/g, '.');
    return state.forms.some((form) => hay.includes(form));
  };

  const valueMatches = (value) => {
    const hay = value.toLowerCase();
    if (state.numbers.length) return state.numbers.some((number) => hay.startsWith(number));
    return hasQuery(value);
  };

  /* the whole Cat::Name is checked first, so typing the dotted path works */
  const matches = (category, entry) => hasQuery(category.name + '::' + entry.name)
    || valueMatches(entry.value);

  const rowNode = (entry) => {
    const row = el('div', 'row');
    const name = el('span', 'row__name', entry.name);
    const value = el('button', 'row__val', entry.value);
    value.type = 'button';
    value.title = 'Copy ' + entry.value;
    value.setAttribute('aria-label', 'Copy ' + entry.name + ' value');

    value.addEventListener('click', async () => {
      await copy(entry.value);
      const previous = value.textContent;
      value.textContent = 'copied';
      value.classList.add('is-copied');
      setTimeout(() => {
        value.textContent = previous;
        value.classList.remove('is-copied');
      }, 900);
    });

    row.append(name, value);
    return row;
  };

  const lineNode = (line) => {
    const row = el('div', 'code__line');
    row.append(el('span', 'code__n', String(line.number)));
    row.append(el('code', null, line.text));
    return row;
  };

  /* flag dumps run to tens of thousands of rows: they go in CHUNK at a time,
     and the page stops at MAX_ROWS rather than turning 32,000 entries into
     32,000 nodes, which is what makes the browser stop responding */
  const MAX_ROWS = 4000;
  const CHUNK = 120;
  let queue = [];      /* what is left to put on the page */
  let cursor = 0;
  let openCard = null; /* the category card the next rows belong to */
  let sentinel = null;

  const container = () => (kind === 'text' ? code : list);

  const wanted = () => {
    const items = [];

    if (kind === 'text') {
      for (const line of state.lines) {
        if (!hasQuery(line.text)) continue;
        items.push({ kind: 'line', line });
      }
      return items;
    }

    for (const category of state.categories) {
      const entries = category.entries.filter((entry) => matches(category, entry));
      if (!entries.length) continue;
      items.push({ kind: 'head', category, count: entries.length });
      for (const entry of entries) items.push({ kind: 'row', entry });
    }
    return items;
  };

  let pump = 0;

  const stopWatching = () => {
    clearTimeout(pump);
    pump = 0;
    if (sentinel) {
      sentinel.remove();
      sentinel = null;
    }
  };

  /* a scroll check rather than IntersectionObserver: it cannot silently stop firing */
  const nudge = () => {
    if (!sentinel) return;
    if (sentinel.getBoundingClientRect().top > innerHeight + 600) return;
    flush(CHUNK);
  };

  /* A phone can end a flick with the loader on screen and fire no more scroll
     events, and the one event that would have loaded the next batch can land
     inside the throttle window. So while a loader exists it also checks on a
     timer of its own: one rect read twice a second, stopped as soon as the
     queue is empty. */
  const poll = () => {
    pump = 0;
    if (!sentinel) return;
    nudge();
    if (sentinel && !pump) pump = setTimeout(poll, 500);
  };

  const watch = () => {
    sentinel = el('div', 'more', 'loading more…');
    container().append(sentinel);
    if (!pump) pump = setTimeout(poll, 500);
  };

  let checked = 0;
  addEventListener('scroll', () => {
    const now = Date.now();
    if (now - checked < 120) return; /* one check per few frames is plenty */
    checked = now;
    nudge();
  }, { passive: true });

  const place = (item) => {
    if (item.kind === 'head') {
      openCard = el('section', 'cat');
      const head = el('div', 'cat__head');
      head.append(el('span', 'cat__name', item.category.name), el('span', 'cat__n', String(item.count)));
      const rows = el('div', 'rows');
      openCard.append(head, rows);
      openCard.rows = rows;
      list.append(openCard);
      return;
    }
    if (item.kind === 'row') {
      if (openCard) openCard.rows.append(rowNode(item.entry));
      return;
    }
    code.append(lineNode(item.line));
  };

  const flush = (limit) => {
    stopWatching();
    const until = Math.min(queue.length, cursor + limit);
    for (; cursor < until; cursor++) place(queue[cursor]);
    if (cursor < queue.length) watch();
  };

  /* what the search found, announced politely rather than drawn. The count is
     the search's own line, so it clears itself as soon as the box is empty */
  const sayMatches = (count) => {
    if (!status) return;
    if (!state.forms.length) {
      if (status.dataset.matches) {
        status.textContent = '';
        delete status.dataset.matches;
      }
      return;
    }
    status.dataset.matches = '1';
    status.textContent = count.toLocaleString() + (count === 1 ? ' match' : ' matches');
  };

  const render = () => {
    if (kind === 'text' && !code) return;

    stopWatching();
    container().replaceChildren();
    openCard = null;
    const everything = wanted();
    const rows = everything.filter((entry) => entry.kind !== 'head').length;
    const trimmed = rows > MAX_ROWS;
    queue = trimmed ? everything.slice(0, MAX_ROWS) : everything;
    cursor = 0;

    if (rows || state.forms.length) sayMatches(rows);

    if (!queue.length) {
      container().append(el('p', 'empty', 'Nothing matches that search.'));
      return;
    }

    /* small dumps in whole, big ones by the screenful */
    flush(queue.length <= 1500 ? Infinity : CHUNK * 2);

    if (trimmed) {
      container().append(el('p', 'more',
        'Showing the first ' + MAX_ROWS.toLocaleString() + ' of ' + rows.toLocaleString()
        + '. Search to narrow it down.'));
    }
  };

  const addRvaToggle = () => {
    if (rvaToggle) return;
    const toolbar = document.querySelector('.toolbar');
    if (!toolbar) return;
    const wrap = el('span', 'toolbar__toggle');
    wrap.tabIndex = 0;
    wrap.setAttribute('role', 'switch');
    wrap.setAttribute('aria-checked', String(showRvas));
    wrap.setAttribute('aria-label', 'Show RVA metadata rows');
    const box = document.createElement('input');
    box.type = 'checkbox';
    box.checked = showRvas;
    box.addEventListener('change', () => {
      showRvas = box.checked;
      wrap.setAttribute('aria-checked', String(showRvas));
      if (loadedData) {
        applyData(loadedData);
        updateCounter(loadedData, state.total);
      }
    });
    /* the wrapper is a span rather than a label: a label's native activation
       can toggle the box a second time when the click lands on the input */
    wrap.addEventListener('click', (event) => {
      if (event.target === box) return;
      box.checked = !box.checked;
      box.dispatchEvent(new Event('change'));
    });
    wrap.addEventListener('keydown', (event) => {
      if (event.target === box) return;
      if (event.key !== ' ' && event.key !== 'Enter') return;
      event.preventDefault();
      box.checked = !box.checked;
      box.dispatchEvent(new Event('change'));
    });
    wrap.title = 'Show the *Rva metadata rows (vtable, descriptor and getter addresses)';
    wrap.append(box, document.createTextNode('show rva rows'));
    toolbar.append(wrap);
    rvaToggle = wrap;
  };

  const applyData = (data) => {
    const parsed = normalize(data);
    const info = describe(data, parsed.total);

    state.categories = parsed.categories;
    state.total = parsed.total;

    if (parsed.rvas && isOffsets) addRvaToggle();

    if (info.version) {
      document.title = label + ' · ' + info.version;
      if (lede) lede.textContent = 'Live values from ' + info.version + ', by heliynn <3';
    }

    updateCounter(data, parsed.total);

    if (!state.categories.length) status.textContent = loadedFrom + ' is present but has no entries yet.';
    render();
  };

  const load = async () => {
    let response = null;
    let used = '';
    for (const candidate of sources) {
      const attempt = await fetch(candidate + '?v=' + Date.now(), { cache: 'no-store' }).catch(() => null);
      if (attempt && attempt.ok) {
        response = attempt;
        used = candidate;
        break;
      }
    }

    if (!response) {
      status.textContent = 'No dump found yet. Drop ' + (sources[0] || label) + ' next to this page.';
      if (search) search.disabled = true;
      setDownloads('');
      return;
    }

    setDownloads(used);

    if (kind === 'text') {
      const raw = await response.text();
      state.lines = raw.split(/\r?\n/).map((text, i) => ({ number: i + 1, text }));
      state.total = state.lines.length;
      if (meta) {
        /* an archived page states the build it was dumped from; a live page has
           to ask the manifest, which is the only thing that knows */
        const build = body.dataset.build
          ? { version: body.dataset.build, dumped: body.dataset.dumped || '?' }
          : await readManifest();
        meta.textContent = build
          ? [build.version, state.lines.length.toLocaleString() + ' lines', 'dumped ' + build.dumped].join(' · ')
          : used + ' · ' + state.lines.length + ' lines';
        meta.title = meta.textContent;
      }
      render();
      return;
    }

    const data = await response.json();
    loadedData = data;
    loadedFrom = used;
    applyData(data);
  };

  let typing = 0;

  if (search) {
    search.addEventListener('input', () => {
      /* a big dump filters slowly: wait for a pause, not every key */
      clearTimeout(typing);
      typing = setTimeout(() => {
        state.forms = queryForms(search.value);
        state.numbers = queryNumbers(search.value);
        render();
      }, 120);
    });

    document.addEventListener('keydown', (event) => {
      if (event.key === '/' && document.activeElement !== search) {
        event.preventDefault();
        search.focus();
      }
      if (event.key === 'Escape' && document.activeElement === search) {
        search.value = '';
        state.forms = [];
        state.numbers = [];
        clearTimeout(typing);
        render();
        search.blur();
      }
    });
  }

  const copyAll = $('#copyAll');
  if (copyAll) {
    copyAll.addEventListener('click', async () => {
      await copy(state.lines.map((line) => line.text).join('\n'));
      const previous = copyAll.textContent;
      copyAll.textContent = 'copied';
      copyAll.classList.add('is-copied');
      setTimeout(() => {
        copyAll.textContent = previous;
        copyAll.classList.remove('is-copied');
      }, 900);
    });
  }

  load();
})();
