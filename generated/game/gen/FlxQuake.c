/* org/flixel/data/FlxQuake.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxQuake_class = {
	"FlxQuake", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxQuake *FlxQuake_new(uint32_t param1)
{
	FlxQuake *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxQuake_class;
	self->_length = NAN;
	self->_timer = NAN;
	self->_intensity = NAN;
	FlxQuake_ctor(self, param1);
	return self;
}

void FlxQuake_ctor(FlxQuake *self, uint32_t param1)
{
	/* super() */ (void)0;
	self->_zoom = param1;
	FlxQuake_reset((FlxQuake *)self, 0, 0.5);
}

void FlxQuake_update(FlxQuake *self)
{
	AS3_SELF(self);
	if (self->_timer > 0) {
		self->_timer += FlxG_elapsed;
		if (self->_timer > self->_length) {
			self->_timer = 0;
			self->x = 0;
			self->y = 0;
		} else {
			self->x = AS3_INT(((((((Math_random() * self->_intensity) * FlxG_width) * 2) - (self->_intensity * FlxG_width))) * self->_zoom));
			self->y = AS3_INT(((((((Math_random() * self->_intensity) * FlxG_height) * 2) - (self->_intensity * FlxG_height))) * self->_zoom));
		}
	}
}

void FlxQuake_reset(FlxQuake *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->x = 0;
	self->y = 0;
	self->_intensity = param1;
	if (self->_intensity == 0) {
		self->_length = 0;
		self->_timer = 0;
		return;
	}
	self->_length = param2;
	self->_timer = 0.01;
}

void FlxQuake_static_init(void)
{
}
