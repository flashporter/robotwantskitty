/* org/flixel/FlxGame_SndFlixel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxGame_SndFlixel_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef FlxGame_SndFlixel_gcRefs[] = {
	{(uint16_t)offsetof(FlxGame_SndFlixel, _listeners), 1},
	{(uint16_t)offsetof(FlxGame_SndFlixel, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxGame_SndFlixel, _pcm), 0},
	{(uint16_t)offsetof(FlxGame_SndFlixel, url), 0},
	{(uint16_t)offsetof(FlxGame_SndFlixel, id3), 1},
};
const As3Class FlxGame_SndFlixel_class = {
	"FlxGame_SndFlixel", &SoundAsset_class, (void *(*)(void))FlxGame_SndFlixel_new,
	.gvt = &FlxGame_SndFlixel_gvt,
	.gcRefs = FlxGame_SndFlixel_gcRefs,
	.gcRefCount = 5,
};

FlxGame_SndFlixel *FlxGame_SndFlixel_new(void)
{
	if (!FlxGame_SndFlixel_inited)
		FlxGame_SndFlixel_static_init();
	FlxGame_SndFlixel *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGame_SndFlixel_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	FlxGame_SndFlixel_ctor(self);
	return self;
}

void FlxGame_SndFlixel_ctor(FlxGame_SndFlixel *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/1_org.flixel.FlxGame_SndFlixel_org.flixel.FlxGame_SndFlixel.mp3");
}

bool FlxGame_SndFlixel_inited;
void FlxGame_SndFlixel_static_init(void)
{
	if (FlxGame_SndFlixel_inited)
		return;
	FlxGame_SndFlixel_inited = true;
	SoundAsset_static_init();
}
