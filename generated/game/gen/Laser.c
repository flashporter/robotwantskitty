/* xplor/Laser.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Laser_gvt = {
	.FlxCore_update = (void *)Laser_update,
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)Laser_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)Laser_hitFloor,
	.FlxCore_hitCeiling = (void *)Laser_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)Laser_hurt,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
const As3Class Laser_class = {
	"Laser", &FlxSprite_class, (void *(*)(void))Laser_new,
	.gvt = &Laser_gvt,
};

Laser *Laser_new(void)
{
	if (!Laser_inited)
		Laser_static_init();
	Laser *self = as3_alloc_obj(sizeof *self);
	self->klass = &Laser_class;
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
	Laser_ctor(self);
	return self;
}

void Laser_ctor(Laser *self)
{
	AS3_STORE_FIELD(const void *, self, self->LaserImage, &Laser_LaserImage_class);
	AS3_STORE_FIELD(const void *, self, self->shootSnd, &Laser_shootSnd_class);
	AS3_STORE_FIELD(const void *, self, self->hitSnd, &Laser_hitSnd_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->LaserImage, 0, 0, true, true, 0, 0, 4294967295u, false));
	self->exists = false;
	FlxSprite_addAnimation((FlxSprite *)self, "shoot", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "pop", LIST(any_num(1), any_num(2), any_num(3)), 50, false);
}

void Laser_update(Laser *self)
{
	AS3_SELF(self);
	if (self->dead && self->finished) {
		self->exists = false;
	} else {
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
}

bool Laser_hitCeiling(Laser *self, FlxCore *param1)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

void Laser_hurt(Laser *self, Number param1)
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

bool Laser_hitFloor(Laser *self, FlxCore *param1)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

bool Laser_hitWall(Laser *self, FlxCore *param1)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

void Laser_shoot(Laser *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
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

bool Laser_inited;
void Laser_static_init(void)
{
	if (Laser_inited)
		return;
	Laser_inited = true;
	FlxSprite_static_init();
}
