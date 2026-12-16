/* org/flixel/FlxTilemap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT FlxTilemap_gvt = {
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_render = (void *)FlxTilemap_render,
	.FlxCore_destroy = (void *)FlxCore_destroy,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_collide = (void *)FlxTilemap_collide,
};
static const As3GcRef FlxTilemap_gcRefs[] = {
	{(uint16_t)offsetof(FlxTilemap, last), 0},
	{(uint16_t)offsetof(FlxTilemap, scrollFactor), 0},
	{(uint16_t)offsetof(FlxTilemap, _data), 0},
	{(uint16_t)offsetof(FlxTilemap, _pixels), 0},
	{(uint16_t)offsetof(FlxTilemap, _block), 0},
	{(uint16_t)offsetof(FlxTilemap, _callbacks), 0},
	{(uint16_t)offsetof(FlxTilemap, _rects), 0},
	{(uint16_t)offsetof(FlxTilemap, _p), 0},
};
const As3Class FlxTilemap_class = {
	"FlxTilemap", &FlxCore_class, NULL,
	.gvt = &FlxTilemap_gvt,
	.gcRefs = FlxTilemap_gcRefs,
	.gcRefCount = 8,
};

FlxTilemap *FlxTilemap_new(const char *param1, const void *param2, uint32_t param3, uint32_t param4, uint32_t param5)
{
	FlxTilemap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxTilemap_class;
	self->y = NAN;
	self->x = NAN;
	self->_flickerTimer = NAN;
	FlxTilemap_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void FlxTilemap_ctor(FlxTilemap *self, const char *param1, const void *param2, uint32_t param3, uint32_t param4, uint32_t param5)
{
	uint32_t _loc6_ = 0;
	As3List *_loc7_ = NULL;
	As3List *_loc8_ = NULL;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc11_ = 0;
	_loc6_ = 0;
	_loc7_ = NULL;
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->_ci = param4;
	self->_di = param5;
	self->widthInTiles = 0;
	self->heightInTiles = 0;
	AS3_STORE_FIELD(As3List *, self, self->_data, List_new());
	_loc8_ = as3_str_split(AS3_NN(const char *, param1), "\n", 0x7fffffff);
	self->heightInTiles = AS3_NN(As3List *, _loc8_)->length;
	_loc9_ = 0;
	while (_loc9_ < self->heightInTiles) {
		_loc7_ = as3_split_nums(List_get(_loc8_, (int32_t)(_loc9_)), ",", NULL);
		if ((int64_t)(AS3_NN(As3List *, _loc7_)->length) <= (int64_t)1) {
			--self->heightInTiles;
		} else {
			if ((int64_t)self->widthInTiles == (int64_t)0) {
				self->widthInTiles = AS3_NN(As3List *, _loc7_)->length;
			}
			_loc6_ = 0;
			while (_loc6_ < self->widthInTiles) {
				_loc6_ = List_pushShorts(AS3_NN(As3List *, self->_data), _loc7_, _loc6_, self->widthInTiles);
				if (!(_loc6_ < self->widthInTiles)) {
					break;
				}
				List_push(AS3_NN(As3List *, self->_data), any_num(AS3_UINT(any_to_num(List_get(_loc7_, (int32_t)(_loc6_))))));
				_loc6_++;
			}
		}
		_loc9_++;
	}
	AS3_STORE_FIELD(Point *, self, self->_p, Point_alloc(0, 0));
	self->_tileSize = param3;
	self->width = AS3_UINT(((Number)self->widthInTiles * self->_tileSize));
	self->height = AS3_UINT(((Number)self->heightInTiles * self->_tileSize));
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_addBitmap(param2, false)));
	_loc10_ = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	AS3_STORE_FIELD(As3List *, self, self->_rects, List_newLength((Number)(_loc10_)));
	_loc11_ = 0;
	while (_loc11_ < _loc10_) {
		FlxTilemap_setTileByIndex((FlxTilemap *)self, _loc11_, AS3_UINT(any_to_num(List_get(self->_data, (int32_t)(_loc11_)))));
		_loc11_++;
	}
	AS3_STORE_FIELD(FlxCore *, self, self->_block, FlxCore_new());
	AS3_NN(FlxCore *, self->_block)->width = self->_tileSize;
	AS3_NN(FlxCore *, self->_block)->height = self->_tileSize;
	AS3_NN(FlxCore *, self->_block)->fixed = true;
	self->_screenRows = AS3_UINT((ceil(((Number)FlxG_height / self->_tileSize)) + 1));
	if (self->_screenRows > self->heightInTiles) {
		self->_screenRows = self->heightInTiles;
	}
	self->_screenCols = AS3_UINT((ceil(((Number)FlxG_width / self->_tileSize)) + 1));
	if (self->_screenCols > self->widthInTiles) {
		self->_screenCols = self->widthInTiles;
	}
	AS3_STORE_FIELD(As3List *, self, self->_callbacks, List_new());
}

const char *FlxTilemap_arrayToCSV(As3List *param1, int32_t param2)
{
	const char *_loc3_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	As3StrOwn _loc3__own = {0};
	_loc3_ = NULL;
	_loc6_ = 0;
	_loc4_ = AS3_INT(((Number)(AS3_NN(As3List *, param1)->length) / param2));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc6_ = 0;
		while (_loc6_ < param2) {
			if (_loc6_ == 0) {
				if (_loc5_ == 0) {
					_loc3_ = AS3_CAT(as3_str_add_any(_loc3_, List_get(param1, 0)));
				} else {
					_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, AS3_CAT("\n", any_to_str(List_get(param1, AS3_INT(((Number)_loc5_ * param2))))));
				}
			} else {
				_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, AS3_CAT(", ", any_to_str(List_get(param1, AS3_INT((((Number)_loc5_ * param2) + _loc6_))))));
			}
			_loc6_++;
		}
		_loc5_++;
	}
	return _loc3_;
	return NULL;
}

uint32_t FlxTilemap_getTile(FlxTilemap *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	return AS3_UINT(any_to_num(List_get(self->_data, AS3_INT((((Number)param2 * self->widthInTiles) + param1)))));
	return 0;
}

void FlxTilemap_setTileCallback(FlxTilemap *self, uint32_t param1, Any param2, uint32_t param3)
{
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	if ((int64_t)param3 <= (int64_t)0) {
		return;
	}
	_loc4_ = param1;
	while ((int64_t)_loc4_ < (int64_t)((int64_t)param1 + param3)) {
		List_set(self->_callbacks, (int32_t)(_loc4_), param2);
		_loc4_++;
	}
}

void FlxTilemap_render(FlxTilemap *self)
{
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	uint32_t _loc7_ = 0;
	AS3_SELF(self);
	_loc5_ = 0;
	_loc6_ = 0;
	SUPER(FlxCore_render((FlxCore *)self));
	V_FlxCore_getScreenXY(self, self->_p);
	_loc1_ = AS3_INT(as3_floor(((Number)(-self->_p->x) / self->_tileSize)));
	_loc2_ = AS3_INT(as3_floor(((Number)(-self->_p->y) / self->_tileSize)));
	if (_loc1_ < 0) {
		_loc1_ = 0;
	}
	if (_loc1_ > ((int64_t)self->widthInTiles - self->_screenCols)) {
		_loc1_ = (int32_t)(uint32_t)(((int64_t)self->widthInTiles - self->_screenCols));
	}
	if (_loc2_ < 0) {
		_loc2_ = 0;
	}
	if (_loc2_ > ((int64_t)self->heightInTiles - self->_screenRows)) {
		_loc2_ = (int32_t)(uint32_t)(((int64_t)self->heightInTiles - self->_screenRows));
	}
	_loc3_ = AS3_INT((((Number)_loc2_ * self->widthInTiles) + _loc1_));
	self->_p->x += ((Number)_loc1_ * self->_tileSize);
	self->_p->y += ((Number)_loc2_ * self->_tileSize);
	_loc4_ = AS3_INT(self->_p->x);
	_loc7_ = 0;
	while (_loc7_ < self->_screenRows) {
		_loc6_ = AS3_UINT(_loc3_);
		_loc5_ = 0;
		while (_loc5_ < self->_screenCols) {
			if (!any_is_null(List_get(self->_rects, (int32_t)(_loc6_)))) {
				BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_pixels, (*(Rectangle *)any_to_obj(List_get(self->_rects, (int32_t)(_loc6_)))), (*self->_p), true);
			}
			_loc6_++;
			self->_p->x += self->_tileSize;
			_loc5_++;
		}
		_loc3_ = (int32_t)(uint32_t)(((int64_t)_loc3_ + self->widthInTiles));
		self->_p->x = _loc4_;
		self->_p->y += self->_tileSize;
		_loc7_++;
	}
}

void FlxTilemap_setTileByIndex(FlxTilemap *self, uint32_t param1, uint32_t param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	List_set(self->_data, (int32_t)(param1), any_num(param2));
	_loc3_ = AS3_UINT(((Number)param2 * self->_tileSize));
	_loc4_ = 0;
	if ((int64_t)_loc3_ > (int64_t)self->_pixels->width) {
		_loc4_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc3_ / self->_pixels->width))) * self->_tileSize));
		_loc3_ = AS3_UINT(as3_mod(_loc3_, self->_pixels->width));
	}
	if (param2 >= self->_di) {
		List_setNewRect(self->_rects, (int32_t)(param1), (Number)(_loc3_), (Number)(_loc4_), (Number)(self->_tileSize), (Number)(self->_tileSize));
	} else {
		List_set(self->_rects, (int32_t)(param1), any_obj(NULL));
	}
}

void FlxTilemap_setTile(FlxTilemap *self, uint32_t param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	FlxTilemap_setTileByIndex((FlxTilemap *)self, AS3_UINT((((Number)param2 * self->widthInTiles) + param1)), param3);
}

void FlxTilemap_follow(FlxTilemap *self)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_followBounds(AS3_INT(self->x), AS3_INT(self->y), (int32_t)(self->width), (int32_t)(self->height));
}

bool FlxTilemap_collide(FlxTilemap *self, FlxCore *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	As3List *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc11_ = 0;
	bool _loc12_ = false;
	bool _loc13_ = false;
	Point *_t1;
	Point *_t2;
	Point *_t3;
	Point *_t4;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc6_ = List_new();
	_loc7_ = AS3_UINT(as3_floor(((Number)((AS3_NN(FlxCore *, param1)->x - self->x)) / self->_tileSize)));
	_loc8_ = AS3_UINT(as3_floor(((Number)((AS3_NN(FlxCore *, param1)->y - self->y)) / self->_tileSize)));
	_loc9_ = AS3_UINT((ceil(((Number)(AS3_NN(FlxCore *, param1)->width) / self->_tileSize)) + 1));
	_loc10_ = AS3_UINT((ceil(((Number)(AS3_NN(FlxCore *, param1)->height) / self->_tileSize)) + 1));
	_loc11_ = 0;
	while (_loc11_ < _loc10_) {
		if (((int64_t)_loc11_ < (int64_t)0) || (_loc11_ >= self->heightInTiles)) {
			break;
		}
		_loc3_ = AS3_UINT((((Number)(((int64_t)_loc8_ + _loc11_)) * self->widthInTiles) + _loc7_));
		_loc2_ = 0;
		while (_loc2_ < _loc9_) {
			if (((int64_t)_loc2_ < (int64_t)0) || (_loc2_ >= self->widthInTiles)) {
				break;
			}
			_loc5_ = AS3_UINT(any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)_loc3_ + _loc2_)))));
			if (_loc5_ >= self->_ci) {
				List_push(AS3_NN(As3List *, _loc6_), any_obj(Dict_of(3, "x", any_num((self->x + ((Number)(((int64_t)_loc7_ + _loc2_)) * self->_tileSize))), "y", any_num((self->y + ((Number)(((int64_t)_loc8_ + _loc11_)) * self->_tileSize))), "data", any_num(_loc5_))));
			}
			_loc2_++;
		}
		_loc11_++;
	}
	_loc12_ = false;
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, _loc6_)->length) {
		_t1 = AS3_NN(FlxCore *, self->_block)->last, _t1->x = (AS3_NN(FlxCore *, self->_block)->x = any_to_num(dyn_get_site(&_dx1, NULL, List_get(_loc6_, (int32_t)(_loc4_)), "x")));
		_t2 = AS3_NN(FlxCore *, self->_block)->last, _t2->y = (AS3_NN(FlxCore *, self->_block)->y = any_to_num(dyn_get_site(&_dx2, NULL, List_get(_loc6_, (int32_t)(_loc4_)), "y")));
		if (FlxCore_collideX((FlxCore *)self->_block, param1)) {
			_loc3_ = AS3_UINT(any_to_num(dyn_get_site(&_dx3, NULL, List_get(_loc6_, (int32_t)(_loc4_)), "data")));
			if (!any_is_null(List_get(self->_callbacks, (int32_t)(_loc3_)))) {
				any_callv(List_get(self->_callbacks, (int32_t)(_loc3_)), 4, (Any[]){any_obj(param1), any_num(((Number)(AS3_NN(FlxCore *, self->_block)->x) / self->_tileSize)), any_num(((Number)(AS3_NN(FlxCore *, self->_block)->y) / self->_tileSize)), any_num(_loc3_)});
			}
			_loc12_ = true;
		}
		_loc4_++;
	}
	_loc13_ = false;
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, _loc6_)->length) {
		_t3 = AS3_NN(FlxCore *, self->_block)->last, _t3->x = (AS3_NN(FlxCore *, self->_block)->x = any_to_num(dyn_get_site(&_dx4, NULL, List_get(_loc6_, (int32_t)(_loc4_)), "x")));
		_t4 = AS3_NN(FlxCore *, self->_block)->last, _t4->y = (AS3_NN(FlxCore *, self->_block)->y = any_to_num(dyn_get_site(&_dx5, NULL, List_get(_loc6_, (int32_t)(_loc4_)), "y")));
		if (FlxCore_collideY((FlxCore *)self->_block, param1)) {
			_loc3_ = AS3_UINT(any_to_num(dyn_get_site(&_dx6, NULL, List_get(_loc6_, (int32_t)(_loc4_)), "data")));
			if (!any_is_null(List_get(self->_callbacks, (int32_t)(_loc3_)))) {
				any_callv(List_get(self->_callbacks, (int32_t)(_loc3_)), 4, (Any[]){any_obj(param1), any_num(((Number)(AS3_NN(FlxCore *, self->_block)->x) / self->_tileSize)), any_num(((Number)(AS3_NN(FlxCore *, self->_block)->y) / self->_tileSize)), any_num(_loc3_)});
			}
			_loc13_ = true;
		}
		_loc4_++;
	}
	return (_loc12_ || _loc13_);
	return false;
}

void FlxTilemap_static_init(void)
{
}
