/* org/flixel/FlxSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

uint32_t FlxSprite_LEFT = 0;
uint32_t FlxSprite_RIGHT = 1;
uint32_t FlxSprite_UP = 2;
uint32_t FlxSprite_DOWN = 3;
Point *FlxSprite__pZero;

static const GameVT FlxSprite_gvt = {
	.FlxCore_update = (void *)FlxSprite_update,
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
static const As3GcRef FlxSprite_gcRefs[] = {
	{(uint16_t)offsetof(FlxSprite, last), 0},
	{(uint16_t)offsetof(FlxSprite, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSprite, acceleration), 0},
	{(uint16_t)offsetof(FlxSprite, _animations), 0},
	{(uint16_t)offsetof(FlxSprite, _ct), 0},
	{(uint16_t)offsetof(FlxSprite, offset), 0},
	{(uint16_t)offsetof(FlxSprite, _mtx), 0},
	{(uint16_t)offsetof(FlxSprite, _callback), 1},
	{(uint16_t)offsetof(FlxSprite, _curAnim), 0},
	{(uint16_t)offsetof(FlxSprite, drag), 0},
	{(uint16_t)offsetof(FlxSprite, pixels), 0},
	{(uint16_t)offsetof(FlxSprite, scale), 0},
	{(uint16_t)offsetof(FlxSprite, _pixels), 0},
	{(uint16_t)offsetof(FlxSprite, blend), 0},
	{(uint16_t)offsetof(FlxSprite, velocity), 0},
	{(uint16_t)offsetof(FlxSprite, maxVelocity), 0},
	{(uint16_t)offsetof(FlxSprite, _p), 0},
	{(uint16_t)offsetof(FlxSprite, _r), 0},
};
const As3Class FlxSprite_class = {
	"FlxSprite", &FlxCore_class, NULL,
	.gvt = &FlxSprite_gvt,
	.gcRefs = FlxSprite_gcRefs,
	.gcRefCount = 18,
};

FlxSprite *FlxSprite_new(const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8, bool param9)
{
	if (!FlxSprite_inited)
		FlxSprite_static_init();
	FlxSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSprite_class;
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
	FlxSprite_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9);
	return self;
}

void FlxSprite_ctor(FlxSprite *self, const void *param1, int32_t param2, int32_t param3, bool param4, bool param5, uint32_t param6, uint32_t param7, uint32_t param8, bool param9)
{
	Point *_t1;
	Point *_t2;
	SUPER(FlxCore_ctor((FlxCore *)self));
	if (param1 == NULL) {
		AS3_STORE_FIELD(BitmapData *, self, self->pixels, ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_createBitmap(AS3_UINT((((int64_t)param6 <= (int64_t)0) ? 1 : (Number)(param6))), AS3_UINT((((int64_t)param7 <= (int64_t)0) ? 1 : (Number)(param7))), param8, param9)));
	} else {
		AS3_STORE_FIELD(BitmapData *, self, self->pixels, ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_addBitmap(param1, param5)));
	}
	_t1 = self->last, _t1->x = (self->x = param2);
	_t2 = self->last, _t2->y = (self->y = param3);
	if ((int64_t)param6 == (int64_t)0) {
		if (param4) {
			param6 = AS3_UINT(self->pixels->height);
		} else {
			param6 = AS3_UINT(self->pixels->width);
		}
	}
	self->width = (self->_bw = param6);
	if ((int64_t)param7 == (int64_t)0) {
		if (param4) {
			param7 = self->width;
		} else {
			param7 = AS3_UINT(self->pixels->height);
		}
	}
	self->height = (self->_bh = param7);
	AS3_STORE_FIELD(Point *, self, self->offset, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->velocity, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->acceleration, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->drag, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->maxVelocity, Point_alloc(10000, 10000));
	self->angle = 0;
	self->angularVelocity = 0;
	self->angularAcceleration = 0;
	self->angularDrag = 0;
	self->maxAngular = 10000;
	self->thrust = 0;
	AS3_STORE_FIELD(Point *, self, self->scale, Point_alloc(1, 1));
	self->finished = false;
	self->_facing = FlxSprite_RIGHT;
	AS3_STORE_FIELD(As3List *, self, self->_animations, List_new());
	if (param5) {
		self->_flipped = AS3_UINT(AS3_SAR(self->pixels->width, 1));
	} else {
		self->_flipped = 0;
	}
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_curFrame = 0;
	self->_caf = 0;
	self->_frameTimer = 0;
	AS3_STORE_FIELD(Point *, self, self->_p, Point_alloc(self->x, self->y));
	AS3_STORE_FIELD(Rectangle *, self, self->_r, Rectangle_alloc(0, 0, (Number)(self->_bw), (Number)(self->_bh)));
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, BitmapData_new((int32_t)(self->width), (int32_t)(self->height), true, 4294967295));
	BitmapData_copyPixels((BitmapData *)self->_pixels, (const BitmapData *)self->pixels, (*self->_r), (*FlxSprite__pZero), false);
	AS3_STORE_FIELD(Matrix *, self, self->_mtx, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)));
	self->health = 1;
	self->_alpha = 1;
	self->_color = 16777215;
	AS3_STORE_FIELD(const char *, self, self->blend, NULL);
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
}

void FlxSprite_getScreenXY(FlxSprite *self, Point *param1)
{
	Point *_t1;
	Number _t2;
	Point *_t3;
	Number _t4;
	AS3_SELF(self);
	_t1 = param1, _t1->x = (_t2 = as3_floor((self->x - self->offset->x)), (_t2 + as3_floor((FlxG_scroll->x * self->scrollFactor->x))));
	_t3 = param1, _t3->y = (_t4 = as3_floor((self->y - self->offset->y)), (_t4 + as3_floor((FlxG_scroll->y * self->scrollFactor->y))));
}

void FlxSprite_hurt(FlxSprite *self, Number param1)
{
	AS3_SELF(self);
	if ((self->health = (self->health - param1)) <= 0) {
		V_FlxCore_kill(self);
	}
}

void FlxSprite_render(FlxSprite *self)
{
	AS3_SELF(self);
	if (!self->visible) {
		return;
	}
	V_FlxCore_getScreenXY(self, self->_p);
	if ((((self->angle == 0) && (self->scale->x == 1)) && (self->scale->y == 1)) && (self->blend == NULL)) {
		BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_pixels, (*self->_r), (*self->_p), true);
		return;
	}
	Matrix_identity((Matrix *)self->_mtx);
	Matrix_translate((Matrix *)self->_mtx, (-(Number)(AS3_SAR((int32_t)(self->_bw), 1))), (-(Number)(AS3_SAR((int32_t)(self->_bh), 1))));
	Matrix_scale((Matrix *)self->_mtx, self->scale->x, self->scale->y);
	if (self->angle != 0) {
		Matrix_rotate((Matrix *)self->_mtx, ((Math_PI * 2) * (((Number)self->angle / 360))));
	}
	Matrix_translate((Matrix *)self->_mtx, (self->_p->x + (AS3_SAR((int32_t)(self->_bw), 1))), (self->_p->y + (AS3_SAR((int32_t)(self->_bh), 1))));
	BitmapData_draw((BitmapData *)FlxG_buffer, (const BitmapData *)self->_pixels, (const Matrix *)self->_mtx, NULL, self->blend, NULL, self->antialiasing);
}

void FlxSprite_randomFrame(FlxSprite *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_caf = AS3_UINT(AS3_INT((((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_random(true)) * (((Number)self->pixels->width / self->_bw)))));
	V_FlxSprite_calcFrame(self);
}

bool FlxSprite_overlapsPoint(FlxSprite *self, Number param1, Number param2, bool param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Point _t1;
	AS3_SELF(self);
	_loc4_ = self->x;
	_loc5_ = self->y;
	if ((self->scrollFactor->x != 1) || (self->scrollFactor->y != 1)) {
		_loc4_ -= as3_floor((FlxG_scroll->x * self->scrollFactor->x));
		_loc5_ -= as3_floor((FlxG_scroll->y * self->scrollFactor->y));
	}
	if (param3) {
		return (_t1 = (*Point_alloc(0, 0)), BitmapData_hitTest((BitmapData *)self->_pixels, _t1, 255, (*Point_alloc((param1 - _loc4_), (param2 - _loc5_)))));
	}
	if ((((param1 <= _loc4_) || (param1 >= (_loc4_ + self->width))) || (param2 <= _loc5_)) || (param2 >= (_loc5_ + self->height))) {
		return false;
	}
	return true;
	return false;
}

void FlxSprite_calcFrame(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	const BitmapData *_t1;
	Rectangle _t2;
	AS3_SELF(self);
	_loc1_ = AS3_UINT(((Number)self->_caf * self->_bw));
	_loc2_ = 0;
	_loc3_ = ((self->_flipped != 0) ? self->_flipped : AS3_UINT(self->pixels->width));
	if (_loc1_ >= _loc3_) {
		_loc2_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc1_ / _loc3_))) * self->_bh));
		_loc1_ = AS3_UINT(as3_mod(_loc1_, _loc3_));
	}
	if ((self->_flipped != 0) && (self->_facing == FlxSprite_LEFT)) {
		_loc1_ = (uint32_t)(((int64_t)((int64_t)(((int32_t)((uint32_t)(int32_t)(self->_flipped) << (1 & 31)))) - _loc1_) - self->_bw));
	}
	_t1 = (const BitmapData *)self->pixels, _t2 = (*Rectangle_alloc((Number)(_loc1_), (Number)(_loc2_), (Number)(self->_bw), (Number)(self->_bh))), BitmapData_copyPixels((BitmapData *)self->_pixels, _t1, _t2, (*FlxSprite__pZero), false);
	if (self->_ct != NULL) {
		BitmapData_colorTransform((BitmapData *)self->_pixels, (*self->_r), (const ColorTransform *)self->_ct);
	}
	if (!any_is_null(self->_callback)) {
		any_callv(self->_callback, 3, (Any[]){any_str(AS3_NN(FlxAnim *, self->_curAnim)->name), any_num(self->_curFrame), any_num(self->_caf)});
	}
}

uint32_t FlxSprite_get_color(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

bool FlxSprite_hitCeiling(FlxSprite *self, FlxCore *param1)
{
	AS3_SELF(self);
	self->velocity->y = 0;
	return true;
	return false;
}

bool FlxSprite_hitFloor(FlxSprite *self, FlxCore *param1)
{
	AS3_SELF(self);
	self->velocity->y = 0;
	return true;
	return false;
}

void FlxSprite_play(FlxSprite *self, const char *param1, bool param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	if ((!param2 && (self->_curAnim != NULL)) && as3_streq(param1, AS3_NN(FlxAnim *, self->_curAnim)->name)) {
		return;
	}
	self->_curFrame = 0;
	self->_caf = 0;
	self->_frameTimer = 0;
	_loc3_ = AS3_NN(As3List *, self->_animations)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx1, &FlxSprite_class, List_get(self->_animations, (int32_t)(_loc4_)), "name")), param1)) {
			self->finished = false;
			AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, AS3_ITEM_TO(FlxAnim *, List_get(self->_animations, (int32_t)(_loc4_)), List_getObj(self->_animations, (int32_t)(_loc4_)), &FlxAnim_class));
			self->_caf = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
			V_FlxSprite_calcFrame(self);
			return;
		}
		_loc4_++;
	}
}

void FlxSprite_draw(FlxSprite *self, FlxSprite *param1, int32_t param2, int32_t param3)
{
	BitmapData *_loc4_ = NULL;
	Matrix *_loc5_ = NULL;
	BitmapData *_t1;
	BitmapData *_t2;
	Rectangle *_t3;
	Point *_t4;
	AS3_SELF(self);
	_loc4_ = AS3_NN(FlxSprite *, param1)->_pixels;
	if ((((AS3_NN(FlxSprite *, param1)->angle == 0) && ((AS3_NN(FlxSprite *, param1)->scale)->x == 1)) && ((AS3_NN(FlxSprite *, param1)->scale)->y == 1)) && (AS3_NN(FlxSprite *, param1)->blend == NULL)) {
		_t1 = self->pixels, _t2 = _loc4_, _t3 = Rectangle_alloc(0, 0, _loc4_->width, _loc4_->height), _t4 = Point_alloc(param2, param3), BitmapData_copyPixels((BitmapData *)_t1, (const BitmapData *)_t2, (*_t3), (*_t4), true);
		V_FlxSprite_calcFrame(self);
		return;
	}
	_loc5_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	Matrix_translate((Matrix *)_loc5_, (-(Number)(AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->_bw), 1))), (-(Number)(AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->_bh), 1))));
	Matrix_scale((Matrix *)_loc5_, (AS3_NN(FlxSprite *, param1)->scale)->x, (AS3_NN(FlxSprite *, param1)->scale)->y);
	if (AS3_NN(FlxSprite *, param1)->angle != 0) {
		Matrix_rotate((Matrix *)_loc5_, ((Math_PI * 2) * (((Number)(AS3_NN(FlxSprite *, param1)->angle) / 360))));
	}
	Matrix_translate((Matrix *)_loc5_, (Number)(((int64_t)param2 + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->_bw), 1)))), (Number)(((int64_t)param3 + (AS3_SAR((int32_t)(AS3_NN(FlxSprite *, param1)->_bh), 1)))));
	BitmapData_draw((BitmapData *)self->pixels, (const BitmapData *)_loc4_, (const Matrix *)_loc5_, NULL, AS3_NN(FlxSprite *, param1)->blend, NULL, AS3_NN(FlxSprite *, param1)->antialiasing);
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_set_color(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_color = AS3_UINT(((int32_t)(param1) & 0xFFFFFF));
	if ((self->_alpha != 1) || ((int64_t)self->_color != (int64_t)16777215)) {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, as3_copy((ColorTransform[]){{((Number)(AS3_SAR((int32_t)(self->_color), 16)) / 255), ((Number)(AS3_SAR((int32_t)(self->_color), 8) & 0xFF) / 255), ((Number)((int32_t)(self->_color) & 0xFF) / 255), self->_alpha, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	} else {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, NULL);
	}
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_update(FlxSprite *self)
{
	Point *_loc1_ = NULL;
	Point *_loc2_ = NULL;
	Number _loc3_ = NAN;
	Number _t1;
	Point *_t2;
	Point *_t3;
	Point *_t4;
	Point *_t5;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc3_ = NAN;
	SUPER(FlxCore_update((FlxCore *)self));
	if (!self->active) {
		return;
	}
	if (((self->_curAnim != NULL) && (AS3_NN(FlxAnim *, self->_curAnim)->delay > 0)) && ((AS3_NN(FlxAnim *, self->_curAnim)->looped || !self->finished))) {
		self->_frameTimer += FlxG_elapsed;
		if (self->_frameTimer > AS3_NN(FlxAnim *, self->_curAnim)->delay) {
			self->_frameTimer -= AS3_NN(FlxAnim *, self->_curAnim)->delay;
			if ((int64_t)self->_curFrame == (int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames)->length) - 1)) {
				if (AS3_NN(FlxAnim *, self->_curAnim)->looped) {
					self->_curFrame = 0;
				}
				self->finished = true;
			} else {
				++self->_curFrame;
			}
			self->_caf = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
			V_FlxSprite_calcFrame(self);
		}
	}
	self->angle += ((self->angularVelocity = ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_computeVelocity(self->angularVelocity, self->angularAcceleration, self->angularDrag, self->maxAngular))) * FlxG_elapsed);
	if (self->thrust != 0) {
		_loc1_ = ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_rotatePoint((-self->thrust), 0, 0, 0, self->angle));
		_loc2_ = ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_rotatePoint((-self->maxThrust), 0, 0, 0, self->angle));
		_loc3_ = Math_abs(_loc2_->x);
		if (_t1 = _loc3_, (_t1 > Math_abs(_loc2_->y))) {
			_loc2_->y = _loc3_;
		} else {
			_loc3_ = Math_abs(_loc2_->y);
		}
		_t2 = self->maxVelocity, _t2->x = Math_abs(_loc3_);
		_t3 = self->maxVelocity, _t3->y = Math_abs(_loc3_);
	} else {
		_loc1_ = FlxSprite__pZero;
	}
	self->x += (((_t4 = self->velocity, _t4->x = ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_computeVelocity(self->velocity->x, (self->acceleration->x + _loc1_->x), self->drag->x, self->maxVelocity->x)))) * FlxG_elapsed);
	self->y += (((_t5 = self->velocity, _t5->y = ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_computeVelocity(self->velocity->y, (self->acceleration->y + _loc1_->y), self->drag->y, self->maxVelocity->y)))) * FlxG_elapsed);
}

void FlxSprite_set_alpha(FlxSprite *self, Number param1)
{
	AS3_SELF(self);
	if (param1 > 1) {
		param1 = 1;
	}
	if (param1 < 0) {
		param1 = 0;
	}
	self->_alpha = param1;
	if ((self->_alpha != 1) || ((int64_t)self->_color != (int64_t)16777215)) {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, as3_copy((ColorTransform[]){{((Number)(AS3_SAR((int32_t)(self->_color), 16)) / 255), ((Number)(AS3_SAR((int32_t)(self->_color), 8) & 0xFF) / 255), ((Number)((int32_t)(self->_color) & 0xFF) / 255), self->_alpha, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	} else {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, NULL);
	}
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_onEmit(FlxSprite *self)
{
	AS3_SELF(self);
}

void FlxSprite_set_facing(FlxSprite *self, uint32_t param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = (self->_facing != param1);
	self->_facing = param1;
	if (_loc2_) {
		V_FlxSprite_calcFrame(self);
	}
}

void FlxSprite_addAnimationCallback(FlxSprite *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_callback, param1);
}

void FlxSprite_specificFrame(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_caf = param1;
	V_FlxSprite_calcFrame(self);
}

uint32_t FlxSprite_get_facing(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_facing;
	return 0;
}

void FlxSprite_addAnimation(FlxSprite *self, const char *param1, As3List *param2, Number param3, bool param4)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_animations), any_obj(FlxAnim_new(param1, param2, param3, param4)));
}

Number FlxSprite_get_alpha(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

bool FlxSprite_hitWall(FlxSprite *self, FlxCore *param1)
{
	AS3_SELF(self);
	self->velocity->x = 0;
	return true;
	return false;
}

bool FlxSprite_inited;
void FlxSprite_static_init(void)
{
	if (FlxSprite_inited)
		return;
	FlxSprite_inited = true;
	FlxSprite__pZero = Point_alloc(0, 0);
}
