#!/usr/bin/env python3
"""Writes assets/xmas-tree.bin, the point cloud the seasonal page spins.

    py tools/xmas-tree.py

The scene is the one from the christmas_tree.py drawing: a cone of tiers, a
garland spiral, baubles, a star, the gifts under it, the trunk and the snowy
ground. That script draws it in colour at 805x805 and a character cell every
5x7 pixels; this one keeps the same geometry and packs the points for the
browser, which rotates them a frame at a time and puts one character in the
cell nearest each point.

Eight bytes a point: x, y, z as 16-bit fixed point (2048 to the unit), then one
byte for where the point sits on the ink ramp, then one byte for which of the
colours below it is. theme.js draws a layer a colour, so the presents, the
ribbons, the baubles and the star keep the colours they have in the drawing.

The point counts below are not the drawing's: at 127x100 characters a box
surface does not need 3,200 points to read as a box, and the ground is a field
of dots rather than a solid disc. Raise them for a denser tree, at seven bytes
each.
"""
import math

import numpy as np

W = H = 805
rng = np.random.default_rng(7)

TREE_H, TREE_R, BASE_Y, TIERS = 2.5, 1.15, -1.2, 5
CAM_DIST, FOCAL, TILT = 9.0, 2250.0 * 805 / 900, 0.22

GOLD = (255, 205, 70)
RED = (230, 45, 50)
BAUBLES = [RED, GOLD, (70, 130, 255), (255, 125, 190), (255, 150, 40), (170, 90, 230)]

# angle(deg), distance from trunk, (sx, sy, sz), yaw(deg), box color, ribbon color
GIFTS = [
    (200, 1.20, (.55, .42, .50), 25, (150, 100, 210), GOLD),
    (250, 1.05, (.42, .55, .42), -15, (60, 170, 90), RED),
    (320, 1.30, (.60, .40, .50), 40, RED, GOLD),
    (10, 1.20, (.45, .35, .45), 10, (60, 100, 230), RED),
    (80, 1.25, (.50, .45, .50), -30, (235, 120, 40), GOLD),
    (140, 1.10, (.38, .30, .38), 20, RED, GOLD),
]

# how many points each part gets, at this size
GROUND, TRUNK, BODY, GARLAND, BAUBLE, STAR, GIFT, BOW = 3000, 120, 12000, 2500, 260, 800, 900, 40

RAMP = " .`',:;!|/([{1tfjrcxuvzXYUJCLQ0OZmwqpdbkhao*#MW&8%B@$"
SCALE = 2048

# the colours a point can be, in the order theme.js draws its layers: the
# scene's snow, trunk, needles, garland, star, baubles and the six presents
HUES = [
    (200, 215, 225),   # snow
    (110, 70, 40),     # trunk
    (45, 150, 65),     # needles, and the green present
    (230, 45, 50),     # garland, and the red present and ribbon
    (255, 205, 70),    # star, and the gold ribbon and bauble
    (70, 120, 240),    # blue bauble and present
    (170, 90, 230),    # purple bauble and present
    (255, 125, 190),   # pink bauble
    (255, 150, 40),    # orange bauble and present
]


def rot_y(p, a):
    c, s = math.cos(a), math.sin(a)
    return p @ np.array([[c, 0, s], [0, 1, 0], [-s, 0, c]]).T


def tree_radius(h):
    """Radius of the tree at relative height h (0 bottom .. 1 top), drooping tiers."""
    frac = (h * TIERS) % 1.0
    return TREE_R * (1 - h) * (0.62 + 0.38 * (1 - frac))


def sphere(center, radius, n):
    v = rng.normal(size=(n, 3))
    v /= np.linalg.norm(v, axis=1, keepdims=True)
    return np.asarray(center) + v * radius


def box_surface(size, n):
    """Random points on the surface of a box at the origin, plus face normals."""
    sx, sy, sz = size
    areas = np.array([sy * sz, sy * sz, sx * sz, sx * sz, sx * sy, sx * sy])
    face = rng.choice(6, n, p=areas / areas.sum())
    pts = rng.uniform(-.5, .5, (n, 3)) * np.array(size)
    nrm = np.zeros((n, 3))
    for f in range(6):
        m = face == f
        axis, sign = f // 2, (1 if f % 2 else -1)
        pts[m, axis] = sign * size[axis] / 2
        nrm[m, axis] = sign
    return pts, nrm


class Cloud:
    def __init__(self):
        self._p, self._c = [], []

    def add(self, pts, color):
        pts = np.asarray(pts, float).reshape(-1, 3)
        self._p.append(pts)
        self._c.append(np.broadcast_to(np.asarray(color, float), (len(pts), 3)).copy())

    def finish(self):
        return np.concatenate(self._p), np.clip(np.concatenate(self._c), 0, 255)


def build():
    cloud = Cloud()

    # snowy ground: a field of dots, not a disc of white
    r = 1.8 * np.sqrt(rng.random(GROUND))
    a = rng.random(GROUND) * 2 * np.pi
    pts = np.stack([r * np.cos(a), np.full(GROUND, BASE_Y - 0.02), r * np.sin(a)], 1)
    shade = 190 + rng.random((GROUND, 1)) * 60
    cloud.add(pts, np.hstack([shade * .85, shade * .93, shade]))

    # trunk
    a = rng.random(TRUNK) * 2 * np.pi
    cloud.add(np.stack([.13 * np.cos(a), BASE_Y + rng.random(TRUNK) * .3, .13 * np.sin(a)], 1), (110, 70, 40))

    # tree body: mostly on the surface, thinning towards the middle
    h = rng.random(BODY) ** 0.85
    a = rng.random(BODY) * 2 * np.pi
    r = tree_radius(h) * (1 - rng.random(BODY) ** 3 * 0.85)
    pts = np.stack([r * np.cos(a), BASE_Y + h * TREE_H, r * np.sin(a)], 1)
    k = rng.random((BODY, 1))
    cloud.add(pts, np.hstack([15 + 35 * k, 105 + 125 * k, 25 + 40 * k]))

    # garland spiral
    h = np.sort(rng.uniform(0.07, 0.90, GARLAND))
    ang = h * 5.5 * 2 * np.pi
    r = tree_radius(h) * 1.04
    pts = np.stack([r * np.cos(ang), BASE_Y + h * TREE_H + rng.uniform(-.02, .02, GARLAND), r * np.sin(ang)], 1)
    cloud.add(pts, np.array(RED) * rng.uniform(.8, 1.1, (GARLAND, 1)))

    # baubles
    for i in range(20):
        h, a = rng.uniform(0.08, 0.85), rng.uniform(0, 2 * np.pi)
        r = tree_radius(h) * 0.97
        c = (r * math.cos(a), BASE_Y + h * TREE_H - .03, r * math.sin(a))
        cloud.add(sphere(c, .1, BAUBLE), BAUBLES[i % len(BAUBLES)])

    # star
    cy = BASE_Y + TREE_H + 0.13
    star = []
    while len(star) < STAR:
        x, y = rng.uniform(-1, 1, 2)
        ang, rad = math.atan2(y, x), math.hypot(x, y)
        d = abs((ang - math.pi / 2 + math.pi / 5) % (2 * math.pi / 5) - math.pi / 5)
        if rad <= 1.0 + (0.42 - 1.0) * d / (math.pi / 5):
            star.append((x * .19, cy + y * .19, rng.uniform(-.04, .04)))
    cloud.add(star, (255, 215, 80))

    # gifts: a box surface, the ribbon crossing it, and two bows
    for deg, dist, size, yaw, color, rib in GIFTS:
        a, y = math.radians(deg), math.radians(yaw)
        sx, sy, sz = size
        base = np.array([dist * math.cos(a), BASE_Y + sy / 2, dist * math.sin(a)])
        pts, nrm = box_surface(size, GIFT)
        w = .06 * (sx + sz)
        is_rib = ((np.abs(pts[:, 0]) < w) & (nrm[:, 0] == 0)) | ((np.abs(pts[:, 2]) < w) & (nrm[:, 2] == 0))
        col = np.where(is_rib[:, None], np.array(rib, float), np.array(color, float))
        cloud.add(rot_y(pts, y) + base, col * rng.uniform(.85, 1.1, (len(pts), 1)))
        for sgn in (-1, 1):
            bow = sphere((sgn * .07, sy / 2 + .03, 0), .055, BOW)
            cloud.add(rot_y(bow, y) + base, rib)

    return cloud.finish()


def project(pos, angle):
    """Rotate around the vertical axis, tilt the camera, apply perspective."""
    p = rot_y(pos, angle)
    c, s = math.cos(TILT), math.sin(TILT)
    y = p[:, 1] * c - p[:, 2] * s
    z = p[:, 1] * s + p[:, 2] * c
    k = FOCAL / (CAM_DIST - z)
    return W / 2 + p[:, 0] * k, H / 2 - y * k, z


def main():
    pos, col = build()

    # ink: brightness against the range a filled cell actually shows, taken
    # from the nearest-wins grid at the angle the first frame is drawn at
    CW, CH, COLS, ROWS = 5, 7, W // 5, H // 7
    x, y, z = project(pos, 0.0)
    cx = (x // CW).astype(int)
    cy = (y // CH).astype(int)
    ok = (cx >= 0) & (cx < COLS) & (cy >= 0) & (cy < ROWS)
    order = np.nonzero(ok)[0]
    order = order[np.argsort(z[order])]
    cells = cy[order] * COLS + cx[order]
    bright = (0.3 * col[order, 0] + 0.59 * col[order, 1] + 0.11 * col[order, 2]) / 255.0
    seen = np.zeros(ROWS * COLS)
    seen[cells] = bright
    live = seen[seen > 0]
    lo, hi = np.percentile(live, 6), live.max()

    point = (0.3 * col[:, 0] + 0.59 * col[:, 1] + 0.11 * col[:, 2]) / 255.0
    t = np.clip(0.15 + 0.85 * (point - lo) / max(1e-6, hi - lo), 0, 1)
    ink = (1 + np.rint(t * (len(RAMP) - 2))).astype(np.uint8)

    # each point takes the nearest colour it was given
    palette = np.array(HUES, float)
    distance = ((col[:, None, :] - palette[None, :, :]) ** 2).sum(2)
    hue = distance.argmin(1).astype(np.uint8)

    xyz = np.rint(pos * SCALE).astype('<i2').reshape(-1)
    data = xyz.tobytes() + ink.tobytes() + hue.tobytes()

    with open('assets/xmas-tree.bin', 'wb') as out:
        out.write(data)
    print(f'{len(pos):,} points, {len(data):,} bytes')


if __name__ == '__main__':
    main()
