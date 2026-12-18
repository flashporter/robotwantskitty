/* org/flixel/data/FlxKong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT FlxKong_gvt = {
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
static const As3GcRef FlxKong_gcRefs[] = {
	{(uint16_t)offsetof(FlxKong, _listeners), 1},
	{(uint16_t)offsetof(FlxKong, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxKong, name), 0},
	{(uint16_t)offsetof(FlxKong, _mask), 0},
	{(uint16_t)offsetof(FlxKong, _maskOwner), 0},
	{(uint16_t)offsetof(FlxKong, _parent), 0},
	{(uint16_t)offsetof(FlxKong, loadedBy), 0},
	{(uint16_t)offsetof(FlxKong, blendMode), 0},
	{(uint16_t)offsetof(FlxKong, filters), 0},
	{(uint16_t)offsetof(FlxKong, scrollRect), 0},
	{(uint16_t)offsetof(FlxKong, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxKong, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxKong, scale9Grid), 0},
	{(uint16_t)offsetof(FlxKong, _clipBd), 0},
	{(uint16_t)offsetof(FlxKong, _filterBd), 0},
	{(uint16_t)offsetof(FlxKong, _cacheBd), 0},
	{(uint16_t)offsetof(FlxKong, _ct), 0},
	{(uint16_t)offsetof(FlxKong, focusRect), 1},
	{(uint16_t)offsetof(FlxKong, contextMenu), 1},
	{(uint16_t)offsetof(FlxKong, _children), 0},
	{(uint16_t)offsetof(FlxKong, hitArea), 0},
	{(uint16_t)offsetof(FlxKong, soundTransform), 1},
	{(uint16_t)offsetof(FlxKong, _graphics), 0},
	{(uint16_t)offsetof(FlxKong, API), 1},
};
const As3Class FlxKong_class = {
	"FlxKong", &Sprite_class, (void *(*)(void))FlxKong_new,
	.gvt = &FlxKong_gvt,
	.gcRefs = FlxKong_gcRefs,
	.gcRefCount = 24,
};

FlxKong *FlxKong_new(void)
{
	if (!FlxKong_inited)
		FlxKong_static_init();
	FlxKong *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxKong_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxKong_ctor(self);
	return self;
}

void FlxKong_ctor(FlxKong *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
}

void FlxKong_init(FlxKong *self)
{
	Any _loc1_ = ANY_NULL;
	const char *_loc2_ = NULL;
	URLRequest *_loc3_ = NULL;
	Loader *_loc4_ = NULL;
	Any _t1;
	AS3_SELF(self);
	_loc1_ = AS3_NN(LoaderInfo *, ((LoaderInfo *)(void *)DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self))))->parameters;
	_loc2_ = any_coerce_str(((_t1 = dyn_get_site(&_dx1, &FlxKong_class, _loc1_, "api_path")), any_to_bool(_t1) ? _t1 : any_str("http://www.kongregate.com/flash/API_AS3_Local.swf")));
	_loc3_ = URLRequest_new(_loc2_);
	_loc4_ = Loader_new();
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc4_), Event_COMPLETE, any_fn(self, (void *)FlxKong_APILoaded), false, 0, false);
	Loader_load((Loader *)_loc4_, _loc3_, any_obj(NULL));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc4_);
}

void FlxKong_APILoaded(FlxKong *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->API, dyn_get_site(&_dx2, &FlxKong_class, AS3_NN(Event *, param1)->target, "content"));
	dyn_callv_site(&_dx4, &FlxKong_class, dyn_get_site(&_dx3, &FlxKong_class, self->API, "services"), "connect", 0, NULL);
}

bool FlxKong_inited;
void FlxKong_static_init(void)
{
	if (FlxKong_inited)
		return;
	FlxKong_inited = true;
	Sprite_static_init();
}
