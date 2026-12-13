/* xplor/Alien2_dieSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Alien2_dieSnd_gvt = {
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
static const As3GcRef Alien2_dieSnd_gcRefs[] = {
	{(uint16_t)offsetof(Alien2_dieSnd, _listeners), 1},
	{(uint16_t)offsetof(Alien2_dieSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Alien2_dieSnd, _pcm), 0},
	{(uint16_t)offsetof(Alien2_dieSnd, url), 0},
	{(uint16_t)offsetof(Alien2_dieSnd, id3), 1},
};
const As3Class Alien2_dieSnd_class = {
	"Alien2_dieSnd", &SoundAsset_class, (void *(*)(void))Alien2_dieSnd_new,
	.gvt = &Alien2_dieSnd_gvt,
	.gcRefs = Alien2_dieSnd_gcRefs,
	.gcRefCount = 5,
};

Alien2_dieSnd *Alien2_dieSnd_new(void)
{
	if (!Alien2_dieSnd_inited)
		Alien2_dieSnd_static_init();
	Alien2_dieSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Alien2_dieSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Alien2_dieSnd_ctor(self);
	return self;
}

void Alien2_dieSnd_ctor(Alien2_dieSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/13_xplor.Alien2_dieSnd_xplor.Alien2_dieSnd.mp3");
}

bool Alien2_dieSnd_inited;
void Alien2_dieSnd_static_init(void)
{
	if (Alien2_dieSnd_inited)
		return;
	Alien2_dieSnd_inited = true;
	SoundAsset_static_init();
}
