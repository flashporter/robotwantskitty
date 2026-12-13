/* xplor/LogoState_bloop3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LogoState_bloop3_gvt = {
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
static const As3GcRef LogoState_bloop3_gcRefs[] = {
	{(uint16_t)offsetof(LogoState_bloop3, _listeners), 1},
	{(uint16_t)offsetof(LogoState_bloop3, _dispatchTarget), 1},
	{(uint16_t)offsetof(LogoState_bloop3, _pcm), 0},
	{(uint16_t)offsetof(LogoState_bloop3, url), 0},
	{(uint16_t)offsetof(LogoState_bloop3, id3), 1},
};
const As3Class LogoState_bloop3_class = {
	"LogoState_bloop3", &SoundAsset_class, (void *(*)(void))LogoState_bloop3_new,
	.gvt = &LogoState_bloop3_gvt,
	.gcRefs = LogoState_bloop3_gcRefs,
	.gcRefCount = 5,
};

LogoState_bloop3 *LogoState_bloop3_new(void)
{
	if (!LogoState_bloop3_inited)
		LogoState_bloop3_static_init();
	LogoState_bloop3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LogoState_bloop3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	LogoState_bloop3_ctor(self);
	return self;
}

void LogoState_bloop3_ctor(LogoState_bloop3 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/6_xplor.LogoState_bloop3_xplor.LogoState_bloop3.mp3");
}

bool LogoState_bloop3_inited;
void LogoState_bloop3_static_init(void)
{
	if (LogoState_bloop3_inited)
		return;
	LogoState_bloop3_inited = true;
	SoundAsset_static_init();
}
