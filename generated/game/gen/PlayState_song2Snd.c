/* xplor/PlayState_song2Snd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PlayState_song2Snd_gvt = {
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
static const As3GcRef PlayState_song2Snd_gcRefs[] = {
	{(uint16_t)offsetof(PlayState_song2Snd, _listeners), 1},
	{(uint16_t)offsetof(PlayState_song2Snd, _dispatchTarget), 1},
	{(uint16_t)offsetof(PlayState_song2Snd, _pcm), 0},
	{(uint16_t)offsetof(PlayState_song2Snd, url), 0},
	{(uint16_t)offsetof(PlayState_song2Snd, id3), 1},
};
const As3Class PlayState_song2Snd_class = {
	"PlayState_song2Snd", &SoundAsset_class, (void *(*)(void))PlayState_song2Snd_new,
	.gvt = &PlayState_song2Snd_gvt,
	.gcRefs = PlayState_song2Snd_gcRefs,
	.gcRefCount = 5,
};

PlayState_song2Snd *PlayState_song2Snd_new(void)
{
	if (!PlayState_song2Snd_inited)
		PlayState_song2Snd_static_init();
	PlayState_song2Snd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_song2Snd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	PlayState_song2Snd_ctor(self);
	return self;
}

void PlayState_song2Snd_ctor(PlayState_song2Snd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/11_xplor.PlayState_song2Snd_xplor.PlayState_song2Snd.mp3");
}

bool PlayState_song2Snd_inited;
void PlayState_song2Snd_static_init(void)
{
	if (PlayState_song2Snd_inited)
		return;
	PlayState_song2Snd_inited = true;
	SoundAsset_static_init();
}
