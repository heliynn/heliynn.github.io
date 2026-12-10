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

  const state = { categories: [], forms: [], numbers: [], total: 0, text: [], lines: [], cards: [], code: null, shown: 0, emptyNode: null };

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

  /* the status line carries one short message at a time. A search fills it
     with the match count; copying a link uses it for a second, then the
     match line comes back unchanged */
  let saying = 0;
  const restoreStatus = () => {
    if (state.forms.length || state.numbers.length) {
      sayMatches(state.shown);
      return;
    }
    if (!status) return;
    delete status.dataset.matches;
    status.textContent = '';
  };
  const say = (text) => {
    if (!status) return;
    clearTimeout(saying);
    status.textContent = text;
    saying = setTimeout(restoreStatus, 1500);
  };

  /* A row can be linked. The name carries the key, so a link to one offset
     reopens the page on that row. The key is a property on the node and not
     an attribute: a flag dump has 34,000 rows, and 34,000 more attributes are
     a cost that buys nothing */
  const copyLink = async (key) => {
    await copy(location.origin + location.pathname + '#' + encodeURIComponent(key));
    say('link copied');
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
      if (value && list.contains(value)) {
        await copy(value.dataset.copy || '');
        const previous = value.textContent;
        value.textContent = 'copied';
        value.classList.add('is-copied');
        setTimeout(() => {
          value.textContent = previous;
          value.classList.remove('is-copied');
        }, 900);
        return;
      }

      /* the name is the other half of a row: it copies a link to this one row,
         which is how a value gets pasted into a chat and still opens here.
         Someone dragging over the name to select it is not asking for that */
      const name = event.target.closest('.row__name');
      if (!name || !list.contains(name)) return;
      const picked = window.getSelection();
      if (picked && !picked.isCollapsed) return;
      const row = name.parentElement;
      if (row && row.key) await copyLink(row.key);
    });
  }

  const lineNode = (line) => {
    const row = el('div', 'code__line');
    row.append(el('span', 'code__n', String(line.number)));
    row.append(el('code', null, line.text));
    return row;
  };

  const container = () => (kind === 'text' ? code : list);

  /* A dump page is one long scroll. The jump chips name the categories it
     holds, so a phone can reach one without dragging through 34,000 rows. */
  let jumpNav = null;
  const jumpList = () => {
    if (kind !== 'json' || !list || !list.parentNode) return null;
    if (jumpNav && jumpNav.isConnected) return jumpNav;
    jumpNav = el('nav', 'jump');
    jumpNav.id = 'jump';
    jumpNav.setAttribute('aria-label', 'Jump to a category');
    list.parentNode.insertBefore(jumpNav, list);
    return jumpNav;
  };

  const fillJump = () => {
    const nav = jumpList();
    if (!nav) return;
    nav.replaceChildren();
    /* One card is not worth a list of one, and the offsets page has hundreds
       of small classes: a wall of chips there costs more than the scroll it
       saves, so the list stays for the few really long pages */
    if (state.cards.length < 2 || state.cards.length > 12) {
      nav.hidden = true;
      return;
    }
    for (const record of state.cards) {
      const button = document.createElement('button');
      button.type = 'button';
      button.textContent = record.name;
      button.addEventListener('click', () => {
        /* a filtered page has hidden cards, so the jump clears the search
           first rather than going nowhere */
        if (search && search.value) {
          search.value = '';
          state.forms = [];
          state.numbers = [];
          /* the bar may be showing its all-dumps list: tell it the box emptied */
          search.dispatchEvent(new Event('input'));
          filter();
        }
        record.node.scrollIntoView({ block: 'start' });
      });
      nav.append(button);
    }
    nav.hidden = false;
  };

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

  /* ---- one window of rows -----------------------------------------------
     All 34,000 rows in the page is about 100,000 elements, and the browser
     spends seconds placing them. Only the rows near the screen are in the page
     now: the data stays whole in memory, and a gap above and below holds the
     height of the rows that are not drawn, so the scrollbar still says how
     long the dump is and a jump link still lands on the right line. The
     browser's own find can only see what is in the page, so Ctrl+F is sent to
     the search box, which looks through all of it. */
  const OVER = 400; /* rows drawn past the edge, so a flick shows no hole */

  /* Every card of a dump has the same width and the same row style, so one
     card is enough to learn how tall a line is. The offsets page holds 317
     cards, and measuring each of them was a second of layout work. */
  const geometry = { columns: 0, height: 0 };

  const gapNode = (height) => {
    const node = el('span', 'gap');
    node.style.height = Math.round(height) + 'px';
    return node;
  };

  /* the grid fills a line at a time across its columns, so a window has to
     start and end on a column edge or the rows would shift sideways */
  const columnsOf = (box) => {
    const columns = getComputedStyle(box).gridTemplateColumns;
    if (!columns || columns === 'none') return 1;
    return columns.trim().split(/\s+/).length || 1;
  };

  /* Everything a card needs before it draws: where it sits on the page, how
     many columns it has, and how tall a line is. All of it is a read from the
     page, so every card is read first and drawn second. The old order drew a
     card and then read the next one, which made the browser lay the page out
     once per card: 393 layouts on the offsets page. */
  const plan = (record, force) => {
    const box = record.box;
    const list = record.list;
    if (!box || !box.getClientRects().length) return null;

    /* Every card of a dump is the same width, so the column count is read once
       and kept until the width changes. Reading the used column list of 393
       cards was 393 style reads on every pass. */
    if (!record.columns_) record.columns_ = geometry.columns || (geometry.columns = record.columns());
    const columns = record.columns_;
    if (!record.height && list.length) {
      if (geometry.height && geometry.columns === columns) {
        record.height = geometry.height;
      } else {
        /* Eight real lines, measured together and thrown away. One row on its own
           rounds to a whole pixel, and that fraction grows into thousands of
           pixels over a dump this long */
        const lines = Math.min(8, Math.ceil(list.length / columns));
        const count = Math.min(lines * columns, list.length);
        const probe = document.createDocumentFragment();
        const nodes = [];
        for (let i = 0; i < count; i++) {
          const node = record.make(list[i]);
          nodes.push(node);
          probe.append(node);
        }
        box.replaceChildren();
        box.append(probe);
        const top = nodes[0].getBoundingClientRect().top;
        const bottom = nodes[nodes.length - 1].getBoundingClientRect().bottom;
        record.height = (bottom - top) / Math.ceil(count / columns);
        box.replaceChildren();
        geometry.height = record.height;
        geometry.columns = columns;
      }
    }
    const height = record.height;
    if (!height) return null;

    /* The window is worked out from how many lines the list holds, not from
       how tall the box is right now: on the first paint the box holds one row
       and no gaps yet, and a window read off that would be one row tall. */
    const total = Math.ceil(list.length / columns) * height;
    const rect = box.getBoundingClientRect();
    const from = Math.max(0, -rect.top - OVER);
    const to = Math.max(0, Math.min(total, innerHeight - rect.top + OVER));
    let first = Math.floor(from / height) * columns;
    let last = Math.ceil(to / height) * columns;
    if (last <= first) last = first + columns;
    /* the gap above the window is measured in whole lines, so the first row
       has to be the first row of a line: a card whose last line is short (7
       rows in 3 columns) would otherwise put a row and two thirds of a line
       above the window, and the page would lose height every time it moved */
    const lastLine = Math.floor((list.length - 1) / columns) * columns;
    if (first > lastLine) first = Math.max(0, lastLine);
    /* the end of a window lands on a column edge too, or the last line would
       be counted twice: once as rows and once as gap, and the page would grow
       by a line every time the window moved */
    last = Math.min(list.length, Math.ceil(last / columns) * columns);

    /* the top or the end of the list is on screen: nothing above or below it
       can be hidden, so the window goes all the way there */
    if (rect.top >= 0) first = 0;
    if (rect.top + total <= innerHeight) last = list.length;

    /* A card that is fully off the screen draws no rows at all. One gap of its
       whole height holds the page and costs one node instead of a line; the
       offsets page has 393 cards and most of them are never near the screen */
    let empty = false;
    if (rect.top > innerHeight + OVER) { first = 0; last = 0; empty = true; }
    else if (rect.top + total < -OVER) { first = list.length; last = list.length; empty = true; }

    if (!force && first === record.first && last === record.last) return null;

    return { record, box, list, first, last, columns, height, total, empty };
  };

  const draw = ({ record, box, list, first, last, columns, height, total, empty }) => {
    record.first = first;
    record.last = last;
    record.rendered.clear();

    if (empty) {
      box.replaceChildren(gapNode(total));
      return;
    }

    const out = document.createDocumentFragment();
    const above = (first / columns) * height;
    const below = Math.ceil((list.length - last) / columns) * height;
    if (above > 0) out.append(gapNode(above));
    const now = performance.now();
    for (let index = first; index < last; index++) {
      const node = record.make(list[index]);
      /* the row a link asked for keeps its mark even when the window moves */
      if (mark && mark.record === record && mark.index === index && now < mark.until) {
        node.classList.add('is-target');
      }
      record.rendered.set(index, node);
      out.append(node);
    }
    if (below > 0) out.append(gapNode(below));
    box.replaceChildren(out);
  };

  const paint = (record, force) => {
    const next = plan(record, force);
    if (next) draw(next);
  };

  const repaint = (force) => {
    const records = kind === 'text' ? (state.code ? [state.code] : []) : state.cards;
    const next = [];
    for (const record of records) {
      const one = plan(record, force);
      if (one) next.push(one);
    }
    for (const one of next) draw(one);
  };

  /* A scroll asks for one frame, not one task per event, and then asks once
     more when it stops: the last window is measured after the page has stopped
     growing, so the bottom of a dump is really the bottom */
  let scrolling = 0;
  let settling = 0;
  addEventListener('scroll', () => {
    clearTimeout(settling);
    settling = setTimeout(() => repaint(true), 150);
    if (scrolling) return;
    scrolling = requestAnimationFrame(() => {
      scrolling = 0;
      repaint(false);
    });
  }, { passive: true });

  /* a new width means a new column count and a new row height */
  addEventListener('resize', () => {
    geometry.height = 0;
    geometry.columns = 0;
    if (kind === 'text') {
      if (state.code) {
        state.code.height = 0;
        state.code.columns_ = 1;
        paint(state.code, true);
      }
      return;
    }
    for (const card of state.cards) {
      card.height = 0;
      card.columns_ = 0;
    }
    repaint(true);
  });

  const cardRecord = (category) => {
    const node = cardNode(category);
    const entries = category.entries.map((entry) => {
      const key = category.name + '::' + entry.name;
      return {
        key,
        name: entry.name,
        value: entry.value,
        hay: key.toLowerCase().replace(/::/g, '.'),
        val: entry.value.toLowerCase()
      };
    });
    return {
      name: category.name,
      node,
      count: node.countNode,
      rowsEl: node.rows,
      box: node.rows,
      entries,
      list: entries,
      first: -1,
      last: -1,
      height: 0,
      rendered: new Map(),
      columns_: 0,
      columns: () => columnsOf(node.rows),
      make: (entry) => {
        const row = rowNode(entry);
        row.key = entry.key;
        return row;
      }
    };
  };

  /* the line under the list that says a search found nothing */
  const emptyLine = (box) => {
    let node = document.getElementById('emptyLine');
    if (!node) {
      node = el('p', 'empty', 'Nothing matches that search.');
      node.id = 'emptyLine';
      node.hidden = true;
      box.insertAdjacentElement('afterend', node);
    }
    node.hidden = true;
    state.emptyNode = node;
  };

  const setup = () => {
    const box = container();
    if (!box) return;
    state.cards = [];
    state.code = null;
    /* the rows are new, so the height learned from the last set is dropped and
       learned again from the first card that is drawn */
    geometry.height = 0;
    geometry.columns = 0;

    if (kind === 'text') {
      box.replaceChildren();
      emptyLine(box);
      state.code = {
        box,
        list: state.lines,
        first: -1,
        last: -1,
        height: 0,
        rendered: new Map(),
        columns_: 1,
        columns: () => 1,
        make: (line) => lineNode(line)
      };
      return;
    }

    const cards = [];
    for (const category of state.categories) {
      const record = cardRecord(category);
      cards.push(record.node);
      state.cards.push(record);
    }
    box.replaceChildren(...cards);
    emptyLine(box);
    fillJump();
  };

  const filter = () => {
    const query = state.forms.length || state.numbers.length;
    let shown = 0;

    if (kind === 'text') {
      const record = state.code;
      if (record) {
        record.list = query ? state.lines.filter(lineMatches) : state.lines;
        shown = record.list.length;
        record.first = -1;
      }
    } else {
      for (const card of state.cards) {
        card.list = query ? card.entries.filter(rowMatches) : card.entries;
        shown += card.list.length;
        if (card.count.textContent !== String(card.list.length)) {
          card.count.textContent = String(card.list.length);
        }
        card.node.hidden = card.list.length === 0;
        card.first = -1;
      }
    }
    /* one pass for the whole page, after every list and count is set */
    repaint(true);

    if (state.emptyNode) state.emptyNode.hidden = !(query && shown === 0);
    state.shown = shown;
    sayMatches(shown);
    setCopyLabel();
  };

  /* the mark on the row a link asked for: it is put back on every repaint
     until its time is up, because a new window is new nodes */
  let mark = null;
  const highlight = (record, index) => {
    mark = { record, index, until: performance.now() + 2400 };
    setTimeout(() => {
      if (!mark || mark.record !== record || mark.index !== index) return;
      mark = null;
      const node = record.rendered.get(index);
      if (node) node.classList.remove('is-target');
    }, 2400);
  };

  /* a link to one row lands here: the row may not be drawn, so the page is
     scrolled to where it sits and then asked for that window */
  const reveal = () => {
    const want = decodeURIComponent(location.hash.slice(1) || '').trim().toLowerCase();
    if (!want || kind !== 'json') return;
    for (const card of state.cards) {
      const index = card.list.findIndex((entry) => entry.key.toLowerCase() === want);
      if (index < 0) continue;
      const columns = card.columns();
      const height = card.height;
      if (!height) {
        card.node.scrollIntoView({ block: 'start' });
        return;
      }
      const top = card.rowsEl.getBoundingClientRect().top + scrollY + Math.floor(index / columns) * height;
      highlight(card, index);
      scrollTo({ top: Math.max(0, top - innerHeight / 3) });
      paint(card, true);
      return;
    }
  };

  const render = () => {
    if (kind === 'text' && !code) return;
    setup();
    filter();
    reveal();
    /* the first pass read every card while the page was still short, so a card
       far below the screen looked close to it. One more pass, after the page
       has its real height, keeps the rows that are really near it */
    repaint(false);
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
    void render();
  };

  const load = async () => {
    showSkeleton();
    let response = null;
    let used = '';
    for (const candidate of sources) {
      /* the site sends a ten minute cache and an ETag, so a plain fetch lets
         the browser keep the dump. The timestamp and no-store that were here
         made every visit download the file again */
      const attempt = await fetch(candidate).catch(() => null);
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
      state.lines = raw.split(/\r?\n/).map((text, i) => ({
        number: i + 1,
        text,
        hay: text.toLowerCase().replace(/::/g, '.')
      }));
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
      /* Only the rows near the screen are in the page, so the browser's own
         find would miss the rest of the dump. The key goes to the box that
         reads all of it, and the scope goes back to this dump. */
      if ((event.ctrlKey || event.metaKey) && !event.altKey && event.key.toLowerCase() === 'f') {
        event.preventDefault();
        const scope = document.querySelector('.find__scope');
        if (search.dataset.scope === 'all' && scope) scope.click();
        search.focus();
        search.select();
        return;
      }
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

  /* copy all means all of it. While a search is narrowing the page, the
     button says how many rows it will take and copies only those, which is
     what someone who just searched wanted */
  const copyAllButton = $('#copyAll');
  const queried = () => state.forms.length || state.numbers.length;
  const copyLabel = () => (queried()
    ? 'copy ' + state.shown.toLocaleString() + (state.shown === 1 ? ' match' : ' matches')
    : 'copy all');
  const setCopyLabel = () => {
    if (copyAllButton && !copyAllButton.classList.contains('is-copied')) {
      copyAllButton.textContent = copyLabel();
    }
  };

  if (copyAllButton) {
    copyAllButton.addEventListener('click', async () => {
      /* what the search left on screen is the list the window draws from */
      const lines = (state.code ? state.code.list : []).map((line) => line.text);
      await copy(lines.join('\n'));
      copyAllButton.textContent = 'copied';
      copyAllButton.classList.add('is-copied');
      setTimeout(() => {
        copyAllButton.classList.remove('is-copied');
        setCopyLabel();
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

  /* a link pasted into the same tab does not reload the page, so it gets the
     same landing as a fresh one */
  addEventListener('hashchange', reveal);

  load();
})();
