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
static const As3GcRef PlayState_song1Snd_gcRefs[] = {
	{(uint16_t)offsetof(PlayState_song1Snd, _listeners), 1},
	{(uint16_t)offsetof(PlayState_song1Snd, _dispatchTarget), 1},
	{(uint16_t)offsetof(PlayState_song1Snd, _pcm), 0},
	{(uint16_t)offsetof(PlayState_song1Snd, url), 0},
	{(uint16_t)offsetof(PlayState_song1Snd, id3), 1},
};
const As3Class PlayState_song1Snd_class = {
	"PlayState_song1Snd", &SoundAsset_class, (void *(*)(void))PlayState_song1Snd_new,
	.gvt = &PlayState_song1Snd_gvt,
	.gcRefs = PlayState_song1Snd_gcRefs,
	.gcRefCount = 5,
};

PlayState_song1Snd *PlayState_song1Snd_new(void)
{
	if (!PlayState_song1Snd_inited)
		PlayState_song1Snd_static_init();
	PlayState_song1Snd *self = as3_alloc_class_obj(sizeof *self);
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
