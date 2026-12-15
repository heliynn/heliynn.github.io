# servyy

[My personal website](https://heliynn.github.io/). The HTML, CSS and JavaScript run directly from the repository.

## Local preview

Run `python -m http.server 8000 --bind 127.0.0.1` from the repository root and open [localhost](http://127.0.0.1:8000/). Press `T` to switch themes or pause motion.

## Maintenance

- `theme.css` and `theme.js` contain the shared styles, theme picker and seasonal calendar. `backdrop.js` draws the halftone. Interior pages load `xmas-tree.mjs` only at Christmas or when you select that theme.
- `styles.css` covers the home, About and error pages. `script.js` handles the homepage animation and server dialog. The documentation and archive pages use `offsets.css`.
- Run `node tools/check.mjs` to check links, scripts, styles and social previews, including archived pages. Review any unreferenced media before deleting it. Preserve the version folders and dump files.
