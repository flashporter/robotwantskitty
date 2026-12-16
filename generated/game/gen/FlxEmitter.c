/* org/flixel/FlxEmitter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT FlxEmitter_gvt = {
	.FlxCore_update = (void *)FlxEmitter_update,
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxEmitter_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxEmitter_gcRefs[] = {
	{(uint16_t)offsetof(FlxEmitter, last), 0},
	{(uint16_t)offsetof(FlxEmitter, scrollFactor), 0},
	{(uint16_t)offsetof(FlxEmitter, maxVelocity), 0},
	{(uint16_t)offsetof(FlxEmitter, _sprites), 0},
	{(uint16_t)offsetof(FlxEmitter, minVelocity), 0},
};
const As3Class FlxEmitter_class = {
	"FlxEmitter", &FlxCore_class, NULL,
	.gvt = &FlxEmitter_gvt,
	.gcRefs = FlxEmitter_gcRefs,
	.gcRefCount = 5,
};

FlxEmitter *FlxEmitter_new(Number param1, Number param2, uint32_t param3, uint32_t param4, As3List *param5, Number param6, Number param7, Number param8, Number param9, Number param10, Number param11, Number param12, Number param13, Number param14, const void *param15, uint32_t param16, bool param17, FlxLayer *param18)
{
	FlxEmitter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxEmitter_class;
	self->y = NAN;
	self->x = NAN;
	self->_flickerTimer = NAN;
	self->_maxRotation = NAN;
	self->_delay = NAN;
	self->_gravity = NAN;
	self->_minRotation = NAN;
	self->_drag = NAN;
	self->_timer = NAN;
	FlxEmitter_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10, param11, param12, param13, param14, param15, param16, param17, param18);
	return self;
}

void FlxEmitter_ctor(FlxEmitter *self, Number param1, Number param2, uint32_t param3, uint32_t param4, As3List *param5, Number param6, Number param7, Number param8, Number param9, Number param10, Number param11, Number param12, Number param13, Number param14, const void *param15, uint32_t param16, bool param17, FlxLayer *param18)
{
	uint32_t _loc19_ = 0;
	uint32_t _loc20_ = 0;
	FlxSprite *_loc21_ = NULL;
	_loc19_ = 0;
	_loc20_ = 0;
	_loc21_ = NULL;
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->visible = false;
	self->x = param1;
	self->y = param2;
	self->width = param3;
	self->height = param4;
	AS3_STORE_FIELD(Point *, self, self->minVelocity, Point_alloc(param7, param9));
	AS3_STORE_FIELD(Point *, self, self->maxVelocity, Point_alloc(param8, param10));
	self->_minRotation = param11;
	self->_maxRotation = param12;
	self->_gravity = param13;
	self->_drag = param14;
	self->_delay = param6;
	if (param15 != NULL) {
		AS3_STORE_FIELD(As3List *, self, self->_sprites, List_new());
		_loc19_ = 0;
		while (_loc19_ < param16) {
			if (param17) {
				_loc21_ = FlxSprite_new(param15, 0, 0, true, false, 0, 0, 4294967295u, false);
				FlxSprite_randomFrame((FlxSprite *)_loc21_);
				List_push(AS3_NN(As3List *, self->_sprites), any_obj(_loc21_));
			} else {
				List_push(AS3_NN(As3List *, self->_sprites), any_obj(FlxSprite_new(param15, 0, 0, false, false, 0, 0, 4294967295u, false)));
			}
			_loc19_++;
		}
		_loc20_ = AS3_NN(As3List *, self->_sprites)->length;
		_loc19_ = 0;
		while (_loc19_ < _loc20_) {
			if (param18 == NULL) {
				FlxState_add((FlxState *)FlxG_state, AS3_ITEM_TO(FlxCore *, List_get(self->_sprites, (int32_t)(_loc19_)), List_getObj(self->_sprites, (int32_t)(_loc19_)), &FlxCore_class));
			} else {
				FlxLayer_add((FlxLayer *)param18, AS3_ITEM_TO(FlxCore *, List_get(self->_sprites, (int32_t)(_loc19_)), List_getObj(self->_sprites, (int32_t)(_loc19_)), &FlxCore_class));
			}
			_loc19_++;
		}
	} else {
		AS3_STORE_FIELD(As3List *, self, self->_sprites, param5);
	}
	V_FlxCore_kill(self);
	if (self->_delay > 0) {
		FlxEmitter_restart((FlxEmitter *)self);
	}
}

void FlxEmitter_emit(FlxEmitter *self)
{
	FlxSprite *_loc1_ = NULL;
	Number _t1;
	Number _t2;
	Number _t3;
	FlxSprite *_t4;
	AS3_SELF(self);
	_loc1_ = AS3_ITEM_TO(FlxSprite *, List_get(self->_sprites, (int32_t)(self->_particle)), List_getObj(self->_sprites, (int32_t)(self->_particle)), &FlxSprite_class);
	_t2 = (_t1 = (self->x - (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, _loc1_)->width), 1))), (_t1 + (((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_random(true)) * self->width))), FlxCore_reset((FlxCore *)_loc1_, _t2, (_t3 = (self->y - (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, _loc1_)->height), 1))), (_t3 + (((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_random(true)) * self->height))));
	(AS3_NN(FlxSprite *, _loc1_)->velocity)->x = self->minVelocity->x;
	if (self->minVelocity->x != self->maxVelocity->x) {
		(AS3_NN(FlxSprite *, _loc1_)->velocity)->x += (((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_random(true)) * ((self->maxVelocity->x - self->minVelocity->x)));
	}
	(AS3_NN(FlxSprite *, _loc1_)->velocity)->y = self->minVelocity->y;
	if (self->minVelocity->y != self->maxVelocity->y) {
		(AS3_NN(FlxSprite *, _loc1_)->velocity)->y += (((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_random(true)) * ((self->maxVelocity->y - self->minVelocity->y)));
	}
	(AS3_NN(FlxSprite *, _loc1_)->acceleration)->y = self->_gravity;
	AS3_NN(FlxSprite *, _loc1_)->angularVelocity = self->_minRotation;
	if (self->_minRotation != self->_maxRotation) {
		AS3_NN(FlxSprite *, _loc1_)->angularVelocity += (((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_random(true)) * ((self->_maxRotation - self->_minRotation)));
	}
	if (AS3_NN(FlxSprite *, _loc1_)->angularVelocity != 0) {
		_t4 = _loc1_, AS3_NN(FlxSprite *, _t4)->angle = ((((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_random(true)) * 360) - 180);
	}
	(AS3_NN(FlxSprite *, _loc1_)->drag)->x = self->_drag;
	(AS3_NN(FlxSprite *, _loc1_)->drag)->y = self->_drag;
	++self->_particle;
	if (self->_particle >= AS3_NN(As3List *, self->_sprites)->length) {
		self->_particle = 0;
	}
	FlxSprite_onEmit((FlxSprite *)_loc1_);
}

void FlxEmitter_update(FlxEmitter *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	self->_timer += FlxG_elapsed;
	if (self->_delay < 0) {
		if (self->_timer > (-self->_delay)) {
			V_FlxCore_kill(self);
			return;
		}
		if (dyn_bool_site(&_dx1, NULL, List_get(self->_sprites, 0), "exists")) {
			return;
		}
		_loc1_ = AS3_NN(As3List *, self->_sprites)->length;
		_loc2_ = 0;
		while (_loc2_ < _loc1_) {
			FlxEmitter_emit((FlxEmitter *)self);
			_loc2_++;
		}
		return;
	}
	while (self->_timer > self->_delay) {
		self->_timer -= self->_delay;
		FlxEmitter_emit((FlxEmitter *)self);
	}
}

void FlxEmitter_kill(FlxEmitter *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	self->active = false;
	_loc1_ = AS3_NN(As3List *, self->_sprites)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		dyn_set_site(&_dx2, NULL, List_get(self->_sprites, (int32_t)(_loc2_)), "exists", any_bool(false));
		_loc2_++;
	}
}

void FlxEmitter_restart(FlxEmitter *self)
{
	AS3_SELF(self);
	self->active = true;
	self->_timer = 0;
	self->_particle = 0;
}

void FlxEmitter_static_init(void)
{
}
