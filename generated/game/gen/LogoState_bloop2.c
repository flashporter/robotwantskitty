/* xplor/LogoState_bloop2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LogoState_bloop2_gvt = {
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
static const As3GcRef LogoState_bloop2_gcRefs[] = {
	{(uint16_t)offsetof(LogoState_bloop2, _listeners), 1},
	{(uint16_t)offsetof(LogoState_bloop2, _dispatchTarget), 1},
	{(uint16_t)offsetof(LogoState_bloop2, _pcm), 0},
	{(uint16_t)offsetof(LogoState_bloop2, url), 0},
	{(uint16_t)offsetof(LogoState_bloop2, id3), 1},
};
const As3Class LogoState_bloop2_class = {
	"LogoState_bloop2", &SoundAsset_class, (void *(*)(void))LogoState_bloop2_new,
	.gvt = &LogoState_bloop2_gvt,
	.gcRefs = LogoState_bloop2_gcRefs,
	.gcRefCount = 5,
};

LogoState_bloop2 *LogoState_bloop2_new(void)
{
	if (!LogoState_bloop2_inited)
		LogoState_bloop2_static_init();
	LogoState_bloop2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LogoState_bloop2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	LogoState_bloop2_ctor(self);
	return self;
}

void LogoState_bloop2_ctor(LogoState_bloop2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/5_xplor.LogoState_bloop2_xplor.LogoState_bloop2.mp3");
}

bool LogoState_bloop2_inited;
void LogoState_bloop2_static_init(void)
{
	if (LogoState_bloop2_inited)
		return;
	LogoState_bloop2_inited = true;
	SoundAsset_static_init();
}
