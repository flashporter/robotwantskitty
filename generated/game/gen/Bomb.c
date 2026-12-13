/* xplor/Bomb.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bomb_gvt = {
	.FlxCore_update = (void *)Bomb_update,
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)Bomb_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)Bomb_hitFloor,
	.FlxCore_hitCeiling = (void *)Bomb_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)Bomb_hurt,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Bomb_gcRefs[] = {
	{(uint16_t)offsetof(Bomb, last), 0},
	{(uint16_t)offsetof(Bomb, scrollFactor), 0},
	{(uint16_t)offsetof(Bomb, acceleration), 0},
	{(uint16_t)offsetof(Bomb, _animations), 0},
	{(uint16_t)offsetof(Bomb, _ct), 0},
	{(uint16_t)offsetof(Bomb, offset), 0},
	{(uint16_t)offsetof(Bomb, _mtx), 0},
	{(uint16_t)offsetof(Bomb, _callback), 1},
	{(uint16_t)offsetof(Bomb, _curAnim), 0},
	{(uint16_t)offsetof(Bomb, drag), 0},
	{(uint16_t)offsetof(Bomb, pixels), 0},
	{(uint16_t)offsetof(Bomb, scale), 0},
	{(uint16_t)offsetof(Bomb, _pixels), 0},
	{(uint16_t)offsetof(Bomb, blend), 0},
	{(uint16_t)offsetof(Bomb, velocity), 0},
	{(uint16_t)offsetof(Bomb, maxVelocity), 0},
	{(uint16_t)offsetof(Bomb, _p), 0},
	{(uint16_t)offsetof(Bomb, _r), 0},
	{(uint16_t)offsetof(Bomb, LaserImage), 0},
	{(uint16_t)offsetof(Bomb, shootSnd), 0},
	{(uint16_t)offsetof(Bomb, hitSnd), 0},
};
const As3Class Bomb_class = {
	"Bomb", &FlxSprite_class, (void *(*)(void))Bomb_new,
	.gvt = &Bomb_gvt,
	.gcRefs = Bomb_gcRefs,
	.gcRefCount = 21,
};

Bomb *Bomb_new(void)
{
	if (!Bomb_inited)
		Bomb_static_init();
	Bomb *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bomb_class;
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
	Bomb_ctor(self);
	return self;
}

void Bomb_ctor(Bomb *self)
{
	AS3_STORE_FIELD(const void *, self, self->LaserImage, &Bomb_LaserImage_class);
	AS3_STORE_FIELD(const void *, self, self->shootSnd, &Bomb_shootSnd_class);
	AS3_STORE_FIELD(const void *, self, self->hitSnd, &Bomb_hitSnd_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->LaserImage, 0, 0, true, true, 0, 0, 4294967295u, false));
	self->exists = false;
	FlxSprite_addAnimation((FlxSprite *)self, "shoot", LIST(any_num(1), any_num(2), any_num(3), any_num(2)), 30, true);
	FlxSprite_addAnimation((FlxSprite *)self, "pop", LIST(any_num(1), any_num(2), any_num(3)), 50, false);
}

void Bomb_update(Bomb *self)
{
	AS3_SELF(self);
	self->acceleration->y = 420;
	if (self->dead && self->finished) {
		self->exists = false;
	} else {
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
}

bool Bomb_hitCeiling(Bomb *self, FlxCore *param1)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

void Bomb_hurt(Bomb *self, Number param1)
{
	AS3_SELF(self);
	if (self->dead) {
		return;
	}
	self->velocity->x = 0;
	self->velocity->y = 0;
	self->dead = true;
	FlxSprite_play((FlxSprite *)self, "pop", false);
}

bool Bomb_hitFloor(Bomb *self, FlxCore *param1)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

bool Bomb_hitWall(Bomb *self, FlxCore *param1)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

void Bomb_shoot(Bomb *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	SUPER(FlxCore_reset((FlxCore *)self, param1, param2));
	self->velocity->x = param3;
	self->velocity->y = param4;
	if (self->velocity->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->shootSnd, Xplor_FX_VOL, false);
	FlxSprite_play((FlxSprite *)self, "shoot", false);
}

bool Bomb_inited;
void Bomb_static_init(void)
{
	if (Bomb_inited)
		return;
	Bomb_inited = true;
	FlxSprite_static_init();
}
