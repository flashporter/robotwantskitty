/* org/flixel/FlxGame_SndBeep.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxGame_SndBeep_gvt = {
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
static const As3GcRef FlxGame_SndBeep_gcRefs[] = {
	{(uint16_t)offsetof(FlxGame_SndBeep, _listeners), 1},
	{(uint16_t)offsetof(FlxGame_SndBeep, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxGame_SndBeep, _pcm), 0},
	{(uint16_t)offsetof(FlxGame_SndBeep, url), 0},
	{(uint16_t)offsetof(FlxGame_SndBeep, id3), 1},
};
const As3Class FlxGame_SndBeep_class = {
	"FlxGame_SndBeep", &SoundAsset_class, (void *(*)(void))FlxGame_SndBeep_new,
	.gvt = &FlxGame_SndBeep_gvt,
	.gcRefs = FlxGame_SndBeep_gcRefs,
	.gcRefCount = 5,
};

FlxGame_SndBeep *FlxGame_SndBeep_new(void)
{
	if (!FlxGame_SndBeep_inited)
		FlxGame_SndBeep_static_init();
	FlxGame_SndBeep *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGame_SndBeep_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	FlxGame_SndBeep_ctor(self);
	return self;
}

void FlxGame_SndBeep_ctor(FlxGame_SndBeep *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/2_org.flixel.FlxGame_SndBeep_org.flixel.FlxGame_SndBeep.mp3");
}

bool FlxGame_SndBeep_inited;
void FlxGame_SndBeep_static_init(void)
{
	if (FlxGame_SndBeep_inited)
		return;
	FlxGame_SndBeep_inited = true;
	SoundAsset_static_init();
}
