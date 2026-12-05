/* xplor/Alien_hitSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Alien_hitSnd_gvt = {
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
const As3Class Alien_hitSnd_class = {
	"Alien_hitSnd", &SoundAsset_class, (void *(*)(void))Alien_hitSnd_new,
	.gvt = &Alien_hitSnd_gvt,
};

Alien_hitSnd *Alien_hitSnd_new(void)
{
	if (!Alien_hitSnd_inited)
		Alien_hitSnd_static_init();
	Alien_hitSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Alien_hitSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Alien_hitSnd_ctor(self);
	return self;
}

void Alien_hitSnd_ctor(Alien_hitSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/26_xplor.Alien_hitSnd_xplor.Alien_hitSnd.mp3");
}

bool Alien_hitSnd_inited;
void Alien_hitSnd_static_init(void)
{
	if (Alien_hitSnd_inited)
		return;
	Alien_hitSnd_inited = true;
	SoundAsset_static_init();
}
