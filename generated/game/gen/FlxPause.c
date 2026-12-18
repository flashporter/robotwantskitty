/* org/flixel/data/FlxPause.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxPause_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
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
static const As3GcRef FlxPause_gcRefs[] = {
	{(uint16_t)offsetof(FlxPause, _listeners), 1},
	{(uint16_t)offsetof(FlxPause, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxPause, name), 0},
	{(uint16_t)offsetof(FlxPause, _mask), 0},
	{(uint16_t)offsetof(FlxPause, _maskOwner), 0},
	{(uint16_t)offsetof(FlxPause, _parent), 0},
	{(uint16_t)offsetof(FlxPause, loadedBy), 0},
	{(uint16_t)offsetof(FlxPause, blendMode), 0},
	{(uint16_t)offsetof(FlxPause, filters), 0},
	{(uint16_t)offsetof(FlxPause, scrollRect), 0},
	{(uint16_t)offsetof(FlxPause, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxPause, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxPause, scale9Grid), 0},
	{(uint16_t)offsetof(FlxPause, _clipBd), 0},
	{(uint16_t)offsetof(FlxPause, _filterBd), 0},
	{(uint16_t)offsetof(FlxPause, _cacheBd), 0},
	{(uint16_t)offsetof(FlxPause, _ct), 0},
	{(uint16_t)offsetof(FlxPause, focusRect), 1},
	{(uint16_t)offsetof(FlxPause, contextMenu), 1},
	{(uint16_t)offsetof(FlxPause, _children), 0},
	{(uint16_t)offsetof(FlxPause, hitArea), 0},
	{(uint16_t)offsetof(FlxPause, soundTransform), 1},
	{(uint16_t)offsetof(FlxPause, _graphics), 0},
	{(uint16_t)offsetof(FlxPause, InstrPic), 0},
};
const As3Class FlxPause_class = {
	"FlxPause", &Sprite_class, NULL,
	.gvt = &FlxPause_gvt,
	.gcRefs = FlxPause_gcRefs,
	.gcRefCount = 24,
};

FlxPause *FlxPause_new(uint32_t param1, uint32_t param2, uint32_t param3, As3List *param4)
{
	if (!FlxPause_inited)
		FlxPause_static_init();
	FlxPause *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPause_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxPause_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxPause_ctor(FlxPause *self, uint32_t param1, uint32_t param2, uint32_t param3, As3List *param4)
{
	uint32_t _loc5_ = 0;
	Bitmap *_loc7_ = NULL;
	uint32_t _loc6_ = 0;
	TextField *_loc8_ = NULL;
	TextField *_t1;
	TextFormat *_t2;
	AS3_STORE_FIELD(const void *, self, self->InstrPic, &FlxPause_InstrPic_class);
	_loc5_ = 0;
	_loc7_ = NULL;
	SUPER(Sprite_ctor((Sprite *)self));
	self->visible = false;
	_loc5_ = 640;
	_loc6_ = 480;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)Bitmap_new(BitmapData_new(640, 480, true, 4278190080u), "auto", false));
	self->x = 0;
	self->y = 0;
	_loc7_ = AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, AS3_ANY_TO(DisplayObject *, as3_newv(self->InstrPic, 0, NULL), &DisplayObject_class)), Bitmap);
	AS3_NN(Bitmap *, _loc7_)->x = 4;
	AS3_NN(Bitmap *, _loc7_)->y = 4;
	_loc8_ = TextField_new();
	V_DisplayObject_set_width(_loc8_, (Number)(_loc5_));
	V_DisplayObject_set_height(_loc8_, 20);
	TextField_set_multiline(_loc8_, true);
	TextField_set_wordWrap(_loc8_, true);
	AS3_NN(TextField *, _loc8_)->selectable = false;
	AS3_NN(TextField *, _loc8_)->embedFonts = true;
	AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc8_), AS3_NN(TextField *, _loc8_)->antiAliasType, AntiAliasType_NORMAL);
	AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc8_), AS3_NN(TextField *, _loc8_)->gridFitType, GridFitType_PIXEL);
	_t1 = _loc8_, TextField_set_defaultTextFormat(_t1, (_t2 = TextFormat_new("system", any_num(16), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	TextField_set_text(_loc8_, "[Click or P to resume]");
	AS3_NN(TextField *, _loc8_)->y = 460;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc8_);
}

bool FlxPause_inited;
void FlxPause_static_init(void)
{
	if (FlxPause_inited)
		return;
	FlxPause_inited = true;
	Sprite_static_init();
}
