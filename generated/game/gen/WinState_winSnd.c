/* xplor/WinState_winSnd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT WinState_winSnd_gvt = {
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
static const As3GcRef WinState_winSnd_gcRefs[] = {
	{(uint16_t)offsetof(WinState_winSnd, _listeners), 1},
	{(uint16_t)offsetof(WinState_winSnd, _dispatchTarget), 1},
	{(uint16_t)offsetof(WinState_winSnd, _pcm), 0},
	{(uint16_t)offsetof(WinState_winSnd, url), 0},
	{(uint16_t)offsetof(WinState_winSnd, id3), 1},
};
const As3Class WinState_winSnd_class = {
	"WinState_winSnd", &SoundAsset_class, (void *(*)(void))WinState_winSnd_new,
	.gvt = &WinState_winSnd_gvt,
	.gcRefs = WinState_winSnd_gcRefs,
	.gcRefCount = 5,
};

WinState_winSnd *WinState_winSnd_new(void)
{
	if (!WinState_winSnd_inited)
		WinState_winSnd_static_init();
	WinState_winSnd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &WinState_winSnd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	WinState_winSnd_ctor(self);
	return self;
}

void WinState_winSnd_ctor(WinState_winSnd *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/22_xplor.WinState_winSnd_xplor.WinState_winSnd.mp3");
}

bool WinState_winSnd_inited;
void WinState_winSnd_static_init(void)
{
	if (WinState_winSnd_inited)
		return;
	WinState_winSnd_inited = true;
	SoundAsset_static_init();
}
