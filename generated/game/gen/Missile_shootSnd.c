/* xplor/Missile_shootSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Missile_shootSnd_gvt = {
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
static const As3GcRef Missile_shootSnd_gcRefs[] = {
	{(uint16_t)offsetof(Missile_shootSnd, _listeners), 1},
	{(uint16_t)offsetof(Missile_shootSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Missile_shootSnd, _pcm), 0},
	{(uint16_t)offsetof(Missile_shootSnd, url), 0},
	{(uint16_t)offsetof(Missile_shootSnd, id3), 1},
};
const As3Class Missile_shootSnd_class = {
	"Missile_shootSnd", &SoundAsset_class, (void *(*)(void))Missile_shootSnd_new,
	.gvt = &Missile_shootSnd_gvt,
	.gcRefs = Missile_shootSnd_gcRefs,
	.gcRefCount = 5,
};

Missile_shootSnd *Missile_shootSnd_new(void)
{
	if (!Missile_shootSnd_inited)
		Missile_shootSnd_static_init();
	Missile_shootSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Missile_shootSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Missile_shootSnd_ctor(self);
	return self;
}

void Missile_shootSnd_ctor(Missile_shootSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/21_xplor.Missile_shootSnd_xplor.Missile_shootSnd.mp3");
}

bool Missile_shootSnd_inited;
void Missile_shootSnd_static_init(void)
{
	if (Missile_shootSnd_inited)
		return;
	Missile_shootSnd_inited = true;
	SoundAsset_static_init();
}
