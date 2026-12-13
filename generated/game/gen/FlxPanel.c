/* org/flixel/data/FlxPanel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxPanel_gvt = {
	.FlxCore_update = (void *)FlxPanel_update,
	.FlxCore_render = (void *)FlxPanel_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxPanel_gcRefs[] = {
	{(uint16_t)offsetof(FlxPanel, last), 0},
	{(uint16_t)offsetof(FlxPanel, scrollFactor), 0},
	{(uint16_t)offsetof(FlxPanel, _close), 0},
	{(uint16_t)offsetof(FlxPanel, _digg), 0},
	{(uint16_t)offsetof(FlxPanel, _gameTitle), 0},
	{(uint16_t)offsetof(FlxPanel, _payPalID), 0},
	{(uint16_t)offsetof(FlxPanel, _donate), 0},
	{(uint16_t)offsetof(FlxPanel, ImgClose), 0},
	{(uint16_t)offsetof(FlxPanel, _topBar), 0},
	{(uint16_t)offsetof(FlxPanel, _caption), 0},
	{(uint16_t)offsetof(FlxPanel, _twitter), 0},
	{(uint16_t)offsetof(FlxPanel, _delicious), 0},
	{(uint16_t)offsetof(FlxPanel, _stumble), 0},
	{(uint16_t)offsetof(FlxPanel, ImgDelicious), 0},
	{(uint16_t)offsetof(FlxPanel, ImgTwitter), 0},
	{(uint16_t)offsetof(FlxPanel, _mainBar), 0},
	{(uint16_t)offsetof(FlxPanel, _gameURL), 0},
	{(uint16_t)offsetof(FlxPanel, ImgStumble), 0},
	{(uint16_t)offsetof(FlxPanel, ImgReddit), 0},
	{(uint16_t)offsetof(FlxPanel, ImgDigg), 0},
	{(uint16_t)offsetof(FlxPanel, _bottomBar), 0},
	{(uint16_t)offsetof(FlxPanel, ImgDonate), 0},
	{(uint16_t)offsetof(FlxPanel, _reddit), 0},
};
const As3Class FlxPanel_class = {
	"FlxPanel", &FlxCore_class, (void *(*)(void))FlxPanel_new,
	.gvt = &FlxPanel_gvt,
	.gcRefs = FlxPanel_gcRefs,
	.gcRefCount = 23,
};

FlxPanel *FlxPanel_new(void)
{
	FlxPanel *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPanel_class;
	self->y = NAN;
	self->x = NAN;
	self->_flickerTimer = NAN;
	self->_ty = NAN;
	self->_payPalAmount = NAN;
	self->_s = NAN;
	FlxPanel_ctor(self);
	return self;
}

void FlxPanel_ctor(FlxPanel *self)
{
	FlxSprite *_t1;
	int32_t _t2;
	FlxSprite *_t3;
	int32_t _t4;
	FlxSprite *_t5;
	int32_t _t6;
	FlxSprite *_t7;
	int32_t _t8;
	FlxSprite *_t9;
	int32_t _t10;
	FlxSprite *_t11;
	int32_t _t12;
	FlxSprite *_t13;
	AS3_STORE_FIELD(const void *, self, self->ImgClose, &FlxPanel_ImgClose_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDelicious, &FlxPanel_ImgDelicious_class);
	AS3_STORE_FIELD(const void *, self, self->ImgTwitter, &FlxPanel_ImgTwitter_class);
	AS3_STORE_FIELD(const void *, self, self->ImgStumble, &FlxPanel_ImgStumble_class);
	AS3_STORE_FIELD(const void *, self, self->ImgReddit, &FlxPanel_ImgReddit_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDigg, &FlxPanel_ImgDigg_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDonate, &FlxPanel_ImgDonate_class);
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->y = (-21);
	self->_ty = self->y;
	self->_closed = false;
	self->_initialized = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->_topBar, FlxSprite_new(NULL, 0, 0, false, false, FlxG_width, 1, 2147483647, false));
	(AS3_NN(FlxSprite *, self->_topBar)->scrollFactor)->x = 0;
	(AS3_NN(FlxSprite *, self->_topBar)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->_mainBar, FlxSprite_new(NULL, 0, 0, false, false, FlxG_width, 19, 2130706432, false));
	(AS3_NN(FlxSprite *, self->_mainBar)->scrollFactor)->x = 0;
	(AS3_NN(FlxSprite *, self->_mainBar)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->_bottomBar, FlxSprite_new(NULL, 0, 0, false, false, FlxG_width, 1, 2147483647, false));
	(AS3_NN(FlxSprite *, self->_bottomBar)->scrollFactor)->x = 0;
	(AS3_NN(FlxSprite *, self->_bottomBar)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_donate, (_t1 = FlxSprite_new(self->ImgDonate, 0, 0, false, false, 0, 0, 4294967295u, false), FlxButton_new(3, 0, _t1, any_fn(self, (void *)FlxPanel_onDonate), NULL, NULL, NULL)));
	(AS3_NN(FlxButton *, self->_donate)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, self->_donate)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_stumble, (_t2 = AS3_INT((((((((Number)FlxG_width / 2) - 6) - 13) - 6) - 13) - 6)), _t3 = FlxSprite_new(self->ImgStumble, 0, 0, false, false, 0, 0, 4294967295u, false), FlxButton_new(_t2, 0, _t3, any_fn(self, (void *)FlxPanel_onStumble), NULL, NULL, NULL)));
	(AS3_NN(FlxButton *, self->_stumble)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, self->_stumble)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_digg, (_t4 = AS3_INT((((((Number)FlxG_width / 2) - 6) - 13) - 6)), _t5 = FlxSprite_new(self->ImgDigg, 0, 0, false, false, 0, 0, 4294967295u, false), FlxButton_new(_t4, 0, _t5, any_fn(self, (void *)FlxPanel_onDigg), NULL, NULL, NULL)));
	(AS3_NN(FlxButton *, self->_digg)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, self->_digg)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_reddit, (_t6 = AS3_INT((((Number)FlxG_width / 2) - 6)), _t7 = FlxSprite_new(self->ImgReddit, 0, 0, false, false, 0, 0, 4294967295u, false), FlxButton_new(_t6, 0, _t7, any_fn(self, (void *)FlxPanel_onReddit), NULL, NULL, NULL)));
	(AS3_NN(FlxButton *, self->_reddit)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, self->_reddit)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_delicious, (_t8 = AS3_INT(((((Number)FlxG_width / 2) + 7) + 6)), _t9 = FlxSprite_new(self->ImgDelicious, 0, 0, false, false, 0, 0, 4294967295u, false), FlxButton_new(_t8, 0, _t9, any_fn(self, (void *)FlxPanel_onDelicious), NULL, NULL, NULL)));
	(AS3_NN(FlxButton *, self->_delicious)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, self->_delicious)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_twitter, (_t10 = AS3_INT(((((((Number)FlxG_width / 2) + 7) + 6) + 12) + 6)), _t11 = FlxSprite_new(self->ImgTwitter, 0, 0, false, false, 0, 0, 4294967295u, false), FlxButton_new(_t10, 0, _t11, any_fn(self, (void *)FlxPanel_onTwitter), NULL, NULL, NULL)));
	(AS3_NN(FlxButton *, self->_twitter)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, self->_twitter)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxText *, self, self->_caption, FlxText_new(((Number)FlxG_width / 2), 0, AS3_UINT((((Number)FlxG_width / 2) - 19)), "", 16777215, NULL, 8, "right"));
	(AS3_NN(FlxText *, self->_caption)->scrollFactor)->x = 0;
	(AS3_NN(FlxText *, self->_caption)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_close, (_t12 = (int32_t)(uint32_t)(((int64_t)FlxG_width - 16)), _t13 = FlxSprite_new(self->ImgClose, 0, 0, false, false, 0, 0, 4294967295u, false), FlxButton_new(_t12, 0, _t13, any_fn(self, (void *)FlxPanel_onClose), NULL, NULL, NULL)));
	(AS3_NN(FlxButton *, self->_close)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, self->_close)->scrollFactor)->y = 0;
	FlxPanel_hide((FlxPanel *)self);
	self->_s = 50;
}

void FlxPanel_onDelicious(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_openURL(AS3_CAT("http://delicious.com/save?v=5&amp;noui&amp;jump=close&amp;url=", pkgfn_encodeURIComponent_call(self->_gameURL), "&amp;title=", pkgfn_encodeURIComponent_call(self->_gameTitle)));
}

void FlxPanel_init(FlxPanel *self, const char *param1, Number param2, const char *param3, const char *param4, const char *param5)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_payPalID, param1);
	if (as3_strlen(AS3_NN(const char *, self->_payPalID)) <= 0) {
		AS3_NN(FlxButton *, self->_donate)->visible = false;
	}
	self->_payPalAmount = param2;
	AS3_STORE_FIELD(const char *, self, self->_gameTitle, param3);
	AS3_STORE_FIELD(const char *, self, self->_gameURL, param4);
	FlxText_set_text(self->_caption, param5);
	self->_initialized = true;
}

void FlxPanel_onTwitter(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_openURL(AS3_CAT("http://twitter.com/home?status=Playing", pkgfn_encodeURIComponent_call(AS3_CAT(" ", self->_gameTitle, " - ", self->_gameURL))));
}

void FlxPanel_show(FlxPanel *self, bool param1)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_log(any_str("SUPPORT PANEL ERROR: Uninitialized.\nYou forgot to call FlxGame.setupSupportPanel()\nfrom your game constructor."));
		return;
	}
	if (self->_closed) {
		return;
	}
	if (param1) {
		self->y = (-21);
		self->_ty = (-1);
	} else {
		self->y = (Number)(FlxG_height);
		self->_ty = (Number)(((int64_t)FlxG_height - 20));
	}
	Mouse_show();
	self->visible = true;
}

void FlxPanel_onStumble(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_openURL(AS3_CAT("http://www.stumbleupon.com/submit?url=", pkgfn_encodeURIComponent_call(self->_gameURL)));
}

void FlxPanel_render(FlxPanel *self)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		return;
	}
	if (AS3_NN(FlxSprite *, self->_topBar)->visible) {
		V_FlxCore_render(self->_topBar);
	}
	if (AS3_NN(FlxSprite *, self->_mainBar)->visible) {
		V_FlxCore_render(self->_mainBar);
	}
	if (AS3_NN(FlxSprite *, self->_bottomBar)->visible) {
		V_FlxCore_render(self->_bottomBar);
	}
	if (AS3_NN(FlxButton *, self->_donate)->visible) {
		V_FlxCore_render(self->_donate);
	}
	if (AS3_NN(FlxButton *, self->_stumble)->visible) {
		V_FlxCore_render(self->_stumble);
	}
	if (AS3_NN(FlxButton *, self->_digg)->visible) {
		V_FlxCore_render(self->_digg);
	}
	if (AS3_NN(FlxButton *, self->_reddit)->visible) {
		V_FlxCore_render(self->_reddit);
	}
	if (AS3_NN(FlxButton *, self->_delicious)->visible) {
		V_FlxCore_render(self->_delicious);
	}
	if (AS3_NN(FlxButton *, self->_twitter)->visible) {
		V_FlxCore_render(self->_twitter);
	}
	if (AS3_NN(FlxText *, self->_caption)->visible) {
		V_FlxCore_render(self->_caption);
	}
	if (AS3_NN(FlxButton *, self->_close)->visible) {
		V_FlxCore_render(self->_close);
	}
}

void FlxPanel_onDigg(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_openURL(AS3_CAT("http://digg.com/submit?url=", pkgfn_encodeURIComponent_call(self->_gameURL), "&title=", pkgfn_encodeURIComponent_call(self->_gameTitle)));
}

void FlxPanel_onReddit(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_openURL(AS3_CAT("http://www.reddit.com/submit?url=", pkgfn_encodeURIComponent_call(self->_gameURL)));
}

void FlxPanel_onDonate(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_openURL(AS3_CAT("https://www.paypal.com/cgi-bin/webscr?cmd=_xclick&business=", pkgfn_encodeURIComponent_call(self->_payPalID), "&item_name=", pkgfn_encodeURIComponent_call(AS3_CAT(self->_gameTitle, " Contribution (", self->_gameURL)), ")&currency_code=USD&amount=", as3_num_str(self->_payPalAmount)));
}

void FlxPanel_update(FlxPanel *self)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		return;
	}
	if (self->_ty != self->y) {
		if (self->y < self->_ty) {
			self->y += (FlxG_elapsed * self->_s);
			if (self->y > self->_ty) {
				self->y = self->_ty;
			}
		} else {
			self->y -= (FlxG_elapsed * self->_s);
			if (self->y < self->_ty) {
				self->y = self->_ty;
			}
		}
	}
	if ((self->y <= (-21)) || (self->y > FlxG_height)) {
		self->visible = false;
	}
	AS3_NN(FlxSprite *, self->_topBar)->y = self->y;
	AS3_NN(FlxSprite *, self->_mainBar)->y = (self->y + 1);
	AS3_NN(FlxSprite *, self->_bottomBar)->y = (self->y + 20);
	AS3_NN(FlxButton *, self->_donate)->y = (self->y + 4);
	AS3_NN(FlxButton *, self->_stumble)->y = (self->y + 4);
	AS3_NN(FlxButton *, self->_digg)->y = (self->y + 4);
	AS3_NN(FlxButton *, self->_reddit)->y = (self->y + 4);
	AS3_NN(FlxButton *, self->_delicious)->y = (self->y + 5);
	AS3_NN(FlxButton *, self->_twitter)->y = (self->y + 4);
	AS3_NN(FlxText *, self->_caption)->y = (self->y + 4);
	AS3_NN(FlxButton *, self->_close)->y = (self->y + 4);
	if (AS3_NN(FlxButton *, self->_donate)->active) {
		V_FlxCore_update(self->_donate);
	}
	if (AS3_NN(FlxButton *, self->_stumble)->active) {
		V_FlxCore_update(self->_stumble);
	}
	if (AS3_NN(FlxButton *, self->_digg)->active) {
		V_FlxCore_update(self->_digg);
	}
	if (AS3_NN(FlxButton *, self->_reddit)->active) {
		V_FlxCore_update(self->_reddit);
	}
	if (AS3_NN(FlxButton *, self->_delicious)->active) {
		V_FlxCore_update(self->_delicious);
	}
	if (AS3_NN(FlxButton *, self->_twitter)->active) {
		V_FlxCore_update(self->_twitter);
	}
	if (AS3_NN(FlxText *, self->_caption)->active) {
		V_FlxCore_update(self->_caption);
	}
	if (AS3_NN(FlxButton *, self->_close)->active) {
		V_FlxCore_update(self->_close);
	}
}

void FlxPanel_hide(FlxPanel *self)
{
	AS3_SELF(self);
	if (self->y < 0) {
		self->_ty = (-21);
	} else {
		self->_ty = (Number)(FlxG_height);
	}
	Mouse_hide();
	self->visible = false;
}

void FlxPanel_onClose(FlxPanel *self)
{
	AS3_SELF(self);
	self->_closed = true;
	FlxPanel_hide((FlxPanel *)self);
}

void FlxPanel_static_init(void)
{
}
