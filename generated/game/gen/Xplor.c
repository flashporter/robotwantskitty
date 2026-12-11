/* xplor/Xplor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Xplor_FX_VOL = 0.7;

static const GameVT Xplor_gvt = {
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
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class Xplor_class = {
	"Xplor", &FlxGame_class, (void *(*)(void))Xplor_new,
	.gvt = &Xplor_gvt,
};

Xplor *Xplor_new(void)
{
	if (!Xplor_inited)
		Xplor_static_init();
	Xplor *self = as3_alloc_obj(sizeof *self);
	self->klass = &Xplor_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_elapsed = NAN;
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	self->MAX_ELAPSED = 0.0333;
	self->_bgColor = NAN;
	self->_logoTimer = NAN;
	self->_soundTrayTimer = NAN;
	Xplor_ctor(self);
	return self;
}

void Xplor_ctor(Xplor *self)
{
	SUPER(FlxGame_ctor((FlxGame *)self, 320, 240, &LogoState_class, 2, (Number)(4278190080u), false, (Number)(4294967295u), NULL, NULL, 0, 0));
	self->useDefaultHotKeys = true;
}

bool Xplor_inited;
void Xplor_static_init(void)
{
	if (Xplor_inited)
		return;
	Xplor_inited = true;
	FlxGame_static_init();
}
