/* xplor/Player_doorSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_doorSnd_gvt = {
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
const As3Class Player_doorSnd_class = {
	"Player_doorSnd", &SoundAsset_class, (void *(*)(void))Player_doorSnd_new,
	.gvt = &Player_doorSnd_gvt,
};

Player_doorSnd *Player_doorSnd_new(void)
{
	if (!Player_doorSnd_inited)
		Player_doorSnd_static_init();
	Player_doorSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Player_doorSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_doorSnd_ctor(self);
	return self;
}

void Player_doorSnd_ctor(Player_doorSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/15_xplor.Player_doorSnd_xplor.Player_doorSnd.mp3");
}

bool Player_doorSnd_inited;
void Player_doorSnd_static_init(void)
{
	if (Player_doorSnd_inited)
		return;
	Player_doorSnd_inited = true;
	SoundAsset_static_init();
}
