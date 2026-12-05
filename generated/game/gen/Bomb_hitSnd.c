/* xplor/Bomb_hitSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bomb_hitSnd_gvt = {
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
const As3Class Bomb_hitSnd_class = {
	"Bomb_hitSnd", &SoundAsset_class, (void *(*)(void))Bomb_hitSnd_new,
	.gvt = &Bomb_hitSnd_gvt,
};

Bomb_hitSnd *Bomb_hitSnd_new(void)
{
	if (!Bomb_hitSnd_inited)
		Bomb_hitSnd_static_init();
	Bomb_hitSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Bomb_hitSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Bomb_hitSnd_ctor(self);
	return self;
}

void Bomb_hitSnd_ctor(Bomb_hitSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/31_xplor.Bomb_hitSnd_xplor.Bomb_hitSnd.mp3");
}

bool Bomb_hitSnd_inited;
void Bomb_hitSnd_static_init(void)
{
	if (Bomb_hitSnd_inited)
		return;
	Bomb_hitSnd_inited = true;
	SoundAsset_static_init();
}
