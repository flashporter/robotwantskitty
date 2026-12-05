/* Robot Wants Kitty: the lower screen, made of the game's own wall, stones, signs and purple buttons. A map of the world that you
   draw by walking through it (what is still to be taken blinks; the stylus pulls it, + and - make it larger), the ten power-ups,
   the time and the deaths. Every button of the menus is here, none above.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

static const uint32_t DARK = 0xFF0C0C0Cu, SEEN = 0xFF2A2A2Au, GREY = 0xFFA8A0B0u, WHITE = 0xFFFFFFFFu, GOLD = 0xFFFFD23Eu, PINK = 0xFFFF6FA0u;

enum { MAP_W = 188, MAP_H = 84, TILE = 16, KEY_R = 82, KEY_Z = 90 };
enum { WIN_X = 4, WIN_Y = 4, WIN_W = 312, WIN_H = 140 };

/* ------------------------------------------------------------------ the game's pictures */

static BitmapData *tiles(void)
{
	return FlxG_addBitmap(&PlayState_TilesImage_class, false);
}

static BitmapData *tile_picture(int tile)
{
	static BitmapData *made[100];
	if (made[tile] == NULL) {
		BitmapData *sheet = tiles();
		made[tile] = BitmapData_new(TILE, TILE, true, 0);
		BitmapData_copyPixels(made[tile], sheet, Rectangle_new(tile * TILE % sheet->width, tile * TILE / sheet->width * TILE, TILE, TILE), Point_new(0, 0), false);
	}
	return made[tile];
}

/* the wall of the title with the stones below */
static void wall(BitmapData *dst, bool floor)
{
	static BitmapData *picture;
	if (picture == NULL) {
		picture = BitmapData_new(320, 240, false, 0xFF000000u);
		for (int y = 0; y < 15; y++) {
			for (int x = 0; x < 20; x++) {
				PortHooks_picture(picture, tile_picture(26 + x % 2 + 2 * (y % 2)), x * TILE, y * TILE, 1, 1);
			}
		}
	}
	BitmapData_copyPixels(dst, picture, Rectangle_new(0, 0, 320, 240), Point_new(0, 0), false);
	if (floor) {
		for (int x = 0; x < 20; x++) {
			PortHooks_picture(dst, tile_picture(51 + x % 2), x * TILE, 224, 1, 1);
		}
	}
}

/* the game's purple button in any size: its edges (4 pixels of the 64 x 24 picture) twice as large, its middle pulled */
static void purple(BitmapData *dst, int x, int y, int w, int h, bool on)
{
	enum { KINDS = 12, E = 4 };
	static struct { int w, h; bool on; BitmapData *picture; } made[KINDS];
	int k = 0;
	while (k < KINDS && made[k].picture != NULL && (made[k].w != w || made[k].h != h || made[k].on != on)) {
		k++;
	}
	k %= KINDS;
	if (made[k].picture == NULL || made[k].w != w || made[k].h != h || made[k].on != on) {
		BitmapData *art = FlxG_addBitmap(on ? (const void *)&TitleState_BtnOnImage_class : (const void *)&TitleState_BtnOffImage_class, false);
		BitmapData *b = BitmapData_new(w, h, true, 0);
		int s = w > 60 && h > 40 ? 2 : 1;
		for (int v = 0; v < h; v++) {
			int av = v < E * s ? v / s : v >= h - E * s ? art->height - 1 - (h - 1 - v) / s : art->height / 2;
			for (int u = 0; u < w; u++) {
				int au = u < E * s ? u / s : u >= w - E * s ? art->width - 1 - (w - 1 - u) / s : art->width / 2;
				BitmapData_setPixel32(b, u, v, BitmapData_getPixel32(art, au, av));
			}
		}
		made[k].w = w, made[k].h = h, made[k].on = on, made[k].picture = b;
	}
	PortHooks_picture(dst, made[k].picture, x, y, 1, 1);
}

static void words(BitmapData *dst, int x, int y, int w, const char *t, int size, uint32_t colour, const char *align)
{
	PortHooks_text(dst, x + 1, y + 1, w, t, size, 0xFF000000u, align, NULL);
	PortHooks_text(dst, x, y, w, t, size, colour, align, NULL);
}

static bool button(BitmapData *dst, int x, int y, int w, int h, const char *id, const char *t, int size)
{
	bool lit = PortHooks_touchArea(x, y, w, h, id);
	purple(dst, x, y, w, h, lit);
	words(dst, x, y + (h - size - 4) / 2, w, t, size, WHITE, "center");
	return lit;
}

/* a touch that has just begun: one at a time */
static char held[24];
static bool tapped(bool touched, const char *id)
{
	if (touched) {
		if (strcmp(held, id) == 0) {
			return false;
		}
		snprintf(held, sizeof held, "%s", id);
		return true;
	}
	if (strcmp(held, id) == 0) {
		held[0] = 0;
	}
	return false;
}

/* ------------------------------------------------------------------ the map */

/* 4 x 4 pixels for each tile of the world, as far as it was seen; in eight parts: only one has to go to the GPU again */
enum { DOT = 4, PART_W = 47, PART_H = 42, ACROSS = 4, DOWN = 2 };
static BitmapData *parts[ACROSS * DOWN];
static int known[MAP_H][MAP_W]; /* the tile that is drawn, + 1 */
static const PlayState *drawnFor;

/* the tile as a small picture: the mean of each 4 x 4 pixels, a little lighter than above */
static const uint32_t *small_tile(int tile)
{
	static uint32_t made[100][DOT * DOT];
	static bool have[100];
	if (!have[tile]) {
		have[tile] = true;
		BitmapData *sheet = tiles();
		int x0 = tile * TILE % sheet->width, y0 = tile * TILE / sheet->width * TILE;
		bool thing = tile < 50 && !(tile >= 16 && tile <= 24); /* air, the wall behind, what lies in it */
		for (int i = 0; i < DOT * DOT; i++) {
			uint32_t r = 0, g = 0, b = 0;
			for (int j = 0; j < 16; j++) {
				uint32_t c = BitmapData_getPixel32(sheet, x0 + i % DOT * 4 + j % 4, y0 + i / DOT * 4 + j / 4);
				r += c >> 16 & 0xFF, g += c >> 8 & 0xFF, b += c & 0xFF;
			}
			r = r / 16 + 24, g = g / 16 + 24, b = b / 16 + 24;
			made[tile][i] = thing ? SEEN : 0xFF000000u | (r > 255 ? 255 : r) << 16 | (g > 255 ? 255 : g) << 8 | (b > 255 ? 255 : b);
			if (tile >= 55 && tile <= 57) { /* gates */
				made[tile][i] = tile == 55 ? 0xFFFF3B3Bu : tile == 56 ? 0xFF35E04Bu : 0xFF4C8CFFu;
			}
		}
	}
	return made[tile];
}

static void look_around(const PlayState *s)
{
	if (drawnFor != s) {
		drawnFor = s;
		memset(known, 0, sizeof known);
		for (int i = 0; i < ACROSS * DOWN; i++) {
			if (parts[i] == NULL) {
				parts[i] = BitmapData_new(PART_W * DOT, PART_H * DOT, false, DARK);
			}
			BitmapData_fillRect(parts[i], Rectangle_new(0, 0, PART_W * DOT, PART_H * DOT), DARK);
		}
	}
	if (PortHooks_frame % 6 != 0) {
		return;
	}
	int x0 = (int)(-FlxG_scroll->x / TILE), y0 = (int)(-FlxG_scroll->y / TILE);
	for (int y = y0 < 0 ? 0 : y0; y <= y0 + 14 && y < MAP_H; y++) {
		for (int x = x0 < 0 ? 0 : x0; x <= x0 + 19 && x < MAP_W; x++) {
			int tile = (int)FlxTilemap_getTile(s->tileMap, (uint32_t)x, (uint32_t)y);
			tile = tile < 0 || tile >= 100 ? 0 : tile;
			if (known[y][x] != tile + 1) {
				known[y][x] = tile + 1;
				const uint32_t *c = small_tile(tile);
				BitmapData *part = parts[y / PART_H * ACROSS + x / PART_W];
				for (int i = 0; i < DOT * DOT; i++) {
					BitmapData_setPixel32(part, x % PART_W * DOT + i % DOT, y % PART_H * DOT + i / DOT, c[i]);
				}
			}
		}
	}
}

/* a sign on the map: the picture where there is room for it, else a dot */
static void sign(BitmapData *dst, int left, int top, double zoom, int tx, int ty, const BitmapData *picture, uint32_t colour, int size)
{
	int x = left + (int)((tx + 0.5) * zoom), y = top + (int)((ty + 0.5) * zoom);
	if (picture != NULL && zoom >= 8) {
		PortHooks_pictureIn(dst, picture, x - picture->width / 2, y - picture->height / 2, 1, WIN_X, WIN_Y, WIN_W, WIN_H);
		return;
	}
	x -= size / 2, y -= size / 2;
	if (x > WIN_X && y > WIN_Y && x + size < WIN_X + WIN_W && y + size < WIN_Y + WIN_H) {
		PortHooks_rect(dst, x - 1, y - 1, size + 2, size + 2, 0xFF000000u);
		PortHooks_rect(dst, x, y, size, size, colour);
	}
}

static void draw_map(BitmapData *dst, const PlayState *s)
{
	static const double zooms[3] = {2, 4, 8};
	static MapView view = {4};
	static BitmapData *robot, *cat;
	look_around(s);
	if (robot == NULL) {
		robot = BitmapData_new(TILE, TILE, true, 0), cat = BitmapData_new(TILE, TILE, true, 0);
		BitmapData_copyPixels(robot, FlxG_addBitmap(&TitleState_PlayerImage_class, false), Rectangle_new(0, 0, TILE, TILE), Point_new(0, 0), false);
		BitmapData_copyPixels(cat, FlxG_addBitmap(&Kitty_KittyImage_class, false), Rectangle_new(0, 0, TILE, TILE), Point_new(0, 0), false);
	}
	bool more = PortHooks_touchArea(WIN_X + WIN_W - 36, WIN_Y, 36, 36, "#more"), less = PortHooks_touchArea(WIN_X + WIN_W - 36, WIN_Y + 36, 36, 36, "#less");
	if (tapped(more, "#more")) {
		MapView_zoom(&view, zooms, 3, 1);
	}
	if (tapped(less, "#less")) {
		MapView_zoom(&view, zooms, 3, -1);
	}
	double z = view.zoom, px = (s->player->x + 4) / TILE, py = (s->player->y + 7) / TILE;
	int left, top;
	PortHooks_map(&view, WIN_X, WIN_Y, WIN_W, WIN_H, MAP_W, MAP_H, px, py, &left, &top);
	for (int i = 0; i < ACROSS * DOWN; i++) {
		int x = left + (int)(i % ACROSS * PART_W * z), y = top + (int)(i / ACROSS * PART_H * z);
		if (x < WIN_X + WIN_W && y < WIN_Y + WIN_H && x + PART_W * z > WIN_X && y + PART_H * z > WIN_Y) {
			PortHooks_pictureIn(dst, parts[i], x, y, z / DOT, WIN_X, WIN_Y, WIN_W, WIN_H);
		}
	}
	bool blink = PortHooks_frame / 20 % 2 == 0;
	int x0 = (int)((WIN_X - left) / z), y0 = (int)((WIN_Y - top) / z);
	for (int y = y0 < 0 ? 0 : y0; y < MAP_H && y < y0 + WIN_H / z + 1; y++) {
		for (int x = x0 < 0 ? 0 : x0; x < MAP_W && x < x0 + WIN_W / z + 1; x++) {
			int t = known[y][x] - 1;
			if (t == 4 || t == 5 || (t >= 7 && t <= 9) || (t >= 11 && t <= 13) || t == 15 || t == 25) {
				sign(dst, left, top, z, x, y, tile_picture(t), blink ? GOLD : WHITE, 4);
			} else if (t == 30 || t == 31) { /* where the robot comes back */
				sign(dst, left, top, z, x, y, NULL, t == 31 ? 0xFF56F0FFu : 0xFF3A8FA8u, z > 2 ? 4 : 2);
			}
		}
	}
	if (s->kitty != NULL) {
		int kx = (int)(s->kitty->x + 8) / TILE, ky = (int)(s->kitty->y + 8) / TILE;
		if (kx >= 0 && ky >= 0 && kx < MAP_W && ky < MAP_H && known[ky][kx] != 0) {
			sign(dst, left, top, z, kx, ky, cat, blink ? PINK : WHITE, 6);
		}
	}
	sign(dst, left, top, z, (int)px, (int)py, robot, PortHooks_frame / 8 % 4 != 0 ? WHITE : 0xFFFF3030u, 4);
	if (view.zoom < zooms[2]) {
		purple(dst, WIN_X + WIN_W - 30, WIN_Y + 4, 26, 26, more);
		words(dst, WIN_X + WIN_W - 30, WIN_Y + 8, 26, "+", 16, WHITE, "center");
	}
	if (view.zoom > zooms[0]) {
		purple(dst, WIN_X + WIN_W - 30, WIN_Y + 36, 26, 26, less);
		words(dst, WIN_X + WIN_W - 30, WIN_Y + 40, 26, "-", 16, WHITE, "center");
	}
}

/* the power-ups, in the order of Player's own list */
static const struct { int tile, power; const char *name, *use; } powers[10] = {
	{4, 0, "Jump Jets", "A or UP to jump"}, {7, 2, "Super Jump Jets", "jump again in midair"},
	{8, 3, "Rocket Riser", "DOWN + A to rocket upwards"}, {9, 4, "Dash Rocket", "X or R to zip ahead"},
	{5, 1, "Blaster", "B to shoot lazorz"}, {15, 8, "Super Blaster", "hold B for insane blasting"},
	{25, 9, "Mega Missile", "DOWN + B to fire missiles"}, {11, 5, "Red Key", "not a boxing glove"},
	{12, 7, "Green Key", "opens green gates"}, {13, 6, "Blue Key", "mystery effect!!!"},
};

static bool has_power(const PlayState *s, int i)
{
	return any_to_num(List_get(s->player->powers, powers[i].power)) == 1;
}

static void play_screen(BitmapData *dst, PlayState *s)
{
	static int told = -1;
	static uint32_t toldAt, askAt;
	static bool owned[10], restartDown;
	char line[80];
	wall(dst, false);
	if (s->logoBitmap != NULL) {
		s->logoBitmap->visible = false; /* a link to a web page */
	}
	if (s->player == NULL || s->tileMap == NULL) {
		return;
	}
	purple(dst, WIN_X - 4, WIN_Y - 4, WIN_W + 8, WIN_H + 8, false);
	PortHooks_rect(dst, WIN_X, WIN_Y, WIN_W, WIN_H, DARK);
	draw_map(dst, s);
	for (int i = 0; i < 10; i++) {
		int x = 4 + i * 32, y = 153;
		bool has = has_power(s, i);
		if (has != owned[i]) {
			owned[i] = has;
			if (has) {
				told = i, toldAt = PortHooks_frame;
			}
		}
		snprintf(line, sizeof line, "#power%d", i);
		bool lit = PortHooks_touchArea(x - 4, y - 4, 32, 32, line);
		if (!has) {
			PortHooks_rect(dst, x, y, 24, 24, 0xFF000000u);
		}
		PortHooks_picture(dst, tile_picture(powers[i].tile), x, y, 1.5, has ? 1 : 0.2);
		if (lit && has) {
			told = i, toldAt = PortHooks_frame;
		}
	}
	if (told >= 0 && owned[told] && PortHooks_frame - toldAt < 400) {
		snprintf(line, sizeof line, "%s: %s", powers[told].name, powers[told].use);
		words(dst, 0, 185, 320, line, 8, GOLD, "center");
	} else {
		words(dst, 0, 185, 320, "Find the kitty!", 8, WHITE, "center");
	}
	int t = (int)s->clock;
	t = t < 0 ? 0 : t;
	snprintf(line, sizeof line, "%d:%02d", t / 60, t % 60);
	words(dst, 8, 201, 120, line, 32, WHITE, "left");
	words(dst, 120, 206, 60, "Deaths", 8, GREY, "left");
	snprintf(line, sizeof line, "%u", (unsigned)Version_deaths);
	words(dst, 120, 217, 60, line, 16, WHITE, "left");
	words(dst, 176, 206, 60, "Aliens", 8, GREY, "left");
	snprintf(line, sizeof line, "%u", (unsigned)Version_kills);
	words(dst, 176, 217, 60, line, 16, WHITE, "left");
	/* from the beginning: a second touch is needed */
	bool ask = askAt != 0 && PortHooks_frame - askAt < 180, down = button(dst, 228, 203, 88, 32, "#restart", ask ? "Sure?" : "Restart", 8);
	if (down && !restartDown) {
		if (ask) {
			PortHooks_key(KEY_R);
			askAt = 0;
		} else {
			askAt = PortHooks_frame;
		}
	}
	restartDown = down;
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	PlayState *s = FlxG_state != NULL && as3_is(FlxG_state, &PlayState_class) ? (PlayState *)FlxG_state : NULL;
	if (FlxG_state == NULL) { /* the game's pictures are not there yet */
		PortHooks_rect(dst, 0, 0, 320, 240, 0xFF000000u);
		return true;
	}
	if (s != NULL) {
		play_screen(dst, s);
		return true;
	}
	wall(dst, true);
	if (as3_is(FlxG_state, &TitleState_class)) {
		if (button(dst, 40, 40, 240, 80, "#play", "Play Game", 16)) {
			PortHooks_key(KEY_Z);
		}
		if (tapped(button(dst, 90, 140, 140, 56, "#huh", "Huh!?", 16), "#huh")) {
			TitleState_InsClick((TitleState *)FlxG_state);
		}
		words(dst, 2, 226, 200, "Copyright 2010, Hamumu Software", 8, WHITE, "left");
		words(dst, 200, 226, 118, "Music by DrPetter", 8, WHITE, "right");
	} else if (as3_is(FlxG_state, &InstrState_class)) {
		if (button(dst, 60, 72, 200, 80, "#back", "Back", 16)) {
			PortHooks_key(KEY_Z);
		}
	} else if (as3_is(FlxG_state, &WinState_class)) {
		char line[48];
		int t = (int)FlxG_score;
		words(dst, 0, 24, 320, "Robot has kitty!", 16, 0xFFC84CFFu, "center");
		snprintf(line, sizeof line, "%d:%02d", t / 60, t % 60);
		words(dst, 0, 50, 320, line, 32, WHITE, "center");
		snprintf(line, sizeof line, "Deaths %u     Aliens %u", (unsigned)Version_deaths, (unsigned)Version_kills);
		words(dst, 0, 98, 320, line, 16, WHITE, "center");
		if (button(dst, 60, 140, 200, 64, "#again", "Again!", 16)) {
			PortHooks_key(KEY_Z);
		}
	} else if (PortHooks_touchArea(0, 0, 320, 240, "#skip")) {
		PortHooks_key(KEY_Z);
	}
	return true;
}
