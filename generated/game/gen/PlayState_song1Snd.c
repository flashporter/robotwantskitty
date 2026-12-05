/* xplor/PlayState_song1Snd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PlayState_song1Snd_gvt = {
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
const As3Class PlayState_song1Snd_class = {
	"PlayState_song1Snd", &SoundAsset_class, (void *(*)(void))PlayState_song1Snd_new,
	.gvt = &PlayState_song1Snd_gvt,
};

PlayState_song1Snd *PlayState_song1Snd_new(void)
{
	if (!PlayState_song1Snd_inited)
		PlayState_song1Snd_static_init();
	PlayState_song1Snd *self = as3_alloc_obj(sizeof *self);
	self->klass = &PlayState_song1Snd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	PlayState_song1Snd_ctor(self);
	return self;
}

void PlayState_song1Snd_ctor(PlayState_song1Snd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/10_xplor.PlayState_song1Snd_xplor.PlayState_song1Snd.mp3");
}

bool PlayState_song1Snd_inited;
void PlayState_song1Snd_static_init(void)
{
	if (PlayState_song1Snd_inited)
		return;
	PlayState_song1Snd_inited = true;
	SoundAsset_static_init();
}
