/* org/flixel/data/FlxLogoPixel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

static const GameVT FlxLogoPixel_gvt = {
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
static const As3GcRef FlxLogoPixel_gcRefs[] = {
	{(uint16_t)offsetof(FlxLogoPixel, _listeners), 1},
	{(uint16_t)offsetof(FlxLogoPixel, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxLogoPixel, name), 0},
	{(uint16_t)offsetof(FlxLogoPixel, _mask), 0},
	{(uint16_t)offsetof(FlxLogoPixel, _maskOwner), 0},
	{(uint16_t)offsetof(FlxLogoPixel, _parent), 0},
	{(uint16_t)offsetof(FlxLogoPixel, loadedBy), 0},
	{(uint16_t)offsetof(FlxLogoPixel, blendMode), 0},
	{(uint16_t)offsetof(FlxLogoPixel, filters), 0},
	{(uint16_t)offsetof(FlxLogoPixel, scrollRect), 0},
	{(uint16_t)offsetof(FlxLogoPixel, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxLogoPixel, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxLogoPixel, scale9Grid), 0},
	{(uint16_t)offsetof(FlxLogoPixel, _clipBd), 0},
	{(uint16_t)offsetof(FlxLogoPixel, _filterBd), 0},
	{(uint16_t)offsetof(FlxLogoPixel, _cacheBd), 0},
	{(uint16_t)offsetof(FlxLogoPixel, _ct), 0},
	{(uint16_t)offsetof(FlxLogoPixel, focusRect), 1},
	{(uint16_t)offsetof(FlxLogoPixel, contextMenu), 1},
	{(uint16_t)offsetof(FlxLogoPixel, _children), 0},
	{(uint16_t)offsetof(FlxLogoPixel, hitArea), 0},
	{(uint16_t)offsetof(FlxLogoPixel, soundTransform), 1},
	{(uint16_t)offsetof(FlxLogoPixel, _graphics), 0},
	{(uint16_t)offsetof(FlxLogoPixel, _layers), 0},
};
const As3Class FlxLogoPixel_class = {
	"FlxLogoPixel", &Sprite_class, NULL,
	.gvt = &FlxLogoPixel_gvt,
	.gcRefs = FlxLogoPixel_gcRefs,
	.gcRefCount = 24,
};

FlxLogoPixel *FlxLogoPixel_new(int32_t param1, int32_t param2, uint32_t param3, uint32_t param4, uint32_t param5)
{
	if (!FlxLogoPixel_inited)
		FlxLogoPixel_static_init();
	FlxLogoPixel *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxLogoPixel_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxLogoPixel_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void FlxLogoPixel_ctor(FlxLogoPixel *self, int32_t param1, int32_t param2, uint32_t param3, uint32_t param4, uint32_t param5)
{
	As3List *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	SUPER(Sprite_ctor((Sprite *)self));
	self->x = param1;
	self->y = param2;
	AS3_STORE_FIELD(As3List *, self, self->_layers, List_new());
	_loc6_ = LIST(any_num(4294901760u), any_num(4278255360u), any_num(4278190335u), any_num(4294967040u), any_num(4278255615u));
	List_push(AS3_NN(As3List *, self->_layers), any_obj(DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)Bitmap_new(BitmapData_new((int32_t)(param3), (int32_t)(param3), true, param5), "auto", false))));
	_loc7_ = 0;
	while (_loc7_ < List_length(AS3_NN(As3List *, _loc6_))) {
		List_push(AS3_NN(As3List *, self->_layers), any_obj(DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)Bitmap_new(BitmapData_new((int32_t)(param3), (int32_t)(param3), true, AS3_UINT(any_to_num(List_getU(_loc6_, param4)))), "auto", false))));
		if (++param4 >= List_length(AS3_NN(As3List *, _loc6_))) {
			param4 = 0;
		}
		_loc7_++;
	}
	self->_curLayer = (uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_layers))) - 1));
}

void FlxLogoPixel_update(FlxLogoPixel *self)
{
	AS3_SELF(self);
	if ((int64_t)self->_curLayer == (int64_t)0) {
		return;
	}
	if (any_to_num(dyn_get_site(&_dx1, &FlxLogoPixel_class, List_getU(self->_layers, self->_curLayer), "alpha")) >= 0.1) {
		dyn_set_site(&_dx2, &FlxLogoPixel_class, List_getU(self->_layers, self->_curLayer), "alpha", any_num((any_to_num(dyn_get_site(&_dx2, &FlxLogoPixel_class, List_getU(self->_layers, self->_curLayer), "alpha")) - 0.1)));
	} else {
		dyn_set_site(&_dx3, &FlxLogoPixel_class, List_getU(self->_layers, self->_curLayer), "alpha", any_num(0));
		--self->_curLayer;
	}
}

bool FlxLogoPixel_inited;
void FlxLogoPixel_static_init(void)
{
	if (FlxLogoPixel_inited)
		return;
	FlxLogoPixel_inited = true;
	Sprite_static_init();
}
