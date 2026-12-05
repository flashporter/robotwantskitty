/* org/flixel/FlxGame_junk.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxGame_junk_class = {
	"FlxGame_junk", &FontAsset_class, (void *(*)(void))FlxGame_junk_new,
};

FlxGame_junk *FlxGame_junk_new(void)
{
	if (!FlxGame_junk_inited)
		FlxGame_junk_static_init();
	FlxGame_junk *self = as3_alloc_obj(sizeof *self);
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
