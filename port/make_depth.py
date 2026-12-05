# -*- coding: utf-8 -*-
"""Robot Wants Kitty: port/depth, the depth of the picture at the end for the 3D slider (flashporter tools/relief.py).

  python port/make_depth.py      (needs iw3; pictures and depth maps in build/depth: delete it to make them again)"""
import sys
from pathlib import Path

import numpy as np
from PIL import Image
from scipy import ndimage

GAME = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(GAME.parent / "flashporter/tools"))
import relief  # noqa: E402


def art(name):
    return Image.open(next((GAME / "original_swf/scripts/_assets").glob(name))).convert("RGBA")


WORK, im = GAME / "build/depth", art("*WinState_winPic.png")
(WORK / "pictures").mkdir(parents=True, exist_ok=True)
im.convert("RGB").save(WORK / "pictures/winPic.png")
if not (WORK / "maps").exists():
    relief.depth_maps(WORK / "pictures", WORK / "maps")
f, depth = np.asarray(im).astype(int), np.load(WORK / "maps/winPic.npy")
# the words are written over everything; for the model they lie on what is under them
purple = (f[..., 2] > 180) & (f[..., 0] > 120) & (f[..., 1] < 80)
words = ndimage.binary_dilation(ndimage.binary_closing(purple, np.ones((3, 3)), 2), np.ones((3, 3)), 2)
D = relief.things([f], [([~words], [depth], 1, 218), ([words], [depth * 0], 255, 255)], rim=2)
relief.show(WORK / "winPic_depth.png", [im], D)
relief.write(GAME / "port/depth", "winPic", D)
