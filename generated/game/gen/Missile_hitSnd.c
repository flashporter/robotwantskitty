/* xplor/Missile_hitSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Missile_hitSnd_gvt = {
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
static const As3GcRef Missile_hitSnd_gcRefs[] = {
	{(uint16_t)offsetof(Missile_hitSnd, _listeners), 1},
	{(uint16_t)offsetof(Missile_hitSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Missile_hitSnd, _pcm), 0},
	{(uint16_t)offsetof(Missile_hitSnd, url), 0},
	{(uint16_t)offsetof(Missile_hitSnd, id3), 1},
};
const As3Class Missile_hitSnd_class = {
	"Missile_hitSnd", &SoundAsset_class, (void *(*)(void))Missile_hitSnd_new,
	.gvt = &Missile_hitSnd_gvt,
	.gcRefs = Missile_hitSnd_gcRefs,
	.gcRefCount = 5,
};

Missile_hitSnd *Missile_hitSnd_new(void)
{
	if (!Missile_hitSnd_inited)
		Missile_hitSnd_static_init();
	Missile_hitSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Missile_hitSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Missile_hitSnd_ctor(self);
	return self;
}

void Missile_hitSnd_ctor(Missile_hitSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/20_xplor.Missile_hitSnd_xplor.Missile_hitSnd.mp3");
}

bool Missile_hitSnd_inited;
void Missile_hitSnd_static_init(void)
{
	if (Missile_hitSnd_inited)
		return;
	Missile_hitSnd_inited = true;
	SoundAsset_static_init();
}
