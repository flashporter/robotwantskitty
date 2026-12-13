/* org/flixel/data/FlxMouse.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxMouse_class = {
	"FlxMouse", NULL, (void *(*)(void))FlxMouse_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxMouse *FlxMouse_new(void)
{
	FlxMouse *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxMouse_class;
	FlxMouse_ctor(self);
	return self;
}

void FlxMouse_ctor(FlxMouse *self)
{
	/* super() */ (void)0;
	self->x = 0;
	self->y = 0;
	self->_current = 0;
	self->_last = 0;
}

bool FlxMouse_justReleased(FlxMouse *self)
{
	AS3_SELF(self);
	return (self->_current == (-1));
	return false;
}

bool FlxMouse_pressed(FlxMouse *self)
{
	AS3_SELF(self);
	return (self->_current > 0);
	return false;
}

void FlxMouse_handleMouseUp(FlxMouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_current > 0) {
		self->_current = (-1);
	} else {
		self->_current = 0;
	}
}

void FlxMouse_update(FlxMouse *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	if ((self->_last == (-1)) && (self->_current == (-1))) {
		self->_current = 0;
	} else if ((self->_last == 2) && (self->_last == 2)) {
		self->_current = 1;
	}
	self->_last = self->_current;
}

void FlxMouse_reset(FlxMouse *self)
{
	AS3_SELF(self);
	self->_current = 0;
	self->_last = 0;
}

bool FlxMouse_justPressed(FlxMouse *self)
{
	AS3_SELF(self);
	return (self->_current == 2);
	return false;
}

void FlxMouse_handleMouseDown(FlxMouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_current > 0) {
		self->_current = 1;
	} else {
		self->_current = 2;
	}
}

void FlxMouse_static_init(void)
{
}
