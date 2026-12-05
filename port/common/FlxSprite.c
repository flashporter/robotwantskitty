/* Robot Wants Kitty: the time is on the lower screen (PortHooks.c); the helps above name the buttons of this console.
   ADAPTATION: the console has no keyboard and a second screen. */
#include "platform/flash/port_hooks.h"


static const char *const words[][2] = {
	{"Press Z to jump!", "Press A to jump!"},
	{"Press X to fire deadly lazorz!", "Press B to fire deadly lazorz!"},
	{"Hold down and press C to rocket skyward!", "Hold down and press A to rocket skyward!"},
	{"Press C to rocket at ludicrous speed!", "Press X or R to rocket at ludicrous speed!"},
	{"Hold X to ANNIHILATE.", "Hold B to ANNIHILATE."},
	{"Press X while ducking to fire missiles that smash red bricks.", "Press B while ducking to fire missiles that smash red bricks."},
	{"Arrow keys to move!", "D-pad or Circle Pad to move!"},
	{"Find the kitty!  Arrow keys steer your robot.", "Find the kitty!  The pad steers your robot."},
	{"Press Z to jump", "Press A to jump"},
	{"Press X to shoot lazorz", "Press B to shoot lazorz"},
	{"Hold X for insane blasting", "Hold B for insane blasting"},
	{"Down+Z to rocket upwards", "Down+A to rocket upwards"},
	{"Double-tap forward to zip", "Press X or R to zip"},
	{"Down+X to fire missiles", "Down+B to fire missiles"},
};

/* as2c-base: 43480d168608 */
void FlxSprite_render(FlxSprite *self)
{
	float depth = 0;
	if (as3_is(self, &FlxText_class)) {
		FlxText *text = (FlxText *)self;
		if (FlxG_state != NULL && as3_is(FlxG_state, &PlayState_class) && text == ((const PlayState *)FlxG_state)->timeTxt) {
			return;
		}
		const char *t = text->_tf != NULL ? TextField_get_text(text->_tf) : NULL;
		for (unsigned i = 0; t != NULL && i < sizeof words / sizeof words[0]; i++) {
			if (strcmp(t, words[i][0]) == 0) {
				FlxText_set_text(text, words[i][1]);
				break;
			}
		}
		depth = -0.35f;
	} else if (FlxG_state != NULL && as3_is(FlxG_state, &TitleState_class) && self == ((const TitleState *)FlxG_state)->title) {
		depth = -0.3f;
	}
	/* the picture at the end is in relief, all of it behind the screen: the sponsor's name lies over it */
	bool relief = Stereo_maxShift > 0 && FlxG_state != NULL && as3_is(FlxG_state, &WinState_class) && self == ((const WinState *)FlxG_state)->pic &&
		Relief_picture("winPic", 0, 320, 240, 7, 0);
	int32_t was = Stereo_enter(depth);
	FlxSprite_render__base(self);
	Stereo_leave(was);
	if (relief) {
		Stereo_lie();
	}
}
