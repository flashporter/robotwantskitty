/* xplor/Missile.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Missile_gvt = {
	.FlxCore_update = (void *)Missile_update,
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)Missile_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)Missile_hitFloor,
	.FlxCore_hitCeiling = (void *)Missile_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)Missile_hurt,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Missile_gcRefs[] = {
	{(uint16_t)offsetof(Missile, last), 0},
	{(uint16_t)offsetof(Missile, scrollFactor), 0},
	{(uint16_t)offsetof(Missile, acceleration), 0},
	{(uint16_t)offsetof(Missile, _animations), 0},
	{(uint16_t)offsetof(Missile, _ct), 0},
	{(uint16_t)offsetof(Missile, offset), 0},
	{(uint16_t)offsetof(Missile, _mtx), 0},
	{(uint16_t)offsetof(Missile, _callback), 1},
	{(uint16_t)offsetof(Missile, _curAnim), 0},
	{(uint16_t)offsetof(Missile, drag), 0},
	{(uint16_t)offsetof(Missile, pixels), 0},
	{(uint16_t)offsetof(Missile, scale), 0},
	{(uint16_t)offsetof(Missile, _pixels), 0},
	{(uint16_t)offsetof(Missile, blend), 0},
	{(uint16_t)offsetof(Missile, velocity), 0},
	{(uint16_t)offsetof(Missile, maxVelocity), 0},
	{(uint16_t)offsetof(Missile, _p), 0},
	{(uint16_t)offsetof(Missile, _r), 0},
	{(uint16_t)offsetof(Missile, shootSnd), 0},
	{(uint16_t)offsetof(Missile, missileImage), 0},
	{(uint16_t)offsetof(Missile, hitSnd), 0},
	{(uint16_t)offsetof(Missile, map), 0},
};
const As3Class Missile_class = {
	"Missile", &FlxSprite_class, NULL,
	.gvt = &Missile_gvt,
	.gcRefs = Missile_gcRefs,
	.gcRefCount = 22,
};

Missile *Missile_new(FlxTilemap *param1)
{
	if (!Missile_inited)
		Missile_static_init();
	Missile *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Missile_class;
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
	Missile_ctor(self, param1);
	return self;
}

void Missile_ctor(Missile *self, FlxTilemap *param1)
{
	AS3_STORE_FIELD(const void *, self, self->shootSnd, &Missile_shootSnd_class);
	AS3_STORE_FIELD(const void *, self, self->missileImage, &Missile_missileImage_class);
	AS3_STORE_FIELD(const void *, self, self->hitSnd, &Missile_hitSnd_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->missileImage, 0, 0, true, false, 0, 0, 4294967295u, false));
	self->offset->x = 4;
	self->offset->y = 0;
	self->width = 8;
	self->height = 13;
	AS3_STORE_FIELD(FlxTilemap *, self, self->map, param1);
	self->exists = false;
	FlxSprite_addAnimation((FlxSprite *)self, "shoot", LIST(any_num(0), any_num(1)), 10, true);
	FlxSprite_addAnimation((FlxSprite *)self, "pop", LIST(any_num(2), any_num(3)), 30, false);
}

bool Missile_hitCeiling(Missile *self, FlxCore *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc2_ = AS3_INT(((Number)((self->x + 8)) / 16));
	_loc3_ = AS3_INT(((Number)((self->y + 8)) / 16));
	_loc4_ = (int32_t)(uint32_t)(((int64_t)_loc2_ - 1));
	while (_loc4_ <= ((int64_t)_loc2_ + 1)) {
		_loc5_ = (int32_t)(uint32_t)(((int64_t)_loc3_ - 1));
		while (_loc5_ <= ((int64_t)_loc3_ + 1)) {
			if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc4_), AS3_UINT(_loc5_))) == (int64_t)66) {
				FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc4_), AS3_UINT(_loc5_), 0);
			}
			_loc5_++;
		}
		_loc4_++;
	}
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

void Missile_update(Missile *self)
{
	AS3_SELF(self);
	self->acceleration->y = (-160);
	if (self->dead && self->finished) {
		self->exists = false;
	} else {
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
}

void Missile_hurt(Missile *self, Number param1)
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

bool Missile_hitFloor(Missile *self, FlxCore *param1)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

bool Missile_hitWall(Missile *self, FlxCore *param1)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(self, 0);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	return true;
	return false;
}

void Missile_shoot(Missile *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	SUPER(FlxCore_reset((FlxCore *)self, param1, param2));
	self->velocity->x = param3;
	self->velocity->y = param4;
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->shootSnd, Xplor_FX_VOL, false);
	FlxSprite_play((FlxSprite *)self, "shoot", false);
}

bool Missile_inited;
void Missile_static_init(void)
{
	if (Missile_inited)
		return;
	Missile_inited = true;
	FlxSprite_static_init();
}
