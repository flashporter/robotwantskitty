/* xplor/JetFire.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT JetFire_gvt = {
	.FlxCore_update = (void *)JetFire_update,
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
static const As3GcRef JetFire_gcRefs[] = {
	{(uint16_t)offsetof(JetFire, last), 0},
	{(uint16_t)offsetof(JetFire, scrollFactor), 0},
	{(uint16_t)offsetof(JetFire, acceleration), 0},
	{(uint16_t)offsetof(JetFire, _animations), 0},
	{(uint16_t)offsetof(JetFire, _ct), 0},
	{(uint16_t)offsetof(JetFire, offset), 0},
	{(uint16_t)offsetof(JetFire, _mtx), 0},
	{(uint16_t)offsetof(JetFire, _callback), 1},
	{(uint16_t)offsetof(JetFire, _curAnim), 0},
	{(uint16_t)offsetof(JetFire, drag), 0},
	{(uint16_t)offsetof(JetFire, pixels), 0},
	{(uint16_t)offsetof(JetFire, scale), 0},
	{(uint16_t)offsetof(JetFire, _pixels), 0},
	{(uint16_t)offsetof(JetFire, blend), 0},
	{(uint16_t)offsetof(JetFire, velocity), 0},
	{(uint16_t)offsetof(JetFire, maxVelocity), 0},
	{(uint16_t)offsetof(JetFire, _p), 0},
	{(uint16_t)offsetof(JetFire, _r), 0},
	{(uint16_t)offsetof(JetFire, p), 0},
	{(uint16_t)offsetof(JetFire, rocketPic), 0},
};
const As3Class JetFire_class = {
	"JetFire", &FlxSprite_class, NULL,
	.gvt = &JetFire_gvt,
	.gcRefs = JetFire_gcRefs,
	.gcRefCount = 20,
};

JetFire *JetFire_new(Player *param1)
{
	if (!JetFire_inited)
		JetFire_static_init();
	JetFire *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &JetFire_class;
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
	JetFire_ctor(self, param1);
	return self;
}

void JetFire_ctor(JetFire *self, Player *param1)
{
	AS3_STORE_FIELD(const void *, self, self->rocketPic, &JetFire_rocketPic_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->rocketPic, 0, 0, true, true, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(Player *, self, self->p, param1);
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

void JetFire_update(JetFire *self)
{
	AS3_SELF(self);
	self->x = (AS3_NN(Player *, self->p)->x - 4);
	self->y = (AS3_NN(Player *, self->p)->y + 8);
	if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
}

bool JetFire_inited;
void JetFire_static_init(void)
{
	if (JetFire_inited)
		return;
	JetFire_inited = true;
	FlxSprite_static_init();
}
