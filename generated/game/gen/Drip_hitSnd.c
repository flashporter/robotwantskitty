/* xplor/Drip_hitSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Drip_hitSnd_gvt = {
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
static const As3GcRef Drip_hitSnd_gcRefs[] = {
	{(uint16_t)offsetof(Drip_hitSnd, _listeners), 1},
	{(uint16_t)offsetof(Drip_hitSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Drip_hitSnd, _pcm), 0},
	{(uint16_t)offsetof(Drip_hitSnd, url), 0},
	{(uint16_t)offsetof(Drip_hitSnd, id3), 1},
};
const As3Class Drip_hitSnd_class = {
	"Drip_hitSnd", &SoundAsset_class, (void *(*)(void))Drip_hitSnd_new,
	.gvt = &Drip_hitSnd_gvt,
	.gcRefs = Drip_hitSnd_gcRefs,
	.gcRefCount = 5,
};

Drip_hitSnd *Drip_hitSnd_new(void)
{
	if (!Drip_hitSnd_inited)
		Drip_hitSnd_static_init();
	Drip_hitSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Drip_hitSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Drip_hitSnd_ctor(self);
	return self;
}

void Drip_hitSnd_ctor(Drip_hitSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/23_xplor.Drip_hitSnd_xplor.Drip_hitSnd.mp3");
}

bool Drip_hitSnd_inited;
void Drip_hitSnd_static_init(void)
{
	if (Drip_hitSnd_inited)
		return;
	Drip_hitSnd_inited = true;
	SoundAsset_static_init();
}
