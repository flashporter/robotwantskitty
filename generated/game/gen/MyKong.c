/* xplor/MyKong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT MyKong_gvt = {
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
static const As3GcRef MyKong_gcRefs[] = {
	{(uint16_t)offsetof(MyKong, _listeners), 1},
	{(uint16_t)offsetof(MyKong, _dispatchTarget), 1},
	{(uint16_t)offsetof(MyKong, name), 0},
	{(uint16_t)offsetof(MyKong, _mask), 0},
	{(uint16_t)offsetof(MyKong, _maskOwner), 0},
	{(uint16_t)offsetof(MyKong, _parent), 0},
	{(uint16_t)offsetof(MyKong, loadedBy), 0},
	{(uint16_t)offsetof(MyKong, blendMode), 0},
	{(uint16_t)offsetof(MyKong, filters), 0},
	{(uint16_t)offsetof(MyKong, scrollRect), 0},
	{(uint16_t)offsetof(MyKong, opaqueBackground), 1},
	{(uint16_t)offsetof(MyKong, accessibilityProperties), 1},
	{(uint16_t)offsetof(MyKong, scale9Grid), 0},
	{(uint16_t)offsetof(MyKong, _clipBd), 0},
	{(uint16_t)offsetof(MyKong, _filterBd), 0},
	{(uint16_t)offsetof(MyKong, _cacheBd), 0},
	{(uint16_t)offsetof(MyKong, _ct), 0},
	{(uint16_t)offsetof(MyKong, focusRect), 1},
	{(uint16_t)offsetof(MyKong, contextMenu), 1},
	{(uint16_t)offsetof(MyKong, _children), 0},
	{(uint16_t)offsetof(MyKong, hitArea), 0},
	{(uint16_t)offsetof(MyKong, soundTransform), 1},
	{(uint16_t)offsetof(MyKong, _graphics), 0},
	{(uint16_t)offsetof(MyKong, kongregate), 1},
};
const As3Class MyKong_class = {
	"MyKong", &Sprite_class, (void *(*)(void))MyKong_new,
	.gvt = &MyKong_gvt,
	.gcRefs = MyKong_gcRefs,
	.gcRefCount = 24,
};

MyKong *MyKong_new(void)
{
	if (!MyKong_inited)
		MyKong_static_init();
	MyKong *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MyKong_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MyKong_ctor(self);
	return self;
}

void MyKong_ctor(MyKong *self)
{
	Any _loc1_ = ANY_NULL;
	const char *_loc2_ = NULL;
	URLRequest *_loc3_ = NULL;
	Loader *_loc4_ = NULL;
	Any _t1;
	SUPER(Sprite_ctor((Sprite *)self));
	_loc1_ = AS3_NN(LoaderInfo *, ((LoaderInfo *)(void *)DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)FlxG__game))))->parameters;
	_loc2_ = any_coerce_str(((_t1 = dyn_get_site(&_dx1, NULL, _loc1_, "kongregate_api_path")), any_to_bool(_t1) ? _t1 : any_str("http://www.kongregate.com/flash/API_AS3_Local.swf")));
	Security_allowDomain(LIST(any_str(_loc2_)));
	_loc3_ = URLRequest_new(_loc2_);
	_loc4_ = Loader_new();
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc4_), Event_COMPLETE, any_fn(self, (void *)MyKong_loadComplete), false, 0, false);
	Loader_load((Loader *)_loc4_, _loc3_, any_obj(NULL));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc4_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)self);
}

void MyKong_loadComplete(MyKong *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->kongregate, dyn_get_site(&_dx2, NULL, AS3_NN(Event *, param1)->target, "content"));
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, self->kongregate, "services"), "connect", 0, NULL);
}

bool MyKong_inited;
void MyKong_static_init(void)
{
	if (MyKong_inited)
		return;
	MyKong_inited = true;
	Sprite_static_init();
}
