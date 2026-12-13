/* org/flixel/FlxGame_junk.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxGame_junk_gcRefs[] = {
	{(uint16_t)offsetof(FlxGame_junk, fontName), 0},
	{(uint16_t)offsetof(FlxGame_junk, fontStyle), 0},
	{(uint16_t)offsetof(FlxGame_junk, fontType), 0},
};
const As3Class FlxGame_junk_class = {
	"FlxGame_junk", &FontAsset_class, (void *(*)(void))FlxGame_junk_new,
	.gcRefs = FlxGame_junk_gcRefs,
	.gcRefCount = 3,
};

FlxGame_junk *FlxGame_junk_new(void)
{
	if (!FlxGame_junk_inited)
		FlxGame_junk_static_init();
	FlxGame_junk *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGame_junk_class;
	Font_fields((Font *)self);
	FlxGame_junk_ctor(self);
	return self;
}

void FlxGame_junk_ctor(FlxGame_junk *self)
{
	SUPER(FontAsset_ctor((FontAsset *)self));
	/* embedded font _assets/57_org.flixel.FlxGame_junk_system.ttf */
}

bool FlxGame_junk_inited;
void FlxGame_junk_static_init(void)
{
	if (FlxGame_junk_inited)
		return;
	FlxGame_junk_inited = true;
	FontAsset_static_init();
}
