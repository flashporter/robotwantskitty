/* mx/core/FlexBitmap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FlexBitmap_VERSION = "3.3.0.4852";

static const GameVT FlexBitmap_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class FlexBitmap_class = {
	"FlexBitmap", &Bitmap_class, NULL,
	.gvt = &FlexBitmap_gvt,
};

FlexBitmap *FlexBitmap_new(BitmapData *param1, const char *param2, bool param3)
{
	if (!FlexBitmap_inited)
		FlexBitmap_static_init();
	FlexBitmap *self = as3_alloc_obj(sizeof *self);
	self->klass = &FlexBitmap_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	FlexBitmap_ctor(self, param1, param2, param3);
	return self;
}

void FlexBitmap_ctor(FlexBitmap *self, BitmapData *volatile param1, const char *volatile param2, bool volatile param3)
{
	BitmapData *volatile bitmapData = NULL;
	const char *volatile pixelSnapping = NULL;
	bool volatile smoothing = false;
	bitmapData = param1;
	pixelSnapping = param2;
	smoothing = param3;
	SUPER(Bitmap_ctor((Bitmap *)self, bitmapData, pixelSnapping, smoothing));
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			AS3_STORE_FIELD(const char *, self, self->name, NameUtil_createUniqueName(any_obj(self)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

const char *FlexBitmap_toString(FlexBitmap *self)
{
	AS3_SELF(self);
	return NameUtil_displayObjectToString((DisplayObject *)self);
	return NULL;
}

bool FlexBitmap_inited;
void FlexBitmap_static_init(void)
{
	if (FlexBitmap_inited)
		return;
	FlexBitmap_inited = true;
	Bitmap_static_init();
}
