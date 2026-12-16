/* xplor/Player.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Player_PLAYER_RUN_SPEED = 80;
Number Player_GRAVITY_ACCELERATION = 420;
Number Player_JUMP_ACCELERATION = 200;
int32_t Player_POWER_JUMP = 0;
int32_t Player_POWER_SHOOT = 1;
int32_t Player_POWER_DOUBLEJUMP = 2;
int32_t Player_POWER_ROCKET = 3;
int32_t Player_POWER_DASH = 4;
int32_t Player_POWER_REDKEY = 5;
int32_t Player_POWER_BLUKEY = 6;
int32_t Player_POWER_GRNKEY = 7;
int32_t Player_POWER_RAPID = 8;
int32_t Player_POWER_MISSILE = 9;

static const GameVT Player_gvt = {
	.FlxCore_update = (void *)Player_update,
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)Player_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)Player_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
	.FlxSprite_hurt = (void *)FlxSprite_hurt,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Player_gcRefs[] = {
	{(uint16_t)offsetof(Player, last), 0},
	{(uint16_t)offsetof(Player, scrollFactor), 0},
	{(uint16_t)offsetof(Player, acceleration), 0},
	{(uint16_t)offsetof(Player, _animations), 0},
	{(uint16_t)offsetof(Player, _ct), 0},
	{(uint16_t)offsetof(Player, offset), 0},
	{(uint16_t)offsetof(Player, _mtx), 0},
	{(uint16_t)offsetof(Player, _callback), 1},
	{(uint16_t)offsetof(Player, _curAnim), 0},
	{(uint16_t)offsetof(Player, drag), 0},
	{(uint16_t)offsetof(Player, pixels), 0},
	{(uint16_t)offsetof(Player, scale), 0},
	{(uint16_t)offsetof(Player, _pixels), 0},
	{(uint16_t)offsetof(Player, blend), 0},
	{(uint16_t)offsetof(Player, velocity), 0},
	{(uint16_t)offsetof(Player, maxVelocity), 0},
	{(uint16_t)offsetof(Player, _p), 0},
	{(uint16_t)offsetof(Player, _r), 0},
	{(uint16_t)offsetof(Player, dieSnd), 0},
	{(uint16_t)offsetof(Player, missiles), 0},
	{(uint16_t)offsetof(Player, powers), 0},
	{(uint16_t)offsetof(Player, jumpSnd), 0},
	{(uint16_t)offsetof(Player, map), 0},
	{(uint16_t)offsetof(Player, PlayerImage), 0},
	{(uint16_t)offsetof(Player, powerupSnd), 0},
	{(uint16_t)offsetof(Player, bullets), 0},
	{(uint16_t)offsetof(Player, doorSnd), 0},
	{(uint16_t)offsetof(Player, rocketSnd), 0},
	{(uint16_t)offsetof(Player, jet), 0},
};
const As3Class Player_class = {
	"Player", &FlxSprite_class, NULL,
	.gvt = &Player_gvt,
	.gcRefs = Player_gcRefs,
	.gcRefCount = 29,
};

Player *Player_new(int32_t param1, int32_t param2, FlxTilemap *param3, As3List *param4, As3List *param5)
{
	if (!Player_inited)
		Player_static_init();
	Player *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_class;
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
	self->rocketTime = NAN;
	self->mapWidth = 188;
	self->timeToDoubleTap = NAN;
	self->dashTime = NAN;
	self->reload = NAN;
	self->mapHeight = 84;
	Player_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void Player_ctor(Player *self, int32_t param1, int32_t param2, FlxTilemap *param3, As3List *param4, As3List *param5)
{
	Player *_t1;
	AS3_STORE_FIELD(const void *, self, self->dieSnd, &Player_dieSnd_class);
	AS3_STORE_FIELD(const void *, self, self->jumpSnd, &Player_jumpSnd_class);
	AS3_STORE_FIELD(const void *, self, self->PlayerImage, &Player_PlayerImage_class);
	AS3_STORE_FIELD(const void *, self, self->powerupSnd, &Player_powerupSnd_class);
	AS3_STORE_FIELD(const void *, self, self->doorSnd, &Player_doorSnd_class);
	AS3_STORE_FIELD(const void *, self, self->rocketSnd, &Player_rocketSnd_class);
	self->startx = AS3_INT(((Number)param1 * 16));
	self->starty = AS3_INT(((Number)param2 * 16));
	AS3_STORE_FIELD(FlxTilemap *, self, self->map, param3);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->PlayerImage, AS3_INT(((Number)param1 * 16)), AS3_INT(((Number)param2 * 16)), true, true, 0, 0, 4294967295u, false));
	self->offset->x = 4;
	self->offset->y = 2;
	self->width = 8;
	self->height = 14;
	self->drag->x = ((Number)Player_PLAYER_RUN_SPEED * 8);
	self->acceleration->y = Player_GRAVITY_ACCELERATION;
	self->maxVelocity->x = Player_PLAYER_RUN_SPEED;
	self->maxVelocity->y = 1200;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, "run", LIST(any_num(1), any_num(2)), 8, true);
	FlxSprite_addAnimation((FlxSprite *)self, "jump", LIST(any_num(3)), 1, true);
	FlxSprite_addAnimation((FlxSprite *)self, "duck", LIST(any_num(4)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "dash", LIST(any_num(5)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "rocket", LIST(any_num(6)), 0, true);
	AS3_STORE_FIELD(As3List *, self, self->powers, List_new());
	AS3_STORE_FIELD(As3List *, self, self->bullets, param4);
	AS3_STORE_FIELD(As3List *, self, self->missiles, param5);
	self->reload = 0;
	self->airjump = 0;
	self->timeToDoubleTap = 0;
	self->dashTime = 0;
	self->dashed = false;
	self->rocketTime = 0;
	_t1 = self, AS3_STORE_FIELD(JetFire *, AS3_NN(Player *, _t1), AS3_NN(Player *, _t1)->jet, AS3_AS((void *)FlxState_add((FlxState *)FlxG_state, (FlxCore *)JetFire_new(self)), JetFire));
	AS3_NN(JetFire *, self->jet)->visible = false;
}

bool Player_hitWall(Player *self, FlxCore *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	if (as3_truthy(self->dashTime)) {
		self->dashTime = 0;
	}
	if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
		_loc2_ = AS3_INT(((Number)((self->x + 8)) / 16));
	} else {
		_loc2_ = AS3_INT(((Number)((self->x - 8)) / 16));
	}
	_loc3_ = AS3_INT(((Number)((self->y + 8)) / 16));
	if (((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)55) && any_eq(List_get(self->powers, Player_POWER_REDKEY), any_num(1))) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		_loc4_ = 1;
		while ((_loc4_ > 0) && ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ - _loc4_)))) == (int64_t)55)) {
			FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ - _loc4_)), 0);
			_loc4_++;
		}
		_loc4_ = 1;
		while ((((int64_t)_loc3_ + _loc4_) < self->mapHeight) && ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ + _loc4_)))) == (int64_t)55)) {
			FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ + _loc4_)), 0);
			_loc4_++;
		}
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->doorSnd, Xplor_FX_VOL, false);
	}
	if (((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)56) && any_eq(List_get(self->powers, Player_POWER_GRNKEY), any_num(1))) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		_loc4_ = 1;
		while ((_loc4_ > 0) && ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ - _loc4_)))) == (int64_t)56)) {
			FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ - _loc4_)), 0);
			_loc4_++;
		}
		_loc4_ = 1;
		while ((((int64_t)_loc3_ + _loc4_) < self->mapHeight) && ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ + _loc4_)))) == (int64_t)56)) {
			FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ + _loc4_)), 0);
			_loc4_++;
		}
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->doorSnd, Xplor_FX_VOL, false);
	}
	if (((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)57) && any_eq(List_get(self->powers, Player_POWER_BLUKEY), any_num(1))) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		_loc4_ = 1;
		while ((_loc4_ > 0) && ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ - _loc4_)))) == (int64_t)57)) {
			FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ - _loc4_)), 0);
			_loc4_++;
		}
		_loc4_ = 1;
		while ((((int64_t)_loc3_ + _loc4_) < self->mapHeight) && ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ + _loc4_)))) == (int64_t)57)) {
			FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), (uint32_t)(((int64_t)_loc3_ + _loc4_)), 0);
			_loc4_++;
		}
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->doorSnd, Xplor_FX_VOL, false);
	}
	SUPER(FlxSprite_hitWall((FlxSprite *)self, param1));
	return true;
	return false;
}

void Player_update(Player *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	Missile *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	Laser *_loc6_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	PlayState *_t3;
	Number _t4;
	Number _t5;
	PlayState *_t6;
	Number _t7;
	Number _t8;
	PlayState *_t9;
	Number _t10;
	Number _t11;
	PlayState *_t12;
	Number _t13;
	Number _t14;
	PlayState *_t15;
	Number _t16;
	Number _t17;
	PlayState *_t18;
	Number _t19;
	Number _t20;
	uint32_t _t21;
	uint32_t _t22;
	uint32_t _t23;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = NULL;
	if (self->timeToDoubleTap > 0) {
		self->timeToDoubleTap -= FlxG_elapsed;
		if (self->timeToDoubleTap < 0) {
			self->timeToDoubleTap = 0;
		}
	}
	if (self->dashTime > 0) {
		self->velocity->y = 0;
		if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
			self->velocity->x = (-400);
		} else {
			self->velocity->x = 400;
		}
		self->dashTime -= FlxG_elapsed;
		if (self->dashTime < 0) {
			self->dashTime = 0;
		}
	} else {
		self->maxVelocity->x = Player_PLAYER_RUN_SPEED;
	}
	if (as3_truthy(self->reload)) {
		self->reload -= FlxG_elapsed;
		if (self->reload < 0) {
			self->reload = 0;
		}
	}
	if (self->rocketTime > 0) {
		self->velocity->y = ((-Player_JUMP_ACCELERATION) * 2);
		self->rocketTime -= FlxG_elapsed;
		if (self->rocketTime <= 0) {
			self->rocketTime = 0;
			AS3_NN(JetFire *, self->jet)->visible = false;
		}
	}
	self->acceleration->x = 0;
	if (AS3_NN(FlxKeyboard *, FlxG_keys)->DOWN && (self->velocity->y == 0)) {
		FlxSprite_play((FlxSprite *)self, "duck", false);
		if ((((FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "UP") || FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "C")) || FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "Z"))) && (self->dashTime == 0)) {
			if (any_eq(List_get(self->powers, Player_POWER_ROCKET), any_num(1))) {
				self->velocity->y = ((-Player_JUMP_ACCELERATION) * 2);
				self->rocketTime = 0.5;
				(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->rocketSnd, Xplor_FX_VOL, false);
				AS3_NN(JetFire *, self->jet)->visible = true;
				FlxSprite_play((FlxSprite *)self, "rocket", false);
			} else if (any_eq(List_get(self->powers, Player_POWER_JUMP), any_num(1))) {
				self->velocity->y = (-Player_JUMP_ACCELERATION);
				(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->jumpSnd, Xplor_FX_VOL, false);
			}
		}
		if ((AS3_NN(FlxKeyboard *, FlxG_keys)->X && any_eq(List_get(self->powers, Player_POWER_MISSILE), any_num(1))) && (self->reload == 0)) {
			self->reload = 0.5;
			for (_l1 = self->missiles, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (!list_has_item(_l1, _i1))
					continue;
				_loc4_ = AS3_ITEM_TO(Missile *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Missile_class);
				if (AS3_NN(Missile *, _loc4_)->exists == false) {
					Missile_shoot((Missile *)_loc4_, AS3_INT(self->x), AS3_INT((self->y - 8)), 0, (-80));
					break;
				}
			}
		}
	} else {
		if ((((any_eq(List_get(self->powers, Player_POWER_DASH), any_num(1)) && FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "C")) && (self->dashTime == 0)) && (self->dashed == false)) && (self->rocketTime == 0)) {
			if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
				self->velocity->x = (-400);
			} else {
				self->velocity->x = 400;
			}
			self->velocity->y = 0;
			self->maxVelocity->x = 400;
			self->dashTime = 1;
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->rocketSnd, Xplor_FX_VOL, false);
			self->airjump = 1;
			self->dashed = true;
		}
		if (self->dashTime == 0) {
			if (AS3_NN(FlxKeyboard *, FlxG_keys)->LEFT) {
				FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
				self->acceleration->x = (-self->drag->x);
			} else if (AS3_NN(FlxKeyboard *, FlxG_keys)->RIGHT) {
				FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
				self->acceleration->x = self->drag->x;
			}
		}
		if (AS3_NN(FlxKeyboard *, FlxG_keys)->X) {
			if (any_eq(List_get(self->powers, Player_POWER_SHOOT), any_num(1)) && (self->reload == 0)) {
				if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
					_loc5_ = (-180);
				} else {
					_loc5_ = 180;
				}
				self->reload = 0.3;
				if (any_eq(List_get(self->powers, Player_POWER_RAPID), any_num(1))) {
					self->reload = 0.1;
				}
				for (_l2 = self->bullets, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
					if (!list_has_item(_l2, _i2))
						continue;
					_loc6_ = AS3_ITEM_TO(Laser *, List_get(_l2, _i2), List_getObj(_l2, _i2), &Laser_class);
					if (AS3_NN(Laser *, _loc6_)->exists == false) {
						Laser_shoot((Laser *)_loc6_, AS3_INT(self->x), AS3_INT(self->y), _loc5_, 0);
						break;
					}
				}
			}
		}
		if ((FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "Z") || FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "Y")) || FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "UP")) {
			if (any_eq(List_get(self->powers, Player_POWER_JUMP), any_num(1)) && !(as3_truthy(self->velocity->y))) {
				self->velocity->y = (-Player_JUMP_ACCELERATION);
				(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->jumpSnd, Xplor_FX_VOL, false);
			} else if (any_eq(List_get(self->powers, Player_POWER_DOUBLEJUMP), any_num(1)) && (self->airjump == 0)) {
				self->airjump = 1;
				(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->jumpSnd, Xplor_FX_VOL, false);
				self->velocity->y = (-Player_JUMP_ACCELERATION);
			}
		}
		if (self->velocity->y == 0) {
			if (self->velocity->x == 0) {
				FlxSprite_play((FlxSprite *)self, "idle", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "run", false);
			}
		} else {
			FlxSprite_play((FlxSprite *)self, "jump", false);
		}
	}
	_loc2_ = AS3_INT(((Number)((self->x + 7)) / 16));
	_loc3_ = AS3_INT(((Number)((self->y + 7)) / 16));
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)4) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_JUMP, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		_t3 = ((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), _t4 = self->x, _t5 = self->y, PlayState_SetHelp((PlayState *)_t3, _t4, _t5, NativeText_lang("Player.update#13", "Press Z to jump!"));
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)5) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_SHOOT, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		_t6 = ((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), _t7 = self->x, _t8 = self->y, PlayState_SetHelp((PlayState *)_t6, _t7, _t8, NativeText_lang("Player.update#14", "Press X to fire deadly lazorz!"));
	}
	if (((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) >= (int64_t)16) && ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) <= (int64_t)23)) {
		Player_Die((Player *)self);
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)7) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_DOUBLEJUMP, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		PlayState_SetHelp((PlayState *)((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), self->x, self->y, "Now you can double-jump!");
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)8) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_ROCKET, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		_t9 = ((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), _t10 = self->x, _t11 = self->y, PlayState_SetHelp((PlayState *)_t9, _t10, _t11, NativeText_lang("Player.update#16", "Hold down and press C to rocket skyward!"));
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)9) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_DASH, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		_t12 = ((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), _t13 = self->x, _t14 = self->y, PlayState_SetHelp((PlayState *)_t12, _t13, _t14, NativeText_lang("Player.update#17", "Press C to rocket at ludicrous speed!"));
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)11) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_REDKEY, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		PlayState_SetHelp((PlayState *)((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), self->x, self->y, "This is not a boxing glove.");
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)12) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_GRNKEY, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		PlayState_SetHelp((PlayState *)((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), self->x, self->y, "You can open Green Gates now!");
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)13) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_BLUKEY, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		PlayState_SetHelp((PlayState *)((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), self->x, self->y, "WHAT COULD THIS POSSIBLY DO!?!?!");
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)15) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_RAPID, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		_t15 = ((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), _t16 = self->x, _t17 = self->y, PlayState_SetHelp((PlayState *)_t15, _t16, _t17, NativeText_lang("Player.update#21", "Hold X to ANNIHILATE."));
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)25) {
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 0);
		List_set(self->powers, Player_POWER_MISSILE, any_num(1));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->powerupSnd, Xplor_FX_VOL, false);
		_t18 = ((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), _t19 = self->x, _t20 = self->y, PlayState_SetHelp((PlayState *)_t18, _t19, _t20, NativeText_lang("Player.update#22", "Press X while ducking to fire missiles that smash red bricks."));
	}
	if ((int64_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_))) == (int64_t)30) {
		if ((int64_t)(_t21 = AS3_UINT(AS3_INT(((Number)self->startx / 16))), FlxTilemap_getTile((FlxTilemap *)self->map, _t21, AS3_UINT(AS3_INT(((Number)self->starty / 16))))) == (int64_t)31) {
			_t22 = AS3_UINT(AS3_INT(((Number)self->startx / 16))), _t23 = AS3_UINT(AS3_INT(((Number)self->starty / 16))), FlxTilemap_setTile((FlxTilemap *)self->map, _t22, _t23, 30);
		}
		self->startx = AS3_INT(((Number)_loc2_ * 16));
		self->starty = AS3_INT(((Number)_loc3_ * 16));
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_), 31);
		PlayState_SetHelp((PlayState *)((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), self->x, self->y, "Robot Pattern Encoded!");
	}
	if (((self->velocity->y != 0) && (self->dashTime == 0)) && (self->rocketTime == 0)) {
		FlxSprite_play((FlxSprite *)self, "jump", false);
	} else if (as3_truthy(self->dashTime)) {
		FlxSprite_play((FlxSprite *)self, "dash", false);
	} else if (as3_truthy(self->rocketTime)) {
		FlxSprite_play((FlxSprite *)self, "rocket", false);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool Player_hitFloor(Player *self, FlxCore *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	self->velocity->y = 0;
	self->airjump = 0;
	if (self->dashTime == 0) {
		self->dashed = false;
	}
	_loc2_ = AS3_INT(((Number)((self->x + 8)) / 16));
	_loc3_ = AS3_INT(((Number)((self->y + 20)) / 16));
	_loc4_ = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_loc2_), AS3_UINT(_loc3_)));
	if ((_loc4_ >= 58) && (_loc4_ <= 62)) {
		PlayState_SetMusic((PlayState *)((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), 1);
	} else if ((_loc4_ >= 50) && (_loc4_ <= 54)) {
		PlayState_SetMusic((PlayState *)((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), 0);
	} else if ((_loc4_ >= 63) && (_loc4_ <= 66)) {
		PlayState_SetMusic((PlayState *)((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), 2);
	}
	return true;
	return false;
}

void Player_Die(Player *self)
{
	PlayState *_t1;
	AS3_SELF(self);
	self->x = self->startx;
	self->y = self->starty;
	self->velocity->x = 0;
	self->velocity->y = 0;
	++Version_deaths;
	self->dashTime = 0;
	self->rocketTime = 0;
	AS3_NN(JetFire *, self->jet)->visible = false;
	FlxSprite_play((FlxSprite *)self, "idle", false);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->dieSnd, Xplor_FX_VOL, false);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_quake(0.02, 0.5);
	_t1 = ((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)), AS3_NN(PlayState *, _t1)->clock = (AS3_NN(PlayState *, ((PlayState *)as3_cast((void *)FlxG_state, &PlayState_class)))->clock + 20);
}

bool Player_inited;
void Player_static_init(void)
{
	if (Player_inited)
		return;
	Player_inited = true;
	FlxSprite_static_init();
}
