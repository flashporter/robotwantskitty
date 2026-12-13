/* xplor/TitleState_titleSong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT TitleState_titleSong_gvt = {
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
static const As3GcRef TitleState_titleSong_gcRefs[] = {
	{(uint16_t)offsetof(TitleState_titleSong, _listeners), 1},
	{(uint16_t)offsetof(TitleState_titleSong, _dispatchTarget), 1},
	{(uint16_t)offsetof(TitleState_titleSong, _pcm), 0},
	{(uint16_t)offsetof(TitleState_titleSong, url), 0},
	{(uint16_t)offsetof(TitleState_titleSong, id3), 1},
};
const As3Class TitleState_titleSong_class = {
	"TitleState_titleSong", &SoundAsset_class, (void *(*)(void))TitleState_titleSong_new,
	.gvt = &TitleState_titleSong_gvt,
	.gcRefs = TitleState_titleSong_gcRefs,
	.gcRefCount = 5,
};

TitleState_titleSong *TitleState_titleSong_new(void)
{
	if (!TitleState_titleSong_inited)
		TitleState_titleSong_static_init();
	TitleState_titleSong *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TitleState_titleSong_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	TitleState_titleSong_ctor(self);
	return self;
}

void TitleState_titleSong_ctor(TitleState_titleSong *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/9_xplor.TitleState_titleSong_xplor.TitleState_titleSong.mp3");
}

bool TitleState_titleSong_inited;
void TitleState_titleSong_static_init(void)
{
	if (TitleState_titleSong_inited)
		return;
	TitleState_titleSong_inited = true;
	SoundAsset_static_init();
}
