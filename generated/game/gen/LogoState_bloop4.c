/* xplor/LogoState_bloop4.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LogoState_bloop4_gvt = {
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
static const As3GcRef LogoState_bloop4_gcRefs[] = {
	{(uint16_t)offsetof(LogoState_bloop4, _listeners), 1},
	{(uint16_t)offsetof(LogoState_bloop4, _dispatchTarget), 1},
	{(uint16_t)offsetof(LogoState_bloop4, _pcm), 0},
	{(uint16_t)offsetof(LogoState_bloop4, url), 0},
	{(uint16_t)offsetof(LogoState_bloop4, id3), 1},
};
const As3Class LogoState_bloop4_class = {
	"LogoState_bloop4", &SoundAsset_class, (void *(*)(void))LogoState_bloop4_new,
	.gvt = &LogoState_bloop4_gvt,
	.gcRefs = LogoState_bloop4_gcRefs,
	.gcRefCount = 5,
};

LogoState_bloop4 *LogoState_bloop4_new(void)
{
	if (!LogoState_bloop4_inited)
		LogoState_bloop4_static_init();
	LogoState_bloop4 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LogoState_bloop4_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	LogoState_bloop4_ctor(self);
	return self;
}

void LogoState_bloop4_ctor(LogoState_bloop4 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/7_xplor.LogoState_bloop4_xplor.LogoState_bloop4.mp3");
}

bool LogoState_bloop4_inited;
void LogoState_bloop4_static_init(void)
{
	if (LogoState_bloop4_inited)
		return;
	LogoState_bloop4_inited = true;
	SoundAsset_static_init();
}
