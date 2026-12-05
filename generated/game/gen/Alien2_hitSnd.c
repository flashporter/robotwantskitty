/* xplor/Alien2_hitSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Alien2_hitSnd_gvt = {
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
const As3Class Alien2_hitSnd_class = {
	"Alien2_hitSnd", &SoundAsset_class, (void *(*)(void))Alien2_hitSnd_new,
	.gvt = &Alien2_hitSnd_gvt,
};

Alien2_hitSnd *Alien2_hitSnd_new(void)
{
	if (!Alien2_hitSnd_inited)
		Alien2_hitSnd_static_init();
	Alien2_hitSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Alien2_hitSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Alien2_hitSnd_ctor(self);
	return self;
}

void Alien2_hitSnd_ctor(Alien2_hitSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/14_xplor.Alien2_hitSnd_xplor.Alien2_hitSnd.mp3");
}

bool Alien2_hitSnd_inited;
void Alien2_hitSnd_static_init(void)
{
	if (Alien2_hitSnd_inited)
		return;
	Alien2_hitSnd_inited = true;
	SoundAsset_static_init();
}
