/* xplor/Laser_hitSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Laser_hitSnd_gvt = {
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
static const As3GcRef Laser_hitSnd_gcRefs[] = {
	{(uint16_t)offsetof(Laser_hitSnd, _listeners), 1},
	{(uint16_t)offsetof(Laser_hitSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Laser_hitSnd, _pcm), 0},
	{(uint16_t)offsetof(Laser_hitSnd, url), 0},
	{(uint16_t)offsetof(Laser_hitSnd, id3), 1},
};
const As3Class Laser_hitSnd_class = {
	"Laser_hitSnd", &SoundAsset_class, (void *(*)(void))Laser_hitSnd_new,
	.gvt = &Laser_hitSnd_gvt,
	.gcRefs = Laser_hitSnd_gcRefs,
	.gcRefCount = 5,
};

Laser_hitSnd *Laser_hitSnd_new(void)
{
	if (!Laser_hitSnd_inited)
		Laser_hitSnd_static_init();
	Laser_hitSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Laser_hitSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Laser_hitSnd_ctor(self);
	return self;
}

void Laser_hitSnd_ctor(Laser_hitSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/29_xplor.Laser_hitSnd_xplor.Laser_hitSnd.mp3");
}

bool Laser_hitSnd_inited;
void Laser_hitSnd_static_init(void)
{
	if (Laser_hitSnd_inited)
		return;
	Laser_hitSnd_inited = true;
	SoundAsset_static_init();
}
