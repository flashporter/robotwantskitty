/* org/flixel/FlxCore.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxCore_gvt = {
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxCore_gcRefs[] = {
	{(uint16_t)offsetof(FlxCore, last), 0},
	{(uint16_t)offsetof(FlxCore, scrollFactor), 0},
};
const As3Class FlxCore_class = {
	"FlxCore", NULL, (void *(*)(void))FlxCore_new,
	.gvt = &FlxCore_gvt,
	.gcRefs = FlxCore_gcRefs,
	.gcRefCount = 2,
};

FlxCore *FlxCore_new(void)
{
	FlxCore *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxCore_class;
	self->y = NAN;
	self->x = NAN;
	self->_flickerTimer = NAN;
	FlxCore_ctor(self);
	return self;
}

void FlxCore_ctor(FlxCore *self)
{
	/* super() */ (void)0;
	self->exists = true;
	self->active = true;
	self->visible = true;
	self->dead = false;
	self->fixed = false;
	self->width = 0;
	self->height = 0;
	self->x = 0;
	self->y = 0;
	AS3_STORE_FIELD(Point *, self, self->last, Point_alloc(self->x, self->y));
	AS3_STORE_FIELD(Point *, self, self->scrollFactor, Point_alloc(1, 1));
	self->_flicker = false;
	self->_flickerTimer = (-1);
}

bool FlxCore_onScreen(FlxCore *self)
{
	Point *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = Point_alloc(0, 0);
	V_FlxCore_getScreenXY(self, _loc1_);
	if (((((_loc1_->x + self->width) < 0) || (_loc1_->x > FlxG_width)) || ((_loc1_->y + self->height) < 0)) || (_loc1_->y > FlxG_height)) {
		return false;
	}
	return true;
	return false;
}

bool FlxCore_hitWall(FlxCore *self, FlxCore *param1)
{
	AS3_SELF(self);
	return true;
	return false;
}

void FlxCore_collideArrayY(FlxCore *self, As3List *param1)
{
	FlxCore *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (!self->exists || self->dead) {
		return;
	}
	_loc3_ = AS3_NN(As3List *, param1)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc2_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc4_)), List_getObj(param1, (int32_t)(_loc4_)), &FlxCore_class);
		if (!(((((_loc2_ == self) || (_loc2_ == NULL)) || !(AS3_NN(FlxCore *, _loc2_)->exists)) || AS3_NN(FlxCore *, _loc2_)->dead))) {
			FlxCore_collideY((FlxCore *)self, _loc2_);
		}
		_loc4_++;
	}
}

void FlxCore_update(FlxCore *self)
{
	AS3_SELF(self);
	self->last->x = self->x;
	self->last->y = self->y;
	if (FlxCore_flickering((FlxCore *)self)) {
		if (self->_flickerTimer > 0) {
			self->_flickerTimer -= FlxG_elapsed;
			if (self->_flickerTimer == 0) {
				self->_flickerTimer = (-1);
			}
		}
		if (self->_flickerTimer < 0) {
			FlxCore_flicker((FlxCore *)self, (-1));
		} else {
			self->_flicker = !self->_flicker;
			self->visible = !self->_flicker;
		}
	}
}

void FlxCore_reset(FlxCore *self, Number param1, Number param2)
{
	Point *_t1;
	Point *_t2;
	AS3_SELF(self);
	self->exists = true;
	self->active = true;
	self->visible = true;
	self->dead = false;
	_t1 = self->last, _t1->x = (self->x = param1);
	_t2 = self->last, _t2->y = (self->y = param2);
}

void FlxCore_flicker(FlxCore *self, Number param1)
{
	AS3_SELF(self);
	self->_flickerTimer = param1;
	if (self->_flickerTimer < 0) {
		self->_flicker = false;
		self->visible = true;
	}
}

bool FlxCore_overlapsPoint(FlxCore *self, Number param1, Number param2, bool param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	AS3_SELF(self);
	_loc4_ = self->x;
	_loc5_ = self->y;
	if ((self->scrollFactor->x != 1) || (self->scrollFactor->y != 1)) {
		_loc4_ -= as3_floor((FlxG_scroll->x * self->scrollFactor->x));
		_loc5_ -= as3_floor((FlxG_scroll->y * self->scrollFactor->y));
	}
	if ((((param1 <= _loc4_) || (param1 >= (_loc4_ + self->width))) || (param2 <= _loc5_)) || (param2 >= (_loc5_ + self->height))) {
		return false;
	}
	return true;
	return false;
}

bool FlxCore_collideX(FlxCore *self, FlxCore *param1)
{
	Number _loc2_ = NAN;
	Rectangle *_loc3_ = NULL;
	Rectangle *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	bool _loc7_ = false;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = Rectangle_alloc(0, 0, 0, 0);
	_loc4_ = Rectangle_alloc(0, 0, 0, 0);
	if (AS3_NN(FlxCore *, param1)->x > (AS3_NN(FlxCore *, param1)->last)->x) {
		_loc4_->x = (AS3_NN(FlxCore *, param1)->last)->x;
		_loc4_->width = ((AS3_NN(FlxCore *, param1)->x - (AS3_NN(FlxCore *, param1)->last)->x) + AS3_NN(FlxCore *, param1)->width);
	} else {
		_loc4_->x = AS3_NN(FlxCore *, param1)->x;
		_loc4_->width = (((AS3_NN(FlxCore *, param1)->last)->x - AS3_NN(FlxCore *, param1)->x) + AS3_NN(FlxCore *, param1)->width);
	}
	_loc4_->y = (AS3_NN(FlxCore *, param1)->last)->y;
	_loc4_->height = (Number)(AS3_NN(FlxCore *, param1)->height);
	if (self->x > self->last->x) {
		_loc3_->x = self->last->x;
		_loc3_->width = ((self->x - self->last->x) + self->width);
	} else {
		_loc3_->x = self->x;
		_loc3_->width = ((self->last->x - self->x) + self->width);
	}
	_loc3_->y = self->last->y;
	_loc3_->height = (Number)(self->height);
	if (((((_loc4_->x + _loc4_->width) <= _loc3_->x) || (_loc4_->x >= (_loc3_->x + _loc3_->width))) || ((_loc4_->y + _loc4_->height) <= _loc3_->y)) || (_loc4_->y >= (_loc3_->y + _loc3_->height))) {
		return false;
	}
	_loc5_ = (AS3_NN(FlxCore *, param1)->x - (AS3_NN(FlxCore *, param1)->last)->x);
	_loc6_ = (self->x - self->last->x);
	_loc7_ = ((AS3_NN(FlxCore *, param1)->x < (self->x + self->width)) && ((AS3_NN(FlxCore *, param1)->x + AS3_NN(FlxCore *, param1)->width) > self->x));
	if ((((_loc5_ > 0) && (_loc6_ <= 0)) || ((_loc5_ >= 0) && (((_loc5_ > _loc6_) && _loc7_)))) || ((_loc5_ <= 0) && ((((-_loc5_) < (-_loc6_)) && _loc7_)))) {
		if (self->fixed && !(AS3_NN(FlxCore *, param1)->fixed)) {
			if (V_FlxCore_hitWall(param1, self)) {
				AS3_NN(FlxCore *, param1)->x = (self->x - AS3_NN(FlxCore *, param1)->width);
				return true;
			}
		} else if (!self->fixed && AS3_NN(FlxCore *, param1)->fixed) {
			if (V_FlxCore_hitWall(self, param1)) {
				self->x = (AS3_NN(FlxCore *, param1)->x + AS3_NN(FlxCore *, param1)->width);
				return true;
			}
		} else if (V_FlxCore_hitWall(param1, self) && V_FlxCore_hitWall(self, param1)) {
			_loc2_ = ((Number)((Rectangle_get_right(_loc4_) - Rectangle_get_left(_loc3_))) / 2);
			AS3_NN(FlxCore *, param1)->x -= _loc2_;
			self->x += _loc2_;
			return true;
		}
	} else if ((((_loc5_ < 0) && (_loc6_ >= 0)) || ((_loc5_ >= 0) && (((_loc5_ < _loc6_) && _loc7_)))) || ((_loc5_ <= 0) && ((((-_loc5_) > (-_loc6_)) && _loc7_)))) {
		if (Rectangle_get_left(_loc4_) < Rectangle_get_right(_loc3_)) {
			if (self->fixed && !(AS3_NN(FlxCore *, param1)->fixed)) {
				if (V_FlxCore_hitWall(param1, self)) {
					AS3_NN(FlxCore *, param1)->x = (self->x + self->width);
					return true;
				}
			} else if (!self->fixed && AS3_NN(FlxCore *, param1)->fixed) {
				if (V_FlxCore_hitWall(self, param1)) {
					self->x = (AS3_NN(FlxCore *, param1)->x - self->width);
					return true;
				}
			} else if (V_FlxCore_hitWall(param1, self) && V_FlxCore_hitWall(self, param1)) {
				_loc2_ = ((Number)((Rectangle_get_right(_loc3_) - Rectangle_get_left(_loc4_))) / 2);
				AS3_NN(FlxCore *, param1)->x += _loc2_;
				self->x -= _loc2_;
				return true;
			}
		}
	}
	return false;
	return false;
}

void FlxCore_render(FlxCore *self)
{
	AS3_SELF(self);
}

void FlxCore_kill(FlxCore *self)
{
	AS3_SELF(self);
	self->exists = false;
	self->dead = true;
}

bool FlxCore_collideY(FlxCore *self, FlxCore *param1)
{
	Number _loc2_ = NAN;
	Rectangle *_loc3_ = NULL;
	Rectangle *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	bool _loc7_ = false;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = Rectangle_alloc(0, 0, 0, 0);
	_loc4_ = Rectangle_alloc(0, 0, 0, 0);
	if (AS3_NN(FlxCore *, param1)->y > (AS3_NN(FlxCore *, param1)->last)->y) {
		_loc4_->y = (AS3_NN(FlxCore *, param1)->last)->y;
		_loc4_->height = ((AS3_NN(FlxCore *, param1)->y - (AS3_NN(FlxCore *, param1)->last)->y) + AS3_NN(FlxCore *, param1)->height);
	} else {
		_loc4_->y = AS3_NN(FlxCore *, param1)->y;
		_loc4_->height = (((AS3_NN(FlxCore *, param1)->last)->y - AS3_NN(FlxCore *, param1)->y) + AS3_NN(FlxCore *, param1)->height);
	}
	_loc4_->x = AS3_NN(FlxCore *, param1)->x;
	_loc4_->width = (Number)(AS3_NN(FlxCore *, param1)->width);
	if (self->y > self->last->y) {
		_loc3_->y = self->last->y;
		_loc3_->height = ((self->y - self->last->y) + self->height);
	} else {
		_loc3_->y = self->y;
		_loc3_->height = ((self->last->y - self->y) + self->height);
	}
	_loc3_->x = self->x;
	_loc3_->width = (Number)(self->width);
	if (((((_loc4_->x + _loc4_->width) <= _loc3_->x) || (_loc4_->x >= (_loc3_->x + _loc3_->width))) || ((_loc4_->y + _loc4_->height) <= _loc3_->y)) || (_loc4_->y >= (_loc3_->y + _loc3_->height))) {
		return false;
	}
	_loc5_ = (AS3_NN(FlxCore *, param1)->y - (AS3_NN(FlxCore *, param1)->last)->y);
	_loc6_ = (self->y - self->last->y);
	_loc7_ = ((AS3_NN(FlxCore *, param1)->y < (self->y + self->height)) && ((AS3_NN(FlxCore *, param1)->y + AS3_NN(FlxCore *, param1)->height) > self->y));
	if ((((_loc5_ > 0) && (_loc6_ <= 0)) || ((_loc5_ >= 0) && (((_loc5_ > _loc6_) && _loc7_)))) || ((_loc5_ <= 0) && ((((-_loc5_) < (-_loc6_)) && _loc7_)))) {
		if (Rectangle_get_bottom(_loc4_) > Rectangle_get_top(_loc3_)) {
			if (self->fixed && !(AS3_NN(FlxCore *, param1)->fixed)) {
				if (V_FlxCore_hitFloor(param1, self)) {
					AS3_NN(FlxCore *, param1)->y = (self->y - AS3_NN(FlxCore *, param1)->height);
					return true;
				}
			} else if (!self->fixed && AS3_NN(FlxCore *, param1)->fixed) {
				if (V_FlxCore_hitCeiling(self, param1)) {
					self->y = (AS3_NN(FlxCore *, param1)->y + AS3_NN(FlxCore *, param1)->height);
					return true;
				}
			} else if (V_FlxCore_hitFloor(param1, self) && V_FlxCore_hitCeiling(self, param1)) {
				_loc2_ = ((Number)((Rectangle_get_bottom(_loc4_) - Rectangle_get_top(_loc3_))) / 2);
				AS3_NN(FlxCore *, param1)->y -= _loc2_;
				self->y += _loc2_;
				return true;
			}
		}
	} else if ((((_loc5_ < 0) && (_loc6_ >= 0)) || ((_loc5_ >= 0) && (((_loc5_ < _loc6_) && _loc7_)))) || ((_loc5_ <= 0) && ((((-_loc5_) > (-_loc6_)) && _loc7_)))) {
		if (Rectangle_get_top(_loc4_) < Rectangle_get_bottom(_loc3_)) {
			if (self->fixed && !(AS3_NN(FlxCore *, param1)->fixed)) {
				if (V_FlxCore_hitCeiling(param1, self)) {
					AS3_NN(FlxCore *, param1)->y = (self->y + self->height);
					return true;
				}
			} else if (!self->fixed && AS3_NN(FlxCore *, param1)->fixed) {
				if (V_FlxCore_hitFloor(self, param1)) {
					self->y = (AS3_NN(FlxCore *, param1)->y - self->height);
					return true;
				}
			} else if (V_FlxCore_hitCeiling(param1, self) && V_FlxCore_hitFloor(self, param1)) {
				_loc2_ = ((Number)((Rectangle_get_bottom(_loc3_) - Rectangle_get_top(_loc4_))) / 2);
				AS3_NN(FlxCore *, param1)->y += _loc2_;
				self->y -= _loc2_;
				return true;
			}
		}
	}
	return false;
	return false;
}

void FlxCore_getScreenXY(FlxCore *self, Point *param1)
{
	Point *_t1;
	Number _t2;
	Point *_t3;
	Number _t4;
	AS3_SELF(self);
	_t1 = param1, _t1->x = (_t2 = as3_floor(self->x), (_t2 + as3_floor((FlxG_scroll->x * self->scrollFactor->x))));
	_t3 = param1, _t3->y = (_t4 = as3_floor(self->y), (_t4 + as3_floor((FlxG_scroll->y * self->scrollFactor->y))));
}

bool FlxCore_hitFloor(FlxCore *self, FlxCore *param1)
{
	AS3_SELF(self);
	return true;
	return false;
}

bool FlxCore_hitCeiling(FlxCore *self, FlxCore *param1)
{
	AS3_SELF(self);
	return true;
	return false;
}

bool FlxCore_overlaps(FlxCore *self, FlxCore *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	AS3_SELF(self);
	_loc2_ = self->x;
	_loc3_ = self->y;
	if ((self->scrollFactor->x != 1) || (self->scrollFactor->y != 1)) {
		_loc2_ -= as3_floor((FlxG_scroll->x * self->scrollFactor->x));
		_loc3_ -= as3_floor((FlxG_scroll->y * self->scrollFactor->y));
	}
	_loc4_ = AS3_NN(FlxCore *, param1)->x;
	_loc5_ = AS3_NN(FlxCore *, param1)->y;
	if (((AS3_NN(FlxCore *, param1)->scrollFactor)->x != 1) || ((AS3_NN(FlxCore *, param1)->scrollFactor)->y != 1)) {
		_loc4_ -= as3_floor((FlxG_scroll->x * (AS3_NN(FlxCore *, param1)->scrollFactor)->x));
		_loc5_ -= as3_floor((FlxG_scroll->y * (AS3_NN(FlxCore *, param1)->scrollFactor)->y));
	}
	if ((((_loc4_ <= (_loc2_ - AS3_NN(FlxCore *, param1)->width)) || (_loc4_ >= (_loc2_ + self->width))) || (_loc5_ <= (_loc3_ - AS3_NN(FlxCore *, param1)->height))) || (_loc5_ >= (_loc3_ + self->height))) {
		return false;
	}
	return true;
	return false;
}

bool FlxCore_flickering(FlxCore *self)
{
	AS3_SELF(self);
	return (self->_flickerTimer >= 0);
	return false;
}

void FlxCore_destroy(FlxCore *self)
{
	AS3_SELF(self);
}

void FlxCore_collideArray(FlxCore *self, As3List *param1)
{
	FlxCore *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (!self->exists || self->dead) {
		return;
	}
	_loc3_ = AS3_NN(As3List *, param1)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc2_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc4_)), List_getObj(param1, (int32_t)(_loc4_)), &FlxCore_class);
		if (!(((((_loc2_ == self) || (_loc2_ == NULL)) || !(AS3_NN(FlxCore *, _loc2_)->exists)) || AS3_NN(FlxCore *, _loc2_)->dead))) {
			V_FlxCore_collide(self, _loc2_);
		}
		_loc4_++;
	}
}

void FlxCore_collideArrayX(FlxCore *self, As3List *param1)
{
	FlxCore *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (!self->exists || self->dead) {
		return;
	}
	_loc3_ = AS3_NN(As3List *, param1)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc2_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc4_)), List_getObj(param1, (int32_t)(_loc4_)), &FlxCore_class);
		if (!(((((_loc2_ == self) || (_loc2_ == NULL)) || !(AS3_NN(FlxCore *, _loc2_)->exists)) || AS3_NN(FlxCore *, _loc2_)->dead))) {
			FlxCore_collideX((FlxCore *)self, _loc2_);
		}
		_loc4_++;
	}
}

bool FlxCore_collide(FlxCore *self, FlxCore *param1)
{
	bool _loc2_ = false;
	bool _loc3_ = false;
	AS3_SELF(self);
	_loc2_ = FlxCore_collideX((FlxCore *)self, param1);
	_loc3_ = FlxCore_collideY((FlxCore *)self, param1);
	return (_loc2_ || _loc3_);
	return false;
}

void FlxCore_static_init(void)
{
}
