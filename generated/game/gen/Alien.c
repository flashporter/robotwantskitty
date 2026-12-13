/* xplor/Alien.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Alien_SPEED = 20;
int32_t Alien_HEALTH = 3;

static const GameVT Alien_gvt = {
	.FlxCore_update = (void *)Alien_update,
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)Alien_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)Alien_hurt,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Alien_gcRefs[] = {
	{(uint16_t)offsetof(Alien, last), 0},
	{(uint16_t)offsetof(Alien, scrollFactor), 0},
	{(uint16_t)offsetof(Alien, acceleration), 0},
	{(uint16_t)offsetof(Alien, _animations), 0},
	{(uint16_t)offsetof(Alien, _ct), 0},
	{(uint16_t)offsetof(Alien, offset), 0},
	{(uint16_t)offsetof(Alien, _mtx), 0},
	{(uint16_t)offsetof(Alien, _callback), 1},
	{(uint16_t)offsetof(Alien, _curAnim), 0},
	{(uint16_t)offsetof(Alien, drag), 0},
	{(uint16_t)offsetof(Alien, pixels), 0},
	{(uint16_t)offsetof(Alien, scale), 0},
	{(uint16_t)offsetof(Alien, _pixels), 0},
	{(uint16_t)offsetof(Alien, blend), 0},
	{(uint16_t)offsetof(Alien, velocity), 0},
	{(uint16_t)offsetof(Alien, maxVelocity), 0},
	{(uint16_t)offsetof(Alien, _p), 0},
	{(uint16_t)offsetof(Alien, _r), 0},
	{(uint16_t)offsetof(Alien, BlastImage), 0},
	{(uint16_t)offsetof(Alien, dieSnd), 0},
	{(uint16_t)offsetof(Alien, boom), 0},
	{(uint16_t)offsetof(Alien, AlienImage), 0},
	{(uint16_t)offsetof(Alien, hitSnd), 0},
	{(uint16_t)offsetof(Alien, map), 0},
};
const As3Class Alien_class = {
	"Alien", &FlxSprite_class, NULL,
	.gvt = &Alien_gvt,
	.gcRefs = Alien_gcRefs,
	.gcRefCount = 24,
};

Alien *Alien_new(int32_t param1, int32_t param2, As3List *param3)
{
	if (!Alien_inited)
		Alien_static_init();
	Alien *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Alien_class;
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
	self->mapHeight = 84;
	self->mapWidth = 188;
	Alien_ctor(self, param1, param2, param3);
	return self;
}

void Alien_ctor(Alien *self, int32_t param1, int32_t param2, As3List *param3)
{
	AS3_STORE_FIELD(const void *, self, self->BlastImage, &Alien_BlastImage_class);
	AS3_STORE_FIELD(const void *, self, self->dieSnd, &Alien_dieSnd_class);
	AS3_STORE_FIELD(const void *, self, self->AlienImage, &Alien_AlienImage_class);
	AS3_STORE_FIELD(const void *, self, self->hitSnd, &Alien_hitSnd_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->AlienImage, AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, true, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(As3List *, self, self->map, param3);
	FlxSprite_addAnimation((FlxSprite *)self, "walk", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 12, true);
	FlxSprite_play((FlxSprite *)self, "walk", false);
	self->health = Alien_HEALTH;
	self->velocity->x = Alien_SPEED;
	AS3_STORE_FIELD(FlxEmitter *, self, self->boom, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new(0, 0, 10, 10, NULL, (-1), (-60), 60, (-60), 60, (-720), 720, 10, 0, self->BlastImage, 8, true, NULL)), FlxEmitter));
}

bool Alien_hitWall(Alien *self, FlxCore *param1)
{
	AS3_SELF(self);
	self->velocity->x = (-self->velocity->x);
	if (self->velocity->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	return true;
	return false;
}

void Alien_hurt(Alien *self, Number param1)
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
	self->velocity->x = (-self->velocity->x);
	if (self->velocity->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
}

void Alien_update(Alien *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	SUPER(FlxSprite_update((FlxSprite *)self));
	_loc1_ = AS3_INT(((self->x + 8) + ((Number)self->velocity->x / 5)));
	_loc2_ = AS3_INT((self->y + 16));
	_t1 = ((Number)_loc1_ / 16), _loc1_ = AS3_INT(_t1), _t1;
	_t2 = ((Number)_loc2_ / 16), _loc2_ = AS3_INT(_t2), _t2;
	if (any_to_num(List_get(self->map, AS3_INT((_loc1_ + ((Number)_loc2_ * self->mapWidth))))) < 50) {
		self->velocity->x = (-self->velocity->x);
	}
	if (self->velocity->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
}

bool Alien_inited;
void Alien_static_init(void)
{
	if (Alien_inited)
		return;
	Alien_inited = true;
	FlxSprite_static_init();
}
