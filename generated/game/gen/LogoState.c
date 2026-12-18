/* xplor/LogoState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LogoState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_update = (void *)LogoState_update,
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
static const As3GcRef LogoState_gcRefs[] = {
	{(uint16_t)offsetof(LogoState, _listeners), 1},
	{(uint16_t)offsetof(LogoState, _dispatchTarget), 1},
	{(uint16_t)offsetof(LogoState, name), 0},
	{(uint16_t)offsetof(LogoState, _mask), 0},
	{(uint16_t)offsetof(LogoState, _maskOwner), 0},
	{(uint16_t)offsetof(LogoState, _parent), 0},
	{(uint16_t)offsetof(LogoState, loadedBy), 0},
	{(uint16_t)offsetof(LogoState, blendMode), 0},
	{(uint16_t)offsetof(LogoState, filters), 0},
	{(uint16_t)offsetof(LogoState, scrollRect), 0},
	{(uint16_t)offsetof(LogoState, opaqueBackground), 1},
	{(uint16_t)offsetof(LogoState, accessibilityProperties), 1},
	{(uint16_t)offsetof(LogoState, scale9Grid), 0},
	{(uint16_t)offsetof(LogoState, _clipBd), 0},
	{(uint16_t)offsetof(LogoState, _filterBd), 0},
	{(uint16_t)offsetof(LogoState, _cacheBd), 0},
	{(uint16_t)offsetof(LogoState, _ct), 0},
	{(uint16_t)offsetof(LogoState, focusRect), 1},
	{(uint16_t)offsetof(LogoState, contextMenu), 1},
	{(uint16_t)offsetof(LogoState, _children), 0},
	{(uint16_t)offsetof(LogoState, hitArea), 0},
	{(uint16_t)offsetof(LogoState, soundTransform), 1},
	{(uint16_t)offsetof(LogoState, _graphics), 0},
	{(uint16_t)offsetof(LogoState, _layer), 0},
	{(uint16_t)offsetof(LogoState, bloop), 0},
	{(uint16_t)offsetof(LogoState, insBtn), 0},
	{(uint16_t)offsetof(LogoState, logoBitmap), 0},
	{(uint16_t)offsetof(LogoState, stBtn), 0},
	{(uint16_t)offsetof(LogoState, tileMap), 0},
	{(uint16_t)offsetof(LogoState, LogoImage), 0},
	{(uint16_t)offsetof(LogoState, kitty), 0},
	{(uint16_t)offsetof(LogoState, title), 0},
	{(uint16_t)offsetof(LogoState, PlayerImage), 0},
	{(uint16_t)offsetof(LogoState, texts), 0},
	{(uint16_t)offsetof(LogoState, KittyImage), 0},
	{(uint16_t)offsetof(LogoState, robot), 0},
	{(uint16_t)offsetof(LogoState, bloop1), 0},
	{(uint16_t)offsetof(LogoState, bloop2), 0},
	{(uint16_t)offsetof(LogoState, bloop3), 0},
	{(uint16_t)offsetof(LogoState, bloop4), 0},
	{(uint16_t)offsetof(LogoState, bloop5), 0},
	{(uint16_t)offsetof(LogoState, bloop6), 0},
	{(uint16_t)offsetof(LogoState, TilesImage), 0},
};
const As3Class LogoState_class = {
	"LogoState", &FlxState_class, (void *(*)(void))LogoState_new,
	.gvt = &LogoState_gvt,
	.gcRefs = LogoState_gcRefs,
	.gcRefCount = 43,
};

LogoState *LogoState_new(void)
{
	if (!LogoState_inited)
		LogoState_static_init();
	LogoState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LogoState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->ticker = NAN;
	self->logoX = NAN;
	self->kdx = NAN;
	self->kdy = NAN;
	self->textClock = NAN;
	self->ky = NAN;
	self->kx = NAN;
	LogoState_ctor(self);
	return self;
}

void LogoState_ctor(LogoState *self)
{
	As3List *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	As3List *_t1;
	int32_t _t2;
	FlxText *_t3;
	AS3_STORE_FIELD(const void *, self, self->LogoImage, &LogoState_LogoImage_class);
	AS3_STORE_FIELD(const void *, self, self->PlayerImage, &LogoState_PlayerImage_class);
	AS3_STORE_FIELD(const void *, self, self->KittyImage, &LogoState_KittyImage_class);
	AS3_STORE_FIELD(const void *, self, self->bloop1, &LogoState_bloop1_class);
	AS3_STORE_FIELD(const void *, self, self->bloop2, &LogoState_bloop2_class);
	AS3_STORE_FIELD(const void *, self, self->bloop3, &LogoState_bloop3_class);
	AS3_STORE_FIELD(const void *, self, self->bloop4, &LogoState_bloop4_class);
	AS3_STORE_FIELD(const void *, self, self->bloop5, &LogoState_bloop5_class);
	AS3_STORE_FIELD(const void *, self, self->bloop6, &LogoState_bloop6_class);
	AS3_STORE_FIELD(const void *, self, self->TilesImage, &LogoState_TilesImage_class);
	SUPER(FlxState_ctor((FlxState *)self));
	AS3_STORE_FIELD(Bitmap *, self, self->logoBitmap, AS3_AS(any_to_inst(as3_newv(self->LogoImage, 0, NULL)), Bitmap));
	AS3_NN(Bitmap *, self->logoBitmap)->x = 640;
	AS3_NN(Bitmap *, self->logoBitmap)->y = ((Number)(((int64_t)480 - 124)) / 2);
	self->logoX = 640;
	LogoState_LoadTitleMap((LogoState *)self);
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
	self->ticker = 0;
	AS3_STORE_FIELD(As3List *, self, self->bloop, LIST(any_classref(self->bloop1), any_classref(self->bloop2), any_classref(self->bloop3), any_classref(self->bloop4), any_classref(self->bloop5), any_classref(self->bloop6)));
	AS3_STORE_FIELD(As3List *, self, self->texts, List_new());
	_loc1_ = LIST(any_str("FREE"), any_str("INTERNET"), any_str("GAMES"), any_str("TO"), any_str("THE"), any_str("MAX"));
	_loc2_ = LIST(any_num(60), any_num(90), any_num(145), any_num(182), any_num(203), any_num(231));
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, _loc1_)))) {
		_t1 = self->texts, _t2 = _loc3_, _t3 = FlxText_new(any_to_num(List_get(_loc2_, _loc3_)), 150, 100, any_coerce_str(List_get(_loc1_, _loc3_)), 4294967295u, NULL, 8, "left"), List_set(_t1, _t2, any_obj(_t3));
		AS3_NN(FlxText *, (AS3_AS(any_to_inst(List_get(self->texts, _loc3_)), FlxText)))->exists = false;
		(AS3_NN(FlxText *, (AS3_AS(any_to_inst(List_get(self->texts, _loc3_)), FlxText)))->scrollFactor)->x = 0;
		FlxState_add((FlxState *)self, (FlxCore *)AS3_AS(any_to_inst(List_get(self->texts, _loc3_)), FlxText));
		_loc3_++;
	}
	self->textsUp = 0;
	self->textClock = 0;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)self->logoBitmap);
}

void LogoState_update(LogoState *self)
{
	Any _t1;
	AS3_SELF(self);
	if (self->logoX > ((Number)(((int64_t)640 - 625)) / 2)) {
		self->logoX -= (FlxG_elapsed * 400);
		AS3_NN(Bitmap *, self->logoBitmap)->x = self->logoX;
	} else {
		self->textClock += FlxG_elapsed;
		if (self->textClock > 0.25) {
			self->textClock -= 0.25;
			if (self->textsUp < 6) {
				AS3_NN(FlxText *, (AS3_AS(any_to_inst(List_get(self->texts, self->textsUp)), FlxText)))->exists = true;
				(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(((_t1 = List_get(self->bloop, self->textsUp)), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL), 0.5, false);
			}
			++self->textsUp;
		}
	}
	if (self->textsUp >= 15) {
		AS3_NN(Bitmap *, self->logoBitmap)->alpha *= 0.9;
	}
	if (self->textsUp == 15) {
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_fade(4278190080u, 0.5, any_fn(self, (void *)LogoState_onFade), false);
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

void LogoState_LoadTitleMap(LogoState *self)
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

void LogoState_onFade(LogoState *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)self->logoBitmap);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(&TitleState_class);
}

bool LogoState_inited;
void LogoState_static_init(void)
{
	if (LogoState_inited)
		return;
	LogoState_inited = true;
	FlxState_static_init();
}
