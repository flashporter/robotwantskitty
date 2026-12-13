/* xplor/Alien2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Alien2_SPEED = 20;
int32_t Alien2_HEALTH = 1;

static const GameVT Alien2_gvt = {
	.FlxCore_update = (void *)Alien2_update,
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)Alien2_hitFloor,
	.FlxCore_hitCeiling = (void *)Alien2_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)Alien2_hurt,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Alien2_gcRefs[] = {
	{(uint16_t)offsetof(Alien2, last), 0},
	{(uint16_t)offsetof(Alien2, scrollFactor), 0},
	{(uint16_t)offsetof(Alien2, acceleration), 0},
	{(uint16_t)offsetof(Alien2, _animations), 0},
	{(uint16_t)offsetof(Alien2, _ct), 0},
	{(uint16_t)offsetof(Alien2, offset), 0},
	{(uint16_t)offsetof(Alien2, _mtx), 0},
	{(uint16_t)offsetof(Alien2, _callback), 1},
	{(uint16_t)offsetof(Alien2, _curAnim), 0},
	{(uint16_t)offsetof(Alien2, drag), 0},
	{(uint16_t)offsetof(Alien2, pixels), 0},
	{(uint16_t)offsetof(Alien2, scale), 0},
	{(uint16_t)offsetof(Alien2, _pixels), 0},
	{(uint16_t)offsetof(Alien2, blend), 0},
	{(uint16_t)offsetof(Alien2, velocity), 0},
	{(uint16_t)offsetof(Alien2, maxVelocity), 0},
	{(uint16_t)offsetof(Alien2, _p), 0},
	{(uint16_t)offsetof(Alien2, _r), 0},
	{(uint16_t)offsetof(Alien2, BlastImage), 0},
	{(uint16_t)offsetof(Alien2, dieSnd), 0},
	{(uint16_t)offsetof(Alien2, boom), 0},
	{(uint16_t)offsetof(Alien2, AlienImage), 0},
	{(uint16_t)offsetof(Alien2, map), 0},
	{(uint16_t)offsetof(Alien2, hitSnd), 0},
};
const As3Class Alien2_class = {
	"Alien2", &FlxSprite_class, NULL,
	.gvt = &Alien2_gvt,
	.gcRefs = Alien2_gcRefs,
	.gcRefCount = 24,
};

Alien2 *Alien2_new(int32_t param1, int32_t param2, As3List *param3)
{
	if (!Alien2_inited)
		Alien2_static_init();
	Alien2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Alien2_class;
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
	Alien2_ctor(self, param1, param2, param3);
	return self;
}

void Alien2_ctor(Alien2 *self, int32_t param1, int32_t param2, As3List *param3)
{
	AS3_STORE_FIELD(const void *, self, self->BlastImage, &Alien2_BlastImage_class);
	AS3_STORE_FIELD(const void *, self, self->dieSnd, &Alien2_dieSnd_class);
	AS3_STORE_FIELD(const void *, self, self->AlienImage, &Alien2_AlienImage_class);
	AS3_STORE_FIELD(const void *, self, self->hitSnd, &Alien2_hitSnd_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->AlienImage, AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, true, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(As3List *, self, self->map, param3);
	FlxSprite_addAnimation((FlxSprite *)self, "float", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 16, true);
	FlxSprite_play((FlxSprite *)self, "float", false);
	self->health = Alien2_HEALTH;
	self->velocity->y = Alien2_SPEED;
	AS3_STORE_FIELD(FlxEmitter *, self, self->boom, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new(0, 0, 10, 10, NULL, (-1), (-60), 60, (-60), 60, (-720), 720, 10, 0, self->BlastImage, 8, true, NULL)), FlxEmitter));
}

bool Alien2_hitCeiling(Alien2 *self, FlxCore *param1)
{
	AS3_SELF(self);
	self->velocity->y = Alien2_SPEED;
	if (Math_random() < 0.5) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	return true;
	return false;
}

void Alien2_hurt(Alien2 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(FlxSprite_hurt((FlxSprite *)self, param1));
	if (self->dead) {
		Version_GetKill();
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->dieSnd, Xplor_FX_VOL, false);
		AS3_NN(FlxEmitter *, self->boom)->x = (self->x + ((Number)self->width / 2));
		AS3_NN(FlxEmitter *, self->boom)->y = (self->y + ((Number)self->height / 2));
		FlxEmitter_restart((FlxEmitter *)self->boom);
		return;
	}
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	self->velocity->y = (-self->velocity->y);
}

void Alien2_update(Alien2 *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool Alien2_hitFloor(Alien2 *self, FlxCore *param1)
{
	AS3_SELF(self);
	self->velocity->y = (-Alien2_SPEED);
	if (Math_random() < 0.5) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	return true;
	return false;
}

bool Alien2_inited;
void Alien2_static_init(void)
{
	if (Alien2_inited)
		return;
	Alien2_inited = true;
	FlxSprite_static_init();
}
