/* org/flixel/data/FlxFade.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxFade_gvt = {
	.FlxCore_update = (void *)FlxFade_update,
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
static const As3GcRef FlxFade_gcRefs[] = {
	{(uint16_t)offsetof(FlxFade, last), 0},
	{(uint16_t)offsetof(FlxFade, scrollFactor), 0},
	{(uint16_t)offsetof(FlxFade, acceleration), 0},
	{(uint16_t)offsetof(FlxFade, _animations), 0},
	{(uint16_t)offsetof(FlxFade, _ct), 0},
	{(uint16_t)offsetof(FlxFade, offset), 0},
	{(uint16_t)offsetof(FlxFade, _mtx), 0},
	{(uint16_t)offsetof(FlxFade, _callback), 1},
	{(uint16_t)offsetof(FlxFade, _curAnim), 0},
	{(uint16_t)offsetof(FlxFade, drag), 0},
	{(uint16_t)offsetof(FlxFade, pixels), 0},
	{(uint16_t)offsetof(FlxFade, scale), 0},
	{(uint16_t)offsetof(FlxFade, _pixels), 0},
	{(uint16_t)offsetof(FlxFade, blend), 0},
	{(uint16_t)offsetof(FlxFade, velocity), 0},
	{(uint16_t)offsetof(FlxFade, maxVelocity), 0},
	{(uint16_t)offsetof(FlxFade, _p), 0},
	{(uint16_t)offsetof(FlxFade, _r), 0},
	{(uint16_t)offsetof(FlxFade, _complete), 1},
};
const As3Class FlxFade_class = {
	"FlxFade", &FlxSprite_class, (void *(*)(void))FlxFade_new,
	.gvt = &FlxFade_gvt,
	.gcRefs = FlxFade_gcRefs,
	.gcRefCount = 19,
};

FlxFade *FlxFade_new(void)
{
	if (!FlxFade_inited)
		FlxFade_static_init();
	FlxFade *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxFade_class;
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
	FlxFade_ctor(self);
	return self;
}

void FlxFade_ctor(FlxFade *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, NULL, 0, 0, false, false, FlxG_width, FlxG_height, 0, true));
	self->scrollFactor->x = 0;
	self->scrollFactor->y = 0;
	self->visible = false;
}

void FlxFade_restart(FlxFade *self, uint32_t param1, Number param2, Any param3, bool param4)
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
	self->_helper = 0;
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	self->visible = true;
}

void FlxFade_update(FlxFade *self)
{
	AS3_SELF(self);
	if (self->visible && (FlxSprite_get_alpha((FlxSprite *)self) != 1)) {
		self->_helper += ((Number)FlxG_elapsed / self->_delay);
		FlxSprite_set_alpha((FlxSprite *)self, self->_helper);
		if (FlxSprite_get_alpha((FlxSprite *)self) >= 1) {
			FlxSprite_set_alpha((FlxSprite *)self, 1);
			if (!any_is_null(self->_complete)) {
				any_callv(self->_complete, 0, NULL);
			}
		}
	}
}

bool FlxFade_inited;
void FlxFade_static_init(void)
{
	if (FlxFade_inited)
		return;
	FlxFade_inited = true;
	FlxSprite_static_init();
}
