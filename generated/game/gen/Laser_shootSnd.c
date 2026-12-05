/* xplor/Laser_shootSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Laser_shootSnd_gvt = {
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
const As3Class Laser_shootSnd_class = {
	"Laser_shootSnd", &SoundAsset_class, (void *(*)(void))Laser_shootSnd_new,
	.gvt = &Laser_shootSnd_gvt,
};

Laser_shootSnd *Laser_shootSnd_new(void)
{
	if (!Laser_shootSnd_inited)
		Laser_shootSnd_static_init();
	Laser_shootSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Laser_shootSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Laser_shootSnd_ctor(self);
	return self;
}

void Laser_shootSnd_ctor(Laser_shootSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/30_xplor.Laser_shootSnd_xplor.Laser_shootSnd.mp3");
}

bool Laser_shootSnd_inited;
void Laser_shootSnd_static_init(void)
{
	if (Laser_shootSnd_inited)
		return;
	Laser_shootSnd_inited = true;
	SoundAsset_static_init();
}
