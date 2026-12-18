/* xplor/InstrState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT InstrState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_update = (void *)InstrState_update,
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
static const As3GcRef InstrState_gcRefs[] = {
	{(uint16_t)offsetof(InstrState, _listeners), 1},
	{(uint16_t)offsetof(InstrState, _dispatchTarget), 1},
	{(uint16_t)offsetof(InstrState, name), 0},
	{(uint16_t)offsetof(InstrState, _mask), 0},
	{(uint16_t)offsetof(InstrState, _maskOwner), 0},
	{(uint16_t)offsetof(InstrState, _parent), 0},
	{(uint16_t)offsetof(InstrState, loadedBy), 0},
	{(uint16_t)offsetof(InstrState, blendMode), 0},
	{(uint16_t)offsetof(InstrState, filters), 0},
	{(uint16_t)offsetof(InstrState, scrollRect), 0},
	{(uint16_t)offsetof(InstrState, opaqueBackground), 1},
	{(uint16_t)offsetof(InstrState, accessibilityProperties), 1},
	{(uint16_t)offsetof(InstrState, scale9Grid), 0},
	{(uint16_t)offsetof(InstrState, _clipBd), 0},
	{(uint16_t)offsetof(InstrState, _filterBd), 0},
	{(uint16_t)offsetof(InstrState, _cacheBd), 0},
	{(uint16_t)offsetof(InstrState, _ct), 0},
	{(uint16_t)offsetof(InstrState, focusRect), 1},
	{(uint16_t)offsetof(InstrState, contextMenu), 1},
	{(uint16_t)offsetof(InstrState, _children), 0},
	{(uint16_t)offsetof(InstrState, hitArea), 0},
	{(uint16_t)offsetof(InstrState, soundTransform), 1},
	{(uint16_t)offsetof(InstrState, _graphics), 0},
	{(uint16_t)offsetof(InstrState, _layer), 0},
	{(uint16_t)offsetof(InstrState, BtnOnImage), 0},
	{(uint16_t)offsetof(InstrState, btn_on), 0},
	{(uint16_t)offsetof(InstrState, btn), 0},
	{(uint16_t)offsetof(InstrState, CursorImage), 0},
	{(uint16_t)offsetof(InstrState, BtnOffImage), 0},
	{(uint16_t)offsetof(InstrState, btnText), 0},
	{(uint16_t)offsetof(InstrState, btn_off), 0},
	{(uint16_t)offsetof(InstrState, TilesImage), 0},
	{(uint16_t)offsetof(InstrState, map), 0},
};
const As3Class InstrState_class = {
	"InstrState", &FlxState_class, (void *(*)(void))InstrState_new,
	.gvt = &InstrState_gvt,
	.gcRefs = InstrState_gcRefs,
	.gcRefCount = 33,
};

InstrState *InstrState_new(void)
{
	if (!InstrState_inited)
		InstrState_static_init();
	InstrState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &InstrState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	InstrState_ctor(self);
	return self;
}

void InstrState_ctor(InstrState *self)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	As3List *_loc1_ = NULL;
	const char *_t1;
	Number _t2;
	Number _t3;
	uint32_t _t4;
	const char *_t5;
	AS3_STORE_FIELD(const void *, self, self->BtnOnImage, &InstrState_BtnOnImage_class);
	AS3_STORE_FIELD(const void *, self, self->CursorImage, &InstrState_CursorImage_class);
	AS3_STORE_FIELD(const void *, self, self->BtnOffImage, &InstrState_BtnOffImage_class);
	AS3_STORE_FIELD(const void *, self, self->TilesImage, &InstrState_TilesImage_class);
	_loc2_ = 0;
	_loc3_ = 0;
	SUPER(FlxState_ctor((FlxState *)self));
	_loc1_ = List_new();
	_loc3_ = 0;
	while (_loc3_ < 15) {
		_loc2_ = 0;
		while (_loc2_ < 20) {
			List_setN(_loc1_, (_loc2_ + ((Number)_loc3_ * 20)), any_num(0));
			_loc2_++;
		}
		_loc3_++;
	}
	AS3_STORE_FIELD(FlxTilemap *, self, self->map, (_t1 = FlxTilemap_arrayToCSV(_loc1_, 20), FlxTilemap_new(_t1, self->TilesImage, 16, 1, 1)));
	FlxState_add((FlxState *)self, (FlxCore *)self->map);
	InstrState_ItemDesc((InstrState *)self, 4, 0, 3, "Jump Jets", NativeText_lang("InstrState.InstrState#2", "Press Z to jump"));
	InstrState_ItemDesc((InstrState *)self, 5, 10, 3, "Blaster", NativeText_lang("InstrState.InstrState#4", "Press X to shoot lazorz"));
	InstrState_ItemDesc((InstrState *)self, 7, 0, 5, "Super Jump Jets", "Jump again in midair");
	InstrState_ItemDesc((InstrState *)self, 15, 10, 5, "Super Blaster", NativeText_lang("InstrState.InstrState#8", "Hold X for insane blasting"));
	InstrState_ItemDesc((InstrState *)self, 8, 0, 7, "Rocket Riser", NativeText_lang("InstrState.InstrState#10", "Down+Z to rocket upwards"));
	InstrState_ItemDesc((InstrState *)self, 9, 10, 7, "Dash Rocket", "Double-tap forward to zip");
	InstrState_ItemDesc((InstrState *)self, 25, 0, 9, "Mega Missile", NativeText_lang("InstrState.InstrState#14", "Down+X to fire missiles"));
	InstrState_ItemDesc((InstrState *)self, 11, 10, 9, "Red Key", "Not a boxing glove");
	InstrState_ItemDesc((InstrState *)self, 12, 0, 11, "Green Key", "Opens green gates");
	InstrState_ItemDesc((InstrState *)self, 13, 10, 11, "Blue Key", "MYSTERY EFFECT!!!");
	FlxG_scroll->x = 4;
	FlxG_scroll->y = 16;
	FlxState_add((FlxState *)self, (FlxCore *)(_t2 = (-4), _t3 = (Number)(((int64_t)20 - 16)), _t4 = FlxG_width, _t5 = NativeText_lang("InstrState.InstrState#21", "Find the kitty!  Arrow keys steer your robot."), FlxText_new(_t2, _t3, _t4, _t5, 4294967295u, NULL, 8, "center")));
	FlxState_add((FlxState *)self, (FlxCore *)FlxText_new((-4), (Number)(((int64_t)30 - 16)), FlxG_width, "Collect power-ups to avoid being totally obsolete.", 4294967295u, NULL, 8, "center"));
	FlxState_add((FlxState *)self, (FlxCore *)FlxText_new((-4), (Number)(((int64_t)40 - 16)), FlxG_width, "Dying adds :20 to your time.  Blast aliens to subtract :01.", 4294967295u, NULL, 8, "center"));
	AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxText_new((-4), (-16), FlxG_width, "Instructions", 4294967295u, NULL, 16, "center")), FlxText);
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_off, FlxSprite_new(self->BtnOffImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxSprite *, self, self->btn_on, FlxSprite_new(self->BtnOnImage, 0, 0, false, false, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(FlxText *, self, self->btnText, FlxText_new(0, 4, 64, "Back", 16777215, NULL, 8, "center"));
	AS3_STORE_FIELD(FlxButton *, self, self->btn, FlxButton_new((int32_t)(uint32_t)(((int64_t)128 - 4)), (int32_t)(uint32_t)(((int64_t)212 - 16)), self->btn_off, any_fn(self, (void *)InstrState_BtnClick), self->btn_on, self->btnText, NULL));
	FlxState_add((FlxState *)self, (FlxCore *)self->btn);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_showCursor(self->CursorImage);
}

void InstrState_update(InstrState *self)
{
	AS3_SELF(self);
	if (AS3_NN(FlxKeyboard *, FlxG_keys)->Z || AS3_NN(FlxKeyboard *, FlxG_keys)->Y) {
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_fade(4278190080u, 0.5, any_fn(self, (void *)InstrState_onFade), false);
	}
	SUPER(FlxState_update((FlxState *)self));
}

void InstrState_ItemDesc(InstrState *self, int32_t param1, int32_t param2, int32_t param3, const char *param4, const char *param5)
{
	AS3_SELF(self);
	FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(param2), AS3_UINT(param3), AS3_UINT(param1));
	AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxText_new((((Number)param2 * 16) + 16), (((Number)param3 * 16) - 4), 200, param4, 4294967295u, NULL, 8, "left")), FlxText);
	AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxText_new((((Number)param2 * 16) + 16), ((((Number)param3 * 16) - 4) + 10), 200, param5, 4294967295u, NULL, 8, "left")), FlxText);
}

void InstrState_BtnClick(InstrState *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_fade(4278190080u, 0.5, any_fn(self, (void *)InstrState_onFade), false);
}

void InstrState_onFade(InstrState *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(&TitleState_class);
}

bool InstrState_inited;
void InstrState_static_init(void)
{
	if (InstrState_inited)
		return;
	InstrState_inited = true;
	FlxState_static_init();
}
