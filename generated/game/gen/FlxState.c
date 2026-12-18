/* org/flixel/FlxState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_update = (void *)FlxState_update,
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
static const As3GcRef FlxState_gcRefs[] = {
	{(uint16_t)offsetof(FlxState, _listeners), 1},
	{(uint16_t)offsetof(FlxState, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxState, name), 0},
	{(uint16_t)offsetof(FlxState, _mask), 0},
	{(uint16_t)offsetof(FlxState, _maskOwner), 0},
	{(uint16_t)offsetof(FlxState, _parent), 0},
	{(uint16_t)offsetof(FlxState, loadedBy), 0},
	{(uint16_t)offsetof(FlxState, blendMode), 0},
	{(uint16_t)offsetof(FlxState, filters), 0},
	{(uint16_t)offsetof(FlxState, scrollRect), 0},
	{(uint16_t)offsetof(FlxState, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxState, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxState, scale9Grid), 0},
	{(uint16_t)offsetof(FlxState, _clipBd), 0},
	{(uint16_t)offsetof(FlxState, _filterBd), 0},
	{(uint16_t)offsetof(FlxState, _cacheBd), 0},
	{(uint16_t)offsetof(FlxState, _ct), 0},
	{(uint16_t)offsetof(FlxState, focusRect), 1},
	{(uint16_t)offsetof(FlxState, contextMenu), 1},
	{(uint16_t)offsetof(FlxState, _children), 0},
	{(uint16_t)offsetof(FlxState, hitArea), 0},
	{(uint16_t)offsetof(FlxState, soundTransform), 1},
	{(uint16_t)offsetof(FlxState, _graphics), 0},
	{(uint16_t)offsetof(FlxState, _layer), 0},
};
const As3Class FlxState_class = {
	"FlxState", &Sprite_class, (void *(*)(void))FlxState_new,
	.gvt = &FlxState_gvt,
	.gcRefs = FlxState_gcRefs,
	.gcRefCount = 24,
};

FlxState *FlxState_new(void)
{
	if (!FlxState_inited)
		FlxState_static_init();
	FlxState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxState_ctor(self);
	return self;
}

void FlxState_ctor(FlxState *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
	AS3_STORE_FIELD(FlxLayer *, self, self->_layer, FlxLayer_new());
	FlxG_state = self;
}

FlxCore *FlxState_add(FlxState *self, FlxCore *param1)
{
	AS3_SELF(self);
	return FlxLayer_add((FlxLayer *)self->_layer, param1);
	return NULL;
}

void FlxState_render(FlxState *self)
{
	AS3_SELF(self);
	V_FlxCore_render(self->_layer);
}

void FlxState_update(FlxState *self)
{
	AS3_SELF(self);
	V_FlxCore_update(self->_layer);
}

void FlxState_destroy(FlxState *self)
{
	AS3_SELF(self);
	V_FlxCore_destroy(self->_layer);
}

void FlxState_remove(FlxState *self, FlxCore *param1)
{
	AS3_SELF(self);
	FlxLayer_remove((FlxLayer *)self->_layer, param1);
}

bool FlxState_inited;
void FlxState_static_init(void)
{
	if (FlxState_inited)
		return;
	FlxState_inited = true;
	Sprite_static_init();
}
