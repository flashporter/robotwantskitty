/* xplor/Boss_hitSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Boss_hitSnd_gvt = {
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
const As3Class Boss_hitSnd_class = {
	"Boss_hitSnd", &SoundAsset_class, (void *(*)(void))Boss_hitSnd_new,
	.gvt = &Boss_hitSnd_gvt,
};

Boss_hitSnd *Boss_hitSnd_new(void)
{
	if (!Boss_hitSnd_inited)
		Boss_hitSnd_static_init();
	Boss_hitSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Boss_hitSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Boss_hitSnd_ctor(self);
	return self;
}

void Boss_hitSnd_ctor(Boss_hitSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/27_xplor.Boss_hitSnd_xplor.Boss_hitSnd.mp3");
}

bool Boss_hitSnd_inited;
void Boss_hitSnd_static_init(void)
{
	if (Boss_hitSnd_inited)
		return;
	Boss_hitSnd_inited = true;
	SoundAsset_static_init();
}
