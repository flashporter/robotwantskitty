/* xplor/Drip_dieSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Drip_dieSnd_gvt = {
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
const As3Class Drip_dieSnd_class = {
	"Drip_dieSnd", &SoundAsset_class, (void *(*)(void))Drip_dieSnd_new,
	.gvt = &Drip_dieSnd_gvt,
};

Drip_dieSnd *Drip_dieSnd_new(void)
{
	if (!Drip_dieSnd_inited)
		Drip_dieSnd_static_init();
	Drip_dieSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Drip_dieSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Drip_dieSnd_ctor(self);
	return self;
}

void Drip_dieSnd_ctor(Drip_dieSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/24_xplor.Drip_dieSnd_xplor.Drip_dieSnd.mp3");
}

bool Drip_dieSnd_inited;
void Drip_dieSnd_static_init(void)
{
	if (Drip_dieSnd_inited)
		return;
	Drip_dieSnd_inited = true;
	SoundAsset_static_init();
}
