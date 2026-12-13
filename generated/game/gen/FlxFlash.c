/* org/flixel/data/FlxFlash.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxFlash_gvt = {
	.FlxCore_update = (void *)FlxFlash_update,
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef FlxFlash_gcRefs[] = {
	{(uint16_t)offsetof(FlxFlash, last), 0},
	{(uint16_t)offsetof(FlxFlash, scrollFactor), 0},
	{(uint16_t)offsetof(FlxFlash, acceleration), 0},
	{(uint16_t)offsetof(FlxFlash, _animations), 0},
	{(uint16_t)offsetof(FlxFlash, _ct), 0},
	{(uint16_t)offsetof(FlxFlash, offset), 0},
	{(uint16_t)offsetof(FlxFlash, _mtx), 0},
	{(uint16_t)offsetof(FlxFlash, _callback), 1},
	{(uint16_t)offsetof(FlxFlash, _curAnim), 0},
	{(uint16_t)offsetof(FlxFlash, drag), 0},
	{(uint16_t)offsetof(FlxFlash, pixels), 0},
	{(uint16_t)offsetof(FlxFlash, scale), 0},
	{(uint16_t)offsetof(FlxFlash, _pixels), 0},
	{(uint16_t)offsetof(FlxFlash, blend), 0},
	{(uint16_t)offsetof(FlxFlash, velocity), 0},
	{(uint16_t)offsetof(FlxFlash, maxVelocity), 0},
	{(uint16_t)offsetof(FlxFlash, _p), 0},
	{(uint16_t)offsetof(FlxFlash, _r), 0},
	{(uint16_t)offsetof(FlxFlash, _complete), 1},
};
const As3Class FlxFlash_class = {
	"FlxFlash", &FlxSprite_class, (void *(*)(void))FlxFlash_new,
	.gvt = &FlxFlash_gvt,
	.gcRefs = FlxFlash_gcRefs,
	.gcRefCount = 19,
};

FlxFlash *FlxFlash_new(void)
{
	if (!FlxFlash_inited)
		FlxFlash_static_init();
	FlxFlash *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxFlash_class;
	self->y = NAN;
	self->x = NAN;
	self->_flickerTimer = NAN;
	self->angularAcceleration = NAN;
	self->_alpha = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->angularDrag = NAN;
	self->angle = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->maxAngular = NAN;
	self->angularVelocity = NAN;
	self->health = NAN;
	self->_frameTimer = NAN;
	self->_delay = NAN;
	self->_helper = NAN;
	AS3_STORE_WB_ANY(self->_complete, ANY_NULL);
	FlxFlash_ctor(self);
	return self;
}

void FlxFlash_ctor(FlxFlash *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, NULL, 0, 0, false, false, FlxG_width, FlxG_height, 0, true));
	self->scrollFactor->x = 0;
	self->scrollFactor->y = 0;
	self->visible = false;
}

void FlxFlash_restart(FlxFlash *self, uint32_t param1, Number param2, Any param3, bool param4)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	if (param2 == 0) {
		self->visible = false;
		return;
	}
	if (!param4 && self->visible) {
		return;
	}
	_t1 = FlxSprite_new(NULL, 0, 0, false, false, self->width, self->height, param1, false), FlxSprite_draw((FlxSprite *)self, _t1, 0, 0);
	self->_delay = param2;
	AS3_STORE_WB_ANY(self->_complete, param3);
	self->_helper = 1;
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->visible = true;
}

void FlxFlash_update(FlxFlash *self)
{
	AS3_SELF(self);
	if (self->visible) {
		self->_helper -= ((Number)FlxG_elapsed / self->_delay);
		FlxSprite_set_alpha((FlxSprite *)self, self->_helper);
		if (FlxSprite_get_alpha((FlxSprite *)self) <= 0) {
			self->visible = false;
			if (!any_is_null(self->_complete)) {
				any_callv(self->_complete, 0, NULL);
			}
		}
	}
}

bool FlxFlash_inited;
void FlxFlash_static_init(void)
{
	if (FlxFlash_inited)
		return;
	FlxFlash_inited = true;
	FlxSprite_static_init();
}
