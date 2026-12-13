/* mx/core/SoundAsset.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *SoundAsset_VERSION = "3.3.0.4852";

static const GameVT SoundAsset_gvt = {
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
static const As3GcRef SoundAsset_gcRefs[] = {
	{(uint16_t)offsetof(SoundAsset, _listeners), 1},
	{(uint16_t)offsetof(SoundAsset, _dispatchTarget), 1},
	{(uint16_t)offsetof(SoundAsset, _pcm), 0},
	{(uint16_t)offsetof(SoundAsset, url), 0},
	{(uint16_t)offsetof(SoundAsset, id3), 1},
};
const As3Class SoundAsset_class = {
	"SoundAsset", &Sound_class, (void *(*)(void))SoundAsset_new,
	.gvt = &SoundAsset_gvt,
	.gcRefs = SoundAsset_gcRefs,
	.gcRefCount = 5,
};

SoundAsset *SoundAsset_new(void)
{
	if (!SoundAsset_inited)
		SoundAsset_static_init();
	SoundAsset *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SoundAsset_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	SoundAsset_ctor(self);
	return self;
}

void SoundAsset_ctor(SoundAsset *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
}

bool SoundAsset_inited;
void SoundAsset_static_init(void)
{
	if (SoundAsset_inited)
		return;
	SoundAsset_inited = true;
	Sound_static_init();
}
