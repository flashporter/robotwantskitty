/* xplor/Bomb_shootSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bomb_shootSnd_gvt = {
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
static const As3GcRef Bomb_shootSnd_gcRefs[] = {
	{(uint16_t)offsetof(Bomb_shootSnd, _listeners), 1},
	{(uint16_t)offsetof(Bomb_shootSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Bomb_shootSnd, _pcm), 0},
	{(uint16_t)offsetof(Bomb_shootSnd, url), 0},
	{(uint16_t)offsetof(Bomb_shootSnd, id3), 1},
};
const As3Class Bomb_shootSnd_class = {
	"Bomb_shootSnd", &SoundAsset_class, (void *(*)(void))Bomb_shootSnd_new,
	.gvt = &Bomb_shootSnd_gvt,
	.gcRefs = Bomb_shootSnd_gcRefs,
	.gcRefCount = 5,
};

Bomb_shootSnd *Bomb_shootSnd_new(void)
{
	if (!Bomb_shootSnd_inited)
		Bomb_shootSnd_static_init();
	Bomb_shootSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bomb_shootSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Bomb_shootSnd_ctor(self);
	return self;
}

void Bomb_shootSnd_ctor(Bomb_shootSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/32_xplor.Bomb_shootSnd_xplor.Bomb_shootSnd.mp3");
}

bool Bomb_shootSnd_inited;
void Bomb_shootSnd_static_init(void)
{
	if (Bomb_shootSnd_inited)
		return;
	Bomb_shootSnd_inited = true;
	SoundAsset_static_init();
}
