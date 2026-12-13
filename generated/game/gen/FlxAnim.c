/* org/flixel/data/FlxAnim.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxAnim_gcRefs[] = {
	{(uint16_t)offsetof(FlxAnim, frames), 0},
	{(uint16_t)offsetof(FlxAnim, name), 0},
};
const As3Class FlxAnim_class = {
	"FlxAnim", NULL, NULL,
	.gcRefs = FlxAnim_gcRefs,
	.gcRefCount = 2,
};

FlxAnim *FlxAnim_new(const char *param1, As3List *param2, Number param3, bool param4)
{
	FlxAnim *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxAnim_class;
	self->delay = NAN;
	FlxAnim_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxAnim_ctor(FlxAnim *self, const char *param1, As3List *param2, Number param3, bool param4)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->name, param1);
	self->delay = ((Number)1 / param3);
	AS3_STORE_FIELD(As3List *, self, self->frames, param2);
	self->looped = param4;
}

void FlxAnim_static_init(void)
{
}
