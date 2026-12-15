#!/usr/bin/env node
// node tools/check.mjs [--base https://heliynn.github.io]
import { readFileSync, readdirSync } from 'node:fs';
import { execFileSync } from 'node:child_process';
import { Script } from 'node:vm';

const args = process.argv.slice(2);
if (args.length && (args.length !== 2 || args[0] !== '--base' || !/^https?:\/\//.test(args[1]))) {
  console.error('Usage: node tools/check.mjs [--base https://example.org]');
  process.exit(1);
}
const base = args[1]?.replace(/\/$/, '');
const problems = new Set();
const versions = new Map();
const descriptions = new Map();
const site = 'https://heliynn.github.io/';
const references = new Set(['robots.txt', 'sitemap.xml']);
const read = file => readFileSync(file, 'utf8').replace(/\r/g, '');
const entries = readdirSync('.', { withFileTypes: true });
const files = entries.filter(entry => entry.isFile()).map(entry => entry.name);
const scripts = files.filter(file => /\.m?js$/.test(file));
const sheets = files.filter(file => file.endsWith('.css'));
const pages = files.filter(file => file.endsWith('.html'));
for (const entry of entries) {
  if (!entry.isDirectory() || !/^version-[\w-]+$/.test(entry.name)) continue;
  for (const file of readdirSync(entry.name)) {
    if (file.endsWith('.html')) pages.push(entry.name + '/' + file);
  }
}

// Match GitHub Pages' case-sensitive file names on Windows, too.
const directories = new Map();
function exists(file) {
  let dir = '.';
  const parts = file.split('/');
  for (const [index, part] of parts.entries()) {
    if (!directories.has(dir)) {
      directories.set(dir, new Map(readdirSync(dir, { withFileTypes: true }).map(entry => [entry.name, entry])));
    }
    const entry = directories.get(dir).get(part);
    if (!entry) return false;
    if (index === parts.length - 1) return entry.isFile();
    if (!entry.isDirectory()) return false;
    dir += '/' + part;
  }
  return false;
}

function reference(from, ref) {
  if (!ref || ref.startsWith('#') || /^(?:[\w+.-]+:|\/\/)/.test(ref)) return;
  if (from === '404.html' && !ref.startsWith('/')) {
    problems.add('404.html needs a root-relative path for nested URLs: ' + ref);
  }
  const url = new URL(ref, 'https://site.invalid/' + from);
  let file;
  try {
    file = decodeURIComponent(url.pathname.slice(1));
  } catch {
    problems.add(from + ' contains an invalid URL: ' + ref);
    return;
  }
  if (url.pathname.endsWith('/')) file += 'index.html';
  if (!exists(file)) {
    problems.add(from + ' references a missing or miscapitalized file: ' + file);
    return;
  }
  references.add(encodeURI(file) + url.search);
  if (!/\.(?:css|m?js)$/.test(file)) return;
  const version = url.searchParams.get('v');
  const previous = versions.get(file);
  if (previous && previous.version !== version) {
    problems.add(file + ' has conflicting versions in ' + previous.from + ' and ' + from);
  } else {
    versions.set(file, { version, from });
  }
}

function checkScript(file, code) {
  try {
    if (file.endsWith('.mjs')) {
      execFileSync(process.execPath, ['--check', file], { stdio: 'pipe' });
    } else {
      new Script(code, { filename: file });
    }
  } catch (error) {
    problems.add((error.stderr?.toString() || error.stack).split('\n').slice(0, 5).join('\n'));
  }
}

reference('index.html', '/favicon.ico');
for (const file of scripts) {
  const code = read(file);
  checkScript(file, code);
  // Include lazy imports and assets resolved relative to the script.
  for (const [, ref] of code.matchAll(/\b(?:import|new URL)\(\s*['"]((?:\.\/|assets\/)[^'"]+)['"]/g)) {
    reference(file, ref);
  }
}
for (const file of sheets) {
  const css = read(file).replace(/\/\*[\s\S]*?\*\//g, '');
  let depth = 0;
  for (const brace of css.match(/[{}]/g) || []) {
    depth += brace === '{' ? 1 : -1;
    if (depth < 0) break;
  }
  if (depth) problems.add(file + ' has unbalanced braces');
  for (const [, ref] of css.matchAll(/url\(\s*['"]?([^'"\s)]+)['"]?\s*\)/g)) reference(file, ref);
}
for (const file of pages) {
  const html = read(file);
  references.add(file);
  const meta = Object.fromEntries(Array.from(
    html.matchAll(/<meta (?:name|property)="([^"]+)" content="([^"]*)"/g),
    ([, key, content]) => [key, content.trim()]
  ));
  const description = meta.description;
  if (!description || description !== meta['og:description'] || description !== meta['twitter:description']) {
    problems.add(file + ' needs matching page and social descriptions');
  } else if (descriptions.has(description)) {
    problems.add(file + ' repeats the description of ' + descriptions.get(description));
  } else {
    descriptions.set(description, file);
  }
  if (meta['og:url'] !== site + (file === 'index.html' ? '' : file)) {
    problems.add(file + ' needs its own absolute og:url');
  }
  for (const name of ['og:image', 'twitter:image']) {
    const image = meta[name];
    if (!image?.startsWith(site)) problems.add(file + ' needs an absolute ' + name + ' URL');
    else reference(file, new URL(image).pathname);
  }
  for (const [, ref] of html.matchAll(/\s(?:href|src)=["']([^"']+)["']/gi)) reference(file, ref);
  for (const [, code] of html.matchAll(/<script>([\s\S]*?)<\/script>/gi)) checkScript(file, code);
}

// Computed paths can evade this scan, so report unused media for review only.
const linked = new Set(Array.from(references, ref => decodeURIComponent(ref.split('?')[0])));
for (const name of readdirSync('assets', { recursive: true })) {
  const file = 'assets/' + name.replaceAll('\\', '/');
  if (file.startsWith('assets/dumps/') || !/\.(?:avif|gif|ico|jpe?g|mp3|png|svg|webp|woff2)$/i.test(file)) continue;
  if (!linked.has(file)) console.warn('No static reference found for ' + file);
}

if (base) {
  // Fetch each versioned URL once, even when every archive shares the same CSS.
  for (const ref of references) {
    const file = decodeURIComponent(ref.split('?')[0]);
    const url = base + '/' + ref;
    try {
      const response = await fetch(url, { signal: AbortSignal.timeout(15000) });
      if (!response.ok) problems.add(url + ' returned ' + response.status);
      if (response.ok && /\.(?:html|m?js|css)$/.test(file)) {
        const deployed = (await response.text()).replace(/\r/g, '');
        if (deployed !== read(file)) problems.add(url + ' differs from the local copy');
      } else {
        await response.body?.cancel();
      }
    } catch (error) {
      problems.add(url + ' failed: ' + error.message);
    }
  }
}

if (problems.size) {
  for (const problem of problems) console.error(problem);
  process.exitCode = Math.min(problems.size, 99);
} else {
  const scope = base ? 'local and ' + base : 'local';
  console.log('checked ' + pages.length + ' pages, ' + scripts.length + ' scripts, ' + sheets.length + ' stylesheets (' + scope + ')');
}
