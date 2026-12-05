/* xplor/Boss_dieSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Boss_dieSnd_gvt = {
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
const As3Class Boss_dieSnd_class = {
	"Boss_dieSnd", &SoundAsset_class, (void *(*)(void))Boss_dieSnd_new,
	.gvt = &Boss_dieSnd_gvt,
};

Boss_dieSnd *Boss_dieSnd_new(void)
{
	if (!Boss_dieSnd_inited)
		Boss_dieSnd_static_init();
	Boss_dieSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Boss_dieSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Boss_dieSnd_ctor(self);
	return self;
}

void Boss_dieSnd_ctor(Boss_dieSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/28_xplor.Boss_dieSnd_xplor.Boss_dieSnd.mp3");
}

bool Boss_dieSnd_inited;
void Boss_dieSnd_static_init(void)
{
	if (Boss_dieSnd_inited)
		return;
	Boss_dieSnd_inited = true;
	SoundAsset_static_init();
}
