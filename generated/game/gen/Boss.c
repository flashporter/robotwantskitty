/* xplor/Boss.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

Number Boss_SPEED = 20;
int32_t Boss_HEALTH = 50;

static const GameVT Boss_gvt = {
	.FlxCore_update = (void *)Boss_update,
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)Boss_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)Boss_hurt,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Boss_gcRefs[] = {
	{(uint16_t)offsetof(Boss, last), 0},
	{(uint16_t)offsetof(Boss, scrollFactor), 0},
	{(uint16_t)offsetof(Boss, acceleration), 0},
	{(uint16_t)offsetof(Boss, _animations), 0},
	{(uint16_t)offsetof(Boss, _ct), 0},
	{(uint16_t)offsetof(Boss, offset), 0},
	{(uint16_t)offsetof(Boss, _mtx), 0},
	{(uint16_t)offsetof(Boss, _callback), 1},
	{(uint16_t)offsetof(Boss, _curAnim), 0},
	{(uint16_t)offsetof(Boss, drag), 0},
	{(uint16_t)offsetof(Boss, pixels), 0},
	{(uint16_t)offsetof(Boss, scale), 0},
	{(uint16_t)offsetof(Boss, _pixels), 0},
	{(uint16_t)offsetof(Boss, blend), 0},
	{(uint16_t)offsetof(Boss, velocity), 0},
	{(uint16_t)offsetof(Boss, maxVelocity), 0},
	{(uint16_t)offsetof(Boss, _p), 0},
	{(uint16_t)offsetof(Boss, _r), 0},
	{(uint16_t)offsetof(Boss, BlastImage), 0},
	{(uint16_t)offsetof(Boss, dieSnd), 0},
	{(uint16_t)offsetof(Boss, boom), 0},
	{(uint16_t)offsetof(Boss, player), 0},
	{(uint16_t)offsetof(Boss, bombs), 0},
	{(uint16_t)offsetof(Boss, AlienImage), 0},
	{(uint16_t)offsetof(Boss, map), 0},
	{(uint16_t)offsetof(Boss, hitSnd), 0},
};
const As3Class Boss_class = {
	"Boss", &FlxSprite_class, NULL,
	.gvt = &Boss_gvt,
	.gcRefs = Boss_gcRefs,
	.gcRefCount = 26,
};

Boss *Boss_new(int32_t param1, int32_t param2, As3List *param3, As3List *param4, Player *param5)
{
	if (!Boss_inited)
		Boss_static_init();
	Boss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss_class;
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
	self->maxReload = NAN;
	self->reload = NAN;
	Boss_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void Boss_ctor(Boss *self, int32_t param1, int32_t param2, As3List *param3, As3List *param4, Player *param5)
{
	AS3_STORE_FIELD(const void *, self, self->BlastImage, &Boss_BlastImage_class);
	AS3_STORE_FIELD(const void *, self, self->dieSnd, &Boss_dieSnd_class);
	AS3_STORE_FIELD(const void *, self, self->AlienImage, &Boss_AlienImage_class);
	AS3_STORE_FIELD(const void *, self, self->hitSnd, &Boss_hitSnd_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->AlienImage, AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, true, 0, 0, 4294967295u, false));
	AS3_STORE_FIELD(Player *, self, self->player, param5);
	AS3_STORE_FIELD(As3List *, self, self->bombs, param4);
	AS3_STORE_FIELD(As3List *, self, self->map, param3);
	FlxSprite_addAnimation((FlxSprite *)self, "chomp", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(2), any_num(1)), 5, true);
	FlxSprite_play((FlxSprite *)self, "chomp", false);
	self->health = Boss_HEALTH;
	self->velocity->x = Boss_SPEED;
	self->acceleration->y = 420;
	self->offset->x = 0;
	self->offset->y = 28;
	self->width = 64;
	self->height = 34;
	self->reload = 0;
	self->maxReload = 1;
	AS3_STORE_FIELD(FlxEmitter *, self, self->boom, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)FlxEmitter_new(0, 28, 64, 34, NULL, (-3), (-60), 60, (-60), 60, (-720), 720, 10, 0, self->BlastImage, 30, true, NULL)), FlxEmitter));
}

void Boss_update(Boss *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	Bomb *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = NULL;
	if (as3_truthy(self->reload)) {
		self->reload -= FlxG_elapsed;
		if (self->reload < 0) {
			self->reload = 0;
		}
	}
	_loc1_ = AS3_INT((self->x + ((Number)self->width / 2)));
	_loc2_ = AS3_INT((self->y + ((Number)self->height / 2)));
	SUPER(FlxSprite_update((FlxSprite *)self));
	if (self->reload == 0) {
		self->reload = self->maxReload;
		if ((((AS3_NN(Player *, self->player)->x < (self->x - 240)) || (AS3_NN(Player *, self->player)->x > (self->x + 240))) || (AS3_NN(Player *, self->player)->y < (self->y - 180))) || (AS3_NN(Player *, self->player)->y > (self->y + 180))) {
			return;
		}
		for (_l1 = self->bombs, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc3_ = AS3_ITEM_TO(Bomb *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Bomb_class);
			if (AS3_NN(Bomb *, _loc3_)->exists == false) {
				Bomb_shoot((Bomb *)_loc3_, _loc1_, _loc2_, (-120), (-200));
				break;
			}
		}
		for (_l2 = self->bombs, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			_loc3_ = AS3_ITEM_TO(Bomb *, List_get(_l2, _i2), List_getObj(_l2, _i2), &Bomb_class);
			if (AS3_NN(Bomb *, _loc3_)->exists == false) {
				Bomb_shoot((Bomb *)_loc3_, _loc1_, _loc2_, 120, (-200));
				break;
			}
		}
	}
}

bool Boss_hitWall(Boss *self, FlxCore *param1)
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

void Boss_hurt(Boss *self, Number param1)
{
	AS3_SELF(self);
	SUPER(FlxSprite_hurt((FlxSprite *)self, param1));
	if (self->dead) {
		Version_GetKill();
		if (as3_streq(Version_v, "Gameshed")) {
			GameShedAchievement_ActivateAchievement(1889831162);
		}
		if (as3_streq(Version_v, "Kong")) {
			dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, AS3_NN(MyKong *, TitleState_kong)->kongregate, "stats"), "submit", 2, (Any[]){any_str("bossdead"), any_num(1)});
		}
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->dieSnd, Xplor_FX_VOL, false);
		AS3_NN(FlxEmitter *, self->boom)->x = (self->x + ((Number)self->width / 2));
		AS3_NN(FlxEmitter *, self->boom)->y = (self->y + ((Number)self->height / 2));
		FlxEmitter_restart((FlxEmitter *)self->boom);
		return;
	}
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->hitSnd, Xplor_FX_VOL, false);
	self->velocity->x *= 1.05;
	self->maxReload *= 0.95;
}

bool Boss_inited;
void Boss_static_init(void)
{
	if (Boss_inited)
		return;
	Boss_inited = true;
	FlxSprite_static_init();
}
