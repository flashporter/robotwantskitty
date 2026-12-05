/* xplor/Player_rocketSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_rocketSnd_gvt = {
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
const As3Class Player_rocketSnd_class = {
	"Player_rocketSnd", &SoundAsset_class, (void *(*)(void))Player_rocketSnd_new,
	.gvt = &Player_rocketSnd_gvt,
};

Player_rocketSnd *Player_rocketSnd_new(void)
{
	if (!Player_rocketSnd_inited)
		Player_rocketSnd_static_init();
	Player_rocketSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Player_rocketSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_rocketSnd_ctor(self);
	return self;
}

void Player_rocketSnd_ctor(Player_rocketSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/18_xplor.Player_rocketSnd_xplor.Player_rocketSnd.mp3");
}

bool Player_rocketSnd_inited;
void Player_rocketSnd_static_init(void)
{
	if (Player_rocketSnd_inited)
		return;
	Player_rocketSnd_inited = true;
	SoundAsset_static_init();
}
