/* xplor/TitleState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

MyKong *TitleState_kong;

static const GameVT TitleState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_update = (void *)TitleState_update,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef TitleState_gcRefs[] = {
	{(uint16_t)offsetof(TitleState, _listeners), 1},
	{(uint16_t)offsetof(TitleState, _dispatchTarget), 1},
	{(uint16_t)offsetof(TitleState, name), 0},
	{(uint16_t)offsetof(TitleState, _mask), 0},
	{(uint16_t)offsetof(TitleState, _maskOwner), 0},
	{(uint16_t)offsetof(TitleState, _parent), 0},
	{(uint16_t)offsetof(TitleState, loadedBy), 0},
	{(uint16_t)offsetof(TitleState, blendMode), 0},
	{(uint16_t)offsetof(TitleState, filters), 0},
	{(uint16_t)offsetof(TitleState, scrollRect), 0},
	{(uint16_t)offsetof(TitleState, opaqueBackground), 1},
	{(uint16_t)offsetof(TitleState, accessibilityProperties), 1},
	{(uint16_t)offsetof(TitleState, scale9Grid), 0},
	{(uint16_t)offsetof(TitleState, _clipBd), 0},
	{(uint16_t)offsetof(TitleState, _filterBd), 0},
	{(uint16_t)offsetof(TitleState, _cacheBd), 0},
	{(uint16_t)offsetof(TitleState, _ct), 0},
	{(uint16_t)offsetof(TitleState, focusRect), 1},
	{(uint16_t)offsetof(TitleState, contextMenu), 1},
	{(uint16_t)offsetof(TitleState, _children), 0},
	{(uint16_t)offsetof(TitleState, hitArea), 0},
	{(uint16_t)offsetof(TitleState, soundTransform), 1},
	{(uint16_t)offsetof(TitleState, _graphics), 0},
	{(uint16_t)offsetof(TitleState, _layer), 0},
	{(uint16_t)offsetof(TitleState, TitleImage), 0},
	{(uint16_t)offsetof(TitleState, CursorImage), 0},
	{(uint16_t)offsetof(TitleState, BtnOffImage), 0},
	{(uint16_t)offsetof(TitleState, btn_off), 0},
	{(uint16_t)offsetof(TitleState, titleSong), 0},
	{(uint16_t)offsetof(TitleState, insBtn), 0},
	{(uint16_t)offsetof(TitleState, BtnOnBigImage), 0},
	{(uint16_t)offsetof(TitleState, btn_onbig), 0},
	{(uint16_t)offsetof(TitleState, btn_on), 0},
	{(uint16_t)offsetof(TitleState, moreText), 0},
	{(uint16_t)offsetof(TitleState, InvisBtn2Image), 0},
	{(uint16_t)offsetof(TitleState, btn_off2), 0},
	{(uint16_t)offsetof(TitleState, InvisBtnImage), 0},
	{(uint16_t)offsetof(TitleState, btn2Txt), 0},
	{(uint16_t)offsetof(TitleState, stBtn), 0},
	{(uint16_t)offsetof(TitleState, copyText), 0},
	{(uint16_t)offsetof(TitleState, tileMap), 0},
	{(uint16_t)offsetof(TitleState, moreGamesBtn), 0},
	{(uint16_t)offsetof(TitleState, hamumuBtn), 0},
	{(uint16_t)offsetof(TitleState, btn_on2), 0},
	{(uint16_t)offsetof(TitleState, title), 0},
	{(uint16_t)offsetof(TitleState, PlayerImage), 0},
	{(uint16_t)offsetof(TitleState, KittyImage), 0},
	{(uint16_t)offsetof(TitleState, petterBtn), 0},
	{(uint16_t)offsetof(TitleState, kitty), 0},
	{(uint16_t)offsetof(TitleState, BtnOnImage), 0},
	{(uint16_t)offsetof(TitleState, robot), 0},
	{(uint16_t)offsetof(TitleState, BtnOffBigImage), 0},
	{(uint16_t)offsetof(TitleState, petterText), 0},
	{(uint16_t)offsetof(TitleState, btn1Txt), 0},
	{(uint16_t)offsetof(TitleState, TilesImage), 0},
	{(uint16_t)offsetof(TitleState, btn_invis1), 0},
	{(uint16_t)offsetof(TitleState, btn_invis2), 0},
	{(uint16_t)offsetof(TitleState, btn_offbig), 0},
};
const As3Class TitleState_class = {
	"TitleState", &FlxState_class, (void *(*)(void))TitleState_new,
	.gvt = &TitleState_gvt,
	.gcRefs = TitleState_gcRefs,
	.gcRefCount = 58,
};

TitleState *TitleState_new(void)
{
	if (!TitleState_inited)
		TitleState_static_init();
	TitleState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TitleState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->ticker = NAN;
	self->kdx = NAN;
	self->kdy = NAN;
	self->kx = NAN;
	self->ky = NAN;
	TitleState_ctor(self);
	return self;
}

void TitleState_ctor(TitleState *self)
{
	AS3_STORE_FIELD(const void *, self, self->TitleImage, &TitleState_TitleImage_class);
	AS3_STORE_FIELD(const void *, self, self->CursorImage, &TitleState_CursorImage_class);
	AS3_STORE_FIELD(const void *, self, self->BtnOffImage, &TitleState_BtnOffImage_class);
	AS3_STORE_FIELD(const void *, self, self->titleSong, &TitleState_titleSong_class);
	AS3_STORE_FIELD(const void *, self, self->BtnOnBigImage, &TitleState_BtnOnBigImage_class);
	AS3_STORE_FIELD(const void *, self, self->InvisBtn2Image, &TitleState_InvisBtn2Image_class);
	AS3_STORE_FIELD(const void *, self, self->InvisBtnImage, &TitleState_InvisBtnImage_class);
	AS3_STORE_FIELD(const void *, self, self->PlayerImage, &TitleState_PlayerImage_class);
	AS3_STORE_FIELD(const void *, self, self->KittyImage, &TitleState_KittyImage_class);
	AS3_STORE_FIELD(const void *, self, self->BtnOnImage, &TitleState_BtnOnImage_class);
	AS3_STORE_FIELD(const void *, self, self->BtnOffBigImage, &TitleState_BtnOffBigImage_class);
	AS3_STORE_FIELD(const void *, self, self->TilesImage, &TitleState_TilesImage_class);
	SUPER(FlxState_ctor((FlxState *)self));
	if (as3_streq(Version_v, "Kong")) {
		TitleState_kong = NULL;
	}
	if (as3_streq(Version_v, "Gameshed")) {
		GameShedAchievement_Init(DisplayObject_get_root((DisplayObject *)FlxG__game), "sdbhcqvj2475f3");
	}
	TitleState_LoadTitleMap((TitleState *)self);
	if ((FlxG_music == NULL) || !(AS3_NN(FlxSound *, FlxG_music)->active)) {
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_playMusic(self->titleSong, 1);
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->title, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxSprite_new(self->TitleImage, AS3_INT((160 - ((Number)164 / 2))), 10, false, false, 0, 0, 4294967295u, false)), FlxSprite));
	(AS3_NN(FlxSprite *, self->title)->scrollFactor)->x = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->robot, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxSprite_new(self->PlayerImage, 20, 208, true, false, 0, 0, 4294967295u, false)), FlxSprite));
	(AS3_NN(FlxSprite *, self->robot)->scrollFactor)->x = 0;
	FlxSprite_addAnimation((FlxSprite *)self->robot, "go", LIST(any_num(1), any_num(2)), 10, true);
	FlxSprite_play((FlxSprite *)self->robot, "go", false);
	AS3_STORE_FIELD(FlxSprite *, self, self->kitty, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxSprite_new(self->KittyImage, 280, 188, false, false, 0, 0, 4294967295u, false)), FlxSprite));
	(AS3_NN(FlxSprite *, self->kitty)->scrollFactor)->x = 0;
	self->kx = 280;
	self->ky = 188;
	self->kdx = 0;
	self->kdy = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_off, FlxSprite_new(self->BtnOffImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_on, FlxSprite_new(self->BtnOnImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_off2, FlxSprite_new(self->BtnOffImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_on2, FlxSprite_new(self->BtnOnImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_offbig, FlxSprite_new(self->BtnOffBigImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_onbig, FlxSprite_new(self->BtnOnBigImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_invis1, FlxSprite_new(self->InvisBtnImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_invis2, FlxSprite_new(self->InvisBtn2Image, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxText *, self, self->btn1Txt, FlxText_new(0, 5, 64, "Play Game", 16777215, NULL, 8, "center"));
	AS3_STORE_FIELD(FlxText *, self, self->btn2Txt, FlxText_new(0, 5, 64, "Huh!?", 16777215, NULL, 8, "center"));
	AS3_STORE_FIELD(FlxText *, self, self->moreText, FlxText_new((-1), 5, 184, "Play More Games at Maxgames.com", 16777215, NULL, 8, "center"));
	AS3_STORE_FIELD(FlxButton *, self, self->stBtn, FlxButton_new(48, 140, self->btn_off, any_fn(self, (void *)TitleState_StartClick), self->btn_on, self->btn1Txt, NULL));
	(AS3_NN(FlxButton *, self->stBtn)->scrollFactor)->x = 0;
	FlxState_add((FlxState *)self, (FlxCore *)self->stBtn);
	AS3_STORE_FIELD(FlxButton *, self, self->insBtn, FlxButton_new(208, 140, self->btn_off2, any_fn(self, (void *)TitleState_InsClick), self->btn_on2, self->btn2Txt, NULL));
	(AS3_NN(FlxButton *, self->insBtn)->scrollFactor)->x = 0;
	FlxState_add((FlxState *)self, (FlxCore *)self->insBtn);
	AS3_STORE_FIELD(FlxButton *, self, self->moreGamesBtn, FlxButton_new(68, 180, self->btn_offbig, any_fn(self, (void *)TitleState_MoreClick), self->btn_onbig, self->moreText, NULL));
	(AS3_NN(FlxButton *, self->moreGamesBtn)->scrollFactor)->x = 0;
	FlxState_add((FlxState *)self, (FlxCore *)self->moreGamesBtn);
	self->ticker = 0;
	AS3_STORE_FIELD(FlxText *, self, self->copyText, FlxText_new(0, 0, 171, "Copyright 2010, Hamumu Software", 16777215, NULL, 8, "left"));
	AS3_STORE_FIELD(FlxButton *, self, self->hamumuBtn, FlxButton_new(0, 228, self->btn_invis1, any_fn(self, (void *)TitleState_HamumuClick), NULL, self->copyText, NULL));
	(AS3_NN(FlxButton *, self->hamumuBtn)->scrollFactor)->x = 0;
	FlxState_add((FlxState *)self, (FlxCore *)self->hamumuBtn);
	AS3_STORE_FIELD(FlxText *, self, self->petterText, FlxText_new(0, 0, 90, "Music by DrPetter", 16777215, NULL, 8, "right"));
	AS3_STORE_FIELD(FlxButton *, self, self->petterBtn, FlxButton_new(230, 228, self->btn_invis2, any_fn(self, (void *)TitleState_PetterClick), NULL, self->petterText, NULL));
	(AS3_NN(FlxButton *, self->petterBtn)->scrollFactor)->x = 0;
	FlxState_add((FlxState *)self, (FlxCore *)self->petterBtn);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_showCursor(self->CursorImage);
}

void TitleState_onFade(TitleState *self)
{
	AS3_SELF(self);
	if (self->goto_ == 0) {
		V_FlxCore_destroy(FlxG_music);
		Version_kills = 0;
		Version_deaths = 0;
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(&PlayState_class);
	} else {
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(&InstrState_class);
	}
}

void TitleState_MoreClick(TitleState *self)
{
	URLRequest *_t1;
	AS3_SELF(self);
	_t1 = URLRequest_new("http://maxgames.com"), pkgfn_navigateToURL_call(_t1, "_blank");
}

void TitleState_LoadTitleMap(TitleState *self)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	As3List *_loc1_ = NULL;
	As3List *_t1;
	Number _t2;
	Number _t3;
	Number _t4;
	const char *_t5;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc1_ = List_new();
	_loc3_ = 0;
	while (_loc3_ < 15) {
		_loc2_ = 0;
		while (_loc2_ < 22) {
			if (_loc3_ < 14) {
				List_setN(_loc1_, (_loc2_ + ((Number)_loc3_ * 22)), any_num(((26 + as3_mod(_loc2_, 2)) + (2 * (as3_mod(_loc3_, 2))))));
			} else {
				_t1 = _loc1_, _t2 = (_loc2_ + ((Number)_loc3_ * 22)), _t4 = (_t3 = (51 + as3_mod(_loc2_, 2)), (_t3 + ((Number)(int32_t)((_loc3_ == 15)) * 2))), List_setN(_t1, _t2, any_num(_t4));
			}
			_loc2_++;
		}
		_loc3_++;
	}
	AS3_STORE_FIELD(FlxTilemap *, self, self->tileMap, (_t5 = FlxTilemap_arrayToCSV(_loc1_, 22), FlxTilemap_new(_t5, self->TilesImage, 16, 50, 1)));
	FlxState_add((FlxState *)self, (FlxCore *)self->tileMap);
	FlxG_scroll->x = 0;
	FlxG_scroll->y = 0;
}

void TitleState_HamumuClick(TitleState *self)
{
	URLRequest *_t1;
	AS3_SELF(self);
	_t1 = URLRequest_new("http://hamumu.com"), pkgfn_navigateToURL_call(_t1, "_blank");
}

void TitleState_PetterClick(TitleState *self)
{
	URLRequest *_t1;
	AS3_SELF(self);
	_t1 = URLRequest_new("http://drpetter.se"), pkgfn_navigateToURL_call(_t1, "_blank");
}

void TitleState_StartClick(TitleState *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_fade(4278190080u, 0.5, any_fn(self, (void *)TitleState_onFade), false);
	self->goto_ = 0;
}

void TitleState_update(TitleState *self)
{
	AS3_SELF(self);
	if (as3_streq(Version_v, "Kong") && (TitleState_kong == NULL)) {
		TitleState_kong = MyKong_new();
	}
	if (AS3_NN(FlxKeyboard *, FlxG_keys)->Z || AS3_NN(FlxKeyboard *, FlxG_keys)->Y) {
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_fade(4278190080u, 0.5, any_fn(self, (void *)TitleState_onFade), false);
		self->goto_ = 0;
	}
	if (self->kx < 300) {
		self->kdx += 0.02;
	}
	if (self->kx > 300) {
		self->kdx -= 0.02;
	}
	if (self->ky < 180) {
		self->kdy += 0.02;
	}
	if (self->ky > 180) {
		self->kdy -= 0.02;
	}
	self->kx += self->kdx;
	self->ky += self->kdy;
	AS3_NN(FlxSprite *, self->kitty)->x = self->kx;
	AS3_NN(FlxSprite *, self->kitty)->y = self->ky;
	self->ticker += FlxG_elapsed;
	while (self->ticker >= 0.07) {
		--FlxG_scroll->x;
		if (FlxG_scroll->x < (-31)) {
			FlxG_scroll->x += 32;
		}
		self->ticker -= 0.07;
	}
	SUPER(FlxState_update((FlxState *)self));
}

void TitleState_InsClick(TitleState *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_fade(4278190080u, 0.5, any_fn(self, (void *)TitleState_onFade), false);
	self->goto_ = 1;
}

bool TitleState_inited;
void TitleState_static_init(void)
{
	if (TitleState_inited)
		return;
	TitleState_inited = true;
	FlxState_static_init();
}
