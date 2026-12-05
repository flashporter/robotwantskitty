/* xplor/Player_jumpSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_jumpSnd_gvt = {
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
const As3Class Player_jumpSnd_class = {
	"Player_jumpSnd", &SoundAsset_class, (void *(*)(void))Player_jumpSnd_new,
	.gvt = &Player_jumpSnd_gvt,
};

Player_jumpSnd *Player_jumpSnd_new(void)
{
	if (!Player_jumpSnd_inited)
		Player_jumpSnd_static_init();
	Player_jumpSnd *self = as3_alloc_obj(sizeof *self);
	self->klass = &Player_jumpSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_jumpSnd_ctor(self);
	return self;
}

void Player_jumpSnd_ctor(Player_jumpSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/17_xplor.Player_jumpSnd_xplor.Player_jumpSnd.mp3");
}

bool Player_jumpSnd_inited;
void Player_jumpSnd_static_init(void)
{
	if (Player_jumpSnd_inited)
		return;
	Player_jumpSnd_inited = true;
	SoundAsset_static_init();
}
