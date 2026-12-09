/* Robot Wants Kitty: the wall behind the world, which the game scrolls at half the speed, is far away.
   ADAPTATION: Flash has no stereo picture; the left eye is the original frame. */
#include "platform/flash/port_hooks.h"

/* as2c-base: 5cc87e7f6fa8 */
void FlxTilemap_render(FlxTilemap *self)
{
	float depth = 0;
	if (FlxG_state != NULL && as3_is(FlxG_state, &TitleState_class)) {
		depth = 0.5f;
	} else if (self->scrollFactor != NULL && self->scrollFactor->x < 1) {
		depth = 0.7f;
	}
	int32_t was = Stereo_enter(depth);
	FlxTilemap_render__base(self);
	Stereo_leave(was);
}
