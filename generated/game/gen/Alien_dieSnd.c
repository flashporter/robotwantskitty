/* xplor/Alien_dieSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Alien_dieSnd_gvt = {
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
static const As3GcRef Alien_dieSnd_gcRefs[] = {
	{(uint16_t)offsetof(Alien_dieSnd, _listeners), 1},
	{(uint16_t)offsetof(Alien_dieSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Alien_dieSnd, _pcm), 0},
	{(uint16_t)offsetof(Alien_dieSnd, url), 0},
	{(uint16_t)offsetof(Alien_dieSnd, id3), 1},
};
const As3Class Alien_dieSnd_class = {
	"Alien_dieSnd", &SoundAsset_class, (void *(*)(void))Alien_dieSnd_new,
	.gvt = &Alien_dieSnd_gvt,
	.gcRefs = Alien_dieSnd_gcRefs,
	.gcRefCount = 5,
};

Alien_dieSnd *Alien_dieSnd_new(void)
{
	if (!Alien_dieSnd_inited)
		Alien_dieSnd_static_init();
	Alien_dieSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Alien_dieSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Alien_dieSnd_ctor(self);
	return self;
}

void Alien_dieSnd_ctor(Alien_dieSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/25_xplor.Alien_dieSnd_xplor.Alien_dieSnd.mp3");
}

bool Alien_dieSnd_inited;
void Alien_dieSnd_static_init(void)
{
	if (Alien_dieSnd_inited)
		return;
	Alien_dieSnd_inited = true;
	SoundAsset_static_init();
}
