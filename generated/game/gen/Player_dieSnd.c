/* xplor/Player_dieSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_dieSnd_gvt = {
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
static const As3GcRef Player_dieSnd_gcRefs[] = {
	{(uint16_t)offsetof(Player_dieSnd, _listeners), 1},
	{(uint16_t)offsetof(Player_dieSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(Player_dieSnd, _pcm), 0},
	{(uint16_t)offsetof(Player_dieSnd, url), 0},
	{(uint16_t)offsetof(Player_dieSnd, id3), 1},
};
const As3Class Player_dieSnd_class = {
	"Player_dieSnd", &SoundAsset_class, (void *(*)(void))Player_dieSnd_new,
	.gvt = &Player_dieSnd_gvt,
	.gcRefs = Player_dieSnd_gcRefs,
	.gcRefCount = 5,
};

Player_dieSnd *Player_dieSnd_new(void)
{
	if (!Player_dieSnd_inited)
		Player_dieSnd_static_init();
	Player_dieSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_dieSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_dieSnd_ctor(self);
	return self;
}

void Player_dieSnd_ctor(Player_dieSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/16_xplor.Player_dieSnd_xplor.Player_dieSnd.mp3");
}

bool Player_dieSnd_inited;
void Player_dieSnd_static_init(void)
{
	if (Player_dieSnd_inited)
		return;
	Player_dieSnd_inited = true;
	SoundAsset_static_init();
}
