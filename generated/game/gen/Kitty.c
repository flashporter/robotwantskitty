/* xplor/Kitty.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Kitty_gvt = {
	.FlxCore_update = (void *)FlxSprite_update,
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
static const As3GcRef Kitty_gcRefs[] = {
	{(uint16_t)offsetof(Kitty, last), 0},
	{(uint16_t)offsetof(Kitty, scrollFactor), 0},
	{(uint16_t)offsetof(Kitty, acceleration), 0},
	{(uint16_t)offsetof(Kitty, _animations), 0},
	{(uint16_t)offsetof(Kitty, _ct), 0},
	{(uint16_t)offsetof(Kitty, offset), 0},
	{(uint16_t)offsetof(Kitty, _mtx), 0},
	{(uint16_t)offsetof(Kitty, _callback), 1},
	{(uint16_t)offsetof(Kitty, _curAnim), 0},
	{(uint16_t)offsetof(Kitty, drag), 0},
	{(uint16_t)offsetof(Kitty, pixels), 0},
	{(uint16_t)offsetof(Kitty, scale), 0},
	{(uint16_t)offsetof(Kitty, _pixels), 0},
	{(uint16_t)offsetof(Kitty, blend), 0},
	{(uint16_t)offsetof(Kitty, velocity), 0},
	{(uint16_t)offsetof(Kitty, maxVelocity), 0},
	{(uint16_t)offsetof(Kitty, _p), 0},
	{(uint16_t)offsetof(Kitty, _r), 0},
	{(uint16_t)offsetof(Kitty, KittyImage), 0},
};
const As3Class Kitty_class = {
	"Kitty", &FlxSprite_class, NULL,
	.gvt = &Kitty_gvt,
	.gcRefs = Kitty_gcRefs,
	.gcRefCount = 19,
};

Kitty *Kitty_new(int32_t param1, int32_t param2)
{
	if (!Kitty_inited)
		Kitty_static_init();
	Kitty *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Kitty_class;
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
	Kitty_ctor(self, param1, param2);
	return self;
}

void Kitty_ctor(Kitty *self, int32_t param1, int32_t param2)
{
	AS3_STORE_FIELD(const void *, self, self->KittyImage, &Kitty_KittyImage_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->KittyImage, AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, true, 0, 0, 4294967295u, false));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0), any_num(1), any_num(0), any_num(2)), 4, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

bool Kitty_inited;
void Kitty_static_init(void)
{
	if (Kitty_inited)
		return;
	Kitty_inited = true;
	FlxSprite_static_init();
}
