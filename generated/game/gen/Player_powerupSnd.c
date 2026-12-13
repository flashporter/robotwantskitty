/* xplor/Player_powerupSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_powerupSnd_gvt = {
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
static const As3GcRef Player_powerupSnd_gcRefs[] = {
	{(uint16_t)offsetof(Player_powerupSnd, _listeners), 1},
	{(uint16_t)offsetof(Player_powerupSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Player_powerupSnd, _pcm), 0},
	{(uint16_t)offsetof(Player_powerupSnd, url), 0},
	{(uint16_t)offsetof(Player_powerupSnd, id3), 1},
};
const As3Class Player_powerupSnd_class = {
	"Player_powerupSnd", &SoundAsset_class, (void *(*)(void))Player_powerupSnd_new,
	.gvt = &Player_powerupSnd_gvt,
	.gcRefs = Player_powerupSnd_gcRefs,
	.gcRefCount = 5,
};

Player_powerupSnd *Player_powerupSnd_new(void)
{
	if (!Player_powerupSnd_inited)
		Player_powerupSnd_static_init();
	Player_powerupSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_powerupSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_powerupSnd_ctor(self);
	return self;
}

void Player_powerupSnd_ctor(Player_powerupSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/19_xplor.Player_powerupSnd_xplor.Player_powerupSnd.mp3");
}

bool Player_powerupSnd_inited;
void Player_powerupSnd_static_init(void)
{
	if (Player_powerupSnd_inited)
		return;
	Player_powerupSnd_inited = true;
	SoundAsset_static_init();
}
