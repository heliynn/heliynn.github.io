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

  const state = { categories: [], forms: [], numbers: [], total: 0, text: [], lines: [], rows: [], cards: [], emptyNode: null };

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

  /* A row keeps its own lower-case text once, so filtering is a comparison
     instead of a new DOM. The whole Cat::Name is checked first, which is what
     makes typing the dotted path work. */
  const rowMatches = (row) => {
    if (!state.forms.length) return true;
    if (state.numbers.length) {
      return state.forms.some((form) => row.hay.includes(form))
        || state.numbers.some((number) => row.val.startsWith(number));
    }
    return state.forms.some((form) => row.hay.includes(form) || row.val.includes(form));
  };

  const lineMatches = (row) => !state.forms.length
    || state.forms.some((form) => row.hay.includes(form));

  const rowNode = (entry) => {
    const row = el('div', 'row');
    const name = el('span', 'row__name', entry.name);
    const value = el('button', 'row__val', entry.value);
    value.type = 'button';
    value.title = 'Copy ' + entry.value;
    value.dataset.copy = entry.value;
    value.setAttribute('aria-label', 'Copy ' + entry.name + ' value');

    row.append(name, value);
    return row;
  };

  /* One listener for every value button: a flag dump is tens of thousands of
     rows, and a handler on each one was most of what made the page heavy. */
  if (list) {
    list.addEventListener('click', async (event) => {
      const value = event.target.closest('.row__val');
      if (!value || !list.contains(value)) return;
      await copy(value.dataset.copy || '');
      const previous = value.textContent;
      value.textContent = 'copied';
      value.classList.add('is-copied');
      setTimeout(() => {
        value.textContent = previous;
        value.classList.remove('is-copied');
      }, 900);
    });
  }

  const lineNode = (line) => {
    const row = el('div', 'code__line');
    row.append(el('span', 'code__n', String(line.number)));
    row.append(el('code', null, line.text));
    return row;
  };

  const container = () => (kind === 'text' ? code : list);

  const showSkeleton = () => {
    const box = container();
    if (!box) return;
    const wrap = el('div', 'skeleton');
    wrap.setAttribute('aria-hidden', 'true');
    for (let i = 0; i < 12; i++) {
      const bar = el('span', 'skeleton__row');
      bar.style.width = (42 + ((i * 19) % 50)) + '%';
      wrap.append(bar);
    }
    box.replaceChildren(wrap);
  };

  /* one frame for the skeleton to paint, another for the browser to be ready
     for the work: a build that starts at once would show nothing at all */
  const painted = () => new Promise((done) => requestAnimationFrame(() => requestAnimationFrame(done)));

  const cardNode = (category) => {
    const card = el('section', 'cat');
    const head = el('div', 'cat__head');
    const count = el('span', 'cat__n', String(category.entries.length));
    head.append(el('span', 'cat__name', category.name), count);
    const rows = el('div', 'rows');
    card.append(head, rows);
    card.countNode = count;
    card.rows = rows;
    return card;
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

  /* the page is built once; a filter only flips the hidden flag on rows that
     change, so typing costs a comparison per row instead of a new DOM */
  const build = () => {
    state.rows = [];
    state.cards = [];

    /* Every line and row goes in at once, off the page in a fragment while it
       is built. The browser's own find has to see the whole dump, not just the
       part that was scrolled to. */
    const out = document.createDocumentFragment();
    if (kind === 'text') {
      for (const line of state.lines) {
        const node = lineNode(line);
        state.rows.push({ node, hay: line.text.toLowerCase().replace(/::/g, '.') });
        out.append(node);
      }
    } else {
      for (const category of state.categories) {
        const card = cardNode(category);
        const record = { node: card, count: card.countNode, shown: category.entries.length };
        state.cards.push(record);
        out.append(card);
        for (const entry of category.entries) {
          const node = rowNode(entry);
          state.rows.push({
            node,
            card: record,
            hay: (category.name + '::' + entry.name).toLowerCase().replace(/::/g, '.'),
            val: entry.value.toLowerCase()
          });
          card.rows.append(node);
        }
      }
    }
    /* the skeleton stays on screen through the build above, so the long part
       is spent looking at something instead of a blank page */
    container().replaceChildren();
    container().append(out);

    state.emptyNode = el('p', 'empty', 'Nothing matches that search.');
    state.emptyNode.hidden = true;
    container().append(state.emptyNode);
  };

  const filter = () => {
    const check = kind === 'text' ? lineMatches : rowMatches;
    let shown = 0;
    for (const card of state.cards) card.shown = 0;

    for (const row of state.rows) {
      const ok = check(row);
      if (ok) {
        shown++;
        if (row.card) row.card.shown++;
      }
      if (row.node.hidden === ok) row.node.hidden = !ok;
    }

    for (const card of state.cards) {
      const hide = card.shown === 0;
      if (card.node.hidden === !hide) card.node.hidden = hide;
      if (card.count.textContent !== String(card.shown)) card.count.textContent = String(card.shown);
    }

    if (state.emptyNode) state.emptyNode.hidden = !(state.forms.length && shown === 0);
    sayMatches(shown);
  };

  const render = () => {
    if (kind === 'text' && !code) return;
    build();
    filter();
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
    showSkeleton();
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
      container().replaceChildren();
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
      await painted();
      render();
      return;
    }

    const data = await response.json();
    loadedData = data;
    loadedFrom = used;
    await painted();
    applyData(data);
  };

  let typing = 0;

  if (search) {
    search.addEventListener('input', () => {
      /* all dumps means the bar is showing its own list, so the page stays put */
      if (search.dataset.scope === 'all') return;
      /* a big dump filters slowly: wait for a pause, not every key */
      clearTimeout(typing);
      typing = setTimeout(() => {
        state.forms = queryForms(search.value);
        state.numbers = queryNumbers(search.value);
        filter();
      }, 120);
    });

    /* the bar switches between this dump and all dumps: show the page whole
       when it goes global, and put the query back on the rows when it returns */
    document.addEventListener('findscope', (event) => {
      clearTimeout(typing);
      if (event.detail === 'all') {
        state.forms = [];
        state.numbers = [];
        filter();
        return;
      }
      const query = search.value;
      state.forms = queryForms(query);
      state.numbers = queryNumbers(query);
      filter();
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
        filter();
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

  /* a search result opens the page with ?q=, so the row is already filtered
     when the page arrives */
  const fromUrl = new URLSearchParams(location.search).get('q');
  if (fromUrl && search) {
    search.value = fromUrl;
    state.forms = queryForms(fromUrl);
    state.numbers = queryNumbers(fromUrl);
  }

  load();
})();
