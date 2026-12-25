"""era_theme.py - the 1990s look for ERAs: rehearsal-room carpet, duct tape, photocopied flyer, marker type."""
import math
import random
import numpy as np

THEME = {
    "decade": "1990s", "short": "'90s", "code_digit": "90", "pedal_tag": "LOUD QUIET LOUD",
    "fonts": {"logo": "PermanentMarker-Regular.ttf", "title": "SpecialElite-Regular.ttf", "label": "Oswald-VF.ttf",
              "brand": "BlackOpsOne-Regular.ttf"},
    "panel": {"style": "carpet", "base": (62, 70, 58), "trim": (170, 170, 160), "header_text": (240, 236, 220),
              "well": (14, 14, 12, 238), "well_rim": (255, 255, 240, 40), "well_line": (190, 190, 175, 110)},
    "colours": {"input": (220, 200, 90), "pitch": (200, 40, 50), "dist": (250, 130, 30), "delay": (210, 210, 200),
                "mod": (80, 150, 220), "amp": (220, 60, 40), "cab": (140, 180, 80), "dyn": (60, 100, 200),
                "reverb": (100, 160, 170), "master": (235, 225, 200)},
    "amp_tolex": (22, 22, 22), "amp_grille": (40, 40, 40), "amp_piping": (190, 190, 190), "amp_panel": (160, 160, 166),
    "amp_knob": (20, 20, 20), "amp_label": (20, 20, 20), "amp_logo": (230, 230, 225), "cab_cloth": (36, 36, 36),
    "cab_speakers": 4,
    "strip_face": (130, 130, 128), "strip_knob": (30, 30, 30), "strip_text": (20, 20, 20), "strip_name": "MIXER CHANNEL",
    "tape_face": (60, 60, 64), "tape_reel": (160, 160, 166), "tape_text": (235, 230, 215), "tape_name": "4-TRACK",
    "kit": {"accent": "ffff8a2a", "background": "ff0e0e0c", "text": "fff2efe6", "muted": "ffc8c4b8"},
}


def tape(c, cr, x, y, w, h, ang, rnd):
    cr.save(); cr.translate(x, y); cr.rotate(ang)
    c.rgba((170, 172, 168, 230)); cr.move_to(-w / 2, -h / 2)
    for k in range(9):
        cr.line_to(-w / 2 + w * k / 8, -h / 2 + rnd.uniform(-1.5, 1.5))
    for k in range(9):
        cr.line_to(w / 2 - w * k / 8, h / 2 + rnd.uniform(-1.5, 1.5))
    cr.close_path(); cr.fill()
    c.rgba((255, 255, 255, 40)); cr.rectangle(-w / 2, -h / 2 + 2, w, 3); cr.fill()
    cr.restore()


def panel_motif(img, page, A):
    W, H = A.W, A.H
    rnd = random.Random(hash(page) % 100)
    c = A.Cairo(W, H); cr = c.ctx
    for y in (172, 323, 474):
        tape(c, cr, rnd.uniform(120, 520), y + 2, rnd.uniform(140, 220), 20, rnd.uniform(-0.05, 0.05), rnd)
    img.alpha_composite(c.image())


def right_motif(img, page, A):
    W, H = A.W, A.H
    # Photocopy speckle.
    rng = np.random.default_rng(5)
    noise = (rng.random((H, W)) > 0.985).astype(np.float32) * 40
    from PIL import Image
    a = np.zeros((H, W, 4), np.uint8); a[..., :3] = 255; a[..., 3] = noise.astype(np.uint8)
    a[:, :640, 3] = 0
    img.alpha_composite(Image.fromarray(a, "RGBA"))


def main_background(img, A):
    W, H = A.W, A.H
    yy, xx = np.mgrid[0:H, 0:W].astype(np.float32)
    # Xeroxed flyer: high-contrast noise.
    n = A.fbm(W, H, 6, 3, 21)
    g = np.where(n > 0.52, 228, 30).astype(np.float32)
    g = g * (0.9 + 0.1 * A.fbm(W, H, 1.5, 1, 3))
    rgb = np.dstack([g, g * 0.98, g * 0.92])
    img.alpha_composite(A.to_img(rgb))
    base = A.panel_texture("carpet", 7)
    m = A.rounded_mask(W, H, (8, 180, W - 16, H - 188), 10)
    img.paste(A.to_img(base), (0, 0), m)
    c = A.Cairo(W, H); cr = c.ctx
    rnd = random.Random(2)
    tape(c, cr, 120, 186, 220, 26, -0.08, rnd); tape(c, cr, W - 140, 186, 220, 26, 0.07, rnd)
    img.alpha_composite(c.image())


def main_logo(img, A):
    W, H = A.W, A.H
    c = A.Cairo(W, H); cr = c.ctx
    c.rgba((10, 10, 10, 255)); cr.save(); cr.translate(640, 92); cr.rotate(-0.03); cr.rectangle(-330, -72, 660, 144); cr.fill(); cr.restore()
    img.alpha_composite(c.image())
    f = A.font("PermanentMarker-Regular.ttf", 118)
    img.alpha_composite(A.text_layer(W, H, (540, 88), "ERAs", f, (250, 140, 40, 255), "mm"))
    g = A.font("SpecialElite-Regular.ttf", 58)
    img.alpha_composite(A.text_layer(W, H, (820, 100), "1990s", g, (240, 236, 220, 255), "mm"))
    s = A.font("SpecialElite-Regular.ttf", 20)
    img.alpha_composite(A.text_layer(W, H, (640, 150), "echoscape · decade multi-fx", s, (240, 236, 220, 255), "mm"))

THEME["pedal_style"] = "grunge"; THEME["tape_style"] = "stencil"
