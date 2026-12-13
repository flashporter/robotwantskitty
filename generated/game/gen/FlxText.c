/* org/flixel/FlxText.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxText_gvt = {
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
	.FlxSprite_calcFrame = (void *)FlxText_calcFrame,
};
static const As3GcRef FlxText_gcRefs[] = {
	{(uint16_t)offsetof(FlxText, last), 0},
	{(uint16_t)offsetof(FlxText, scrollFactor), 0},
	{(uint16_t)offsetof(FlxText, acceleration), 0},
	{(uint16_t)offsetof(FlxText, _animations), 0},
	{(uint16_t)offsetof(FlxText, _ct), 0},
	{(uint16_t)offsetof(FlxText, offset), 0},
	{(uint16_t)offsetof(FlxText, _mtx), 0},
	{(uint16_t)offsetof(FlxText, _callback), 1},
	{(uint16_t)offsetof(FlxText, _curAnim), 0},
	{(uint16_t)offsetof(FlxText, drag), 0},
	{(uint16_t)offsetof(FlxText, pixels), 0},
	{(uint16_t)offsetof(FlxText, scale), 0},
	{(uint16_t)offsetof(FlxText, _pixels), 0},
	{(uint16_t)offsetof(FlxText, blend), 0},
	{(uint16_t)offsetof(FlxText, velocity), 0},
	{(uint16_t)offsetof(FlxText, maxVelocity), 0},
	{(uint16_t)offsetof(FlxText, _p), 0},
	{(uint16_t)offsetof(FlxText, _r), 0},
	{(uint16_t)offsetof(FlxText, _tf), 0},
};
const As3Class FlxText_class = {
	"FlxText", &FlxSprite_class, NULL,
	.gvt = &FlxText_gvt,
	.gcRefs = FlxText_gcRefs,
	.gcRefCount = 19,
};

FlxText *FlxText_new(Number param1, Number param2, uint32_t param3, const char *param4, uint32_t param5, const char *param6, Number param7, const char *param8)
{
	if (!FlxText_inited)
		FlxText_static_init();
	FlxText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxText_class;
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
	FlxText_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void FlxText_ctor(FlxText *self, Number param1, Number param2, uint32_t param3, const char *param4, uint32_t param5, const char *param6, Number param7, const char *param8)
{
	if (param6 == NULL) {
		param6 = "system";
	}
	if (param4 == NULL) {
		param4 = "";
	}
	AS3_STORE_FIELD(TextField *, self, self->_tf, TextField_new());
	V_DisplayObject_set_width(self->_tf, (Number)(param3));
	V_DisplayObject_set_height(self->_tf, 1);
	AS3_NN(TextField *, self->_tf)->embedFonts = true;
	AS3_NN(TextField *, self->_tf)->selectable = false;
	AS3_NN(TextField *, self->_tf)->sharpness = 100;
	TextField_set_defaultTextFormat(self->_tf, TextFormat_new(param6, any_num(param7), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, param8, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)));
	TextField_set_text(self->_tf, param4);
	SUPER(FlxSprite_ctor((FlxSprite *)self, NULL, AS3_INT(param1), AS3_INT(param2), false, false, param3, 1, 4294967295u, false));
	self->_regen = true;
	FlxSprite_set_color((FlxSprite *)self, param5);
}

Number FlxText_get_size(FlxText *self)
{
	AS3_SELF(self);
	return any_to_num(any_as_prim(AS3_NN(TextFormat *, TextField_get_defaultTextFormat(self->_tf))->size, 'n'));
	return NAN;
}

void FlxText_set_size(FlxText *self, Number param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, TextField_get_defaultTextFormat(self->_tf))->size, any_num(param1));
	self->_regen = true;
	V_FlxSprite_calcFrame(self);
}

void FlxText_set_text(FlxText *self, const char *param1)
{
	AS3_SELF(self);
	TextField_set_text(self->_tf, param1);
	self->_regen = true;
	V_FlxSprite_calcFrame(self);
}

const char *FlxText_get_text(FlxText *self)
{
	AS3_SELF(self);
	return TextField_get_text(self->_tf);
	return NULL;
}

void FlxText_calcFrame(FlxText *self)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	TextFormat *_loc1_ = NULL;
	uint32_t _t1;
	Number _t2;
	Number _t3;
	uint32_t _t4;
	Number _t5;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	if (((self->_tf == NULL) || (TextField_get_text(self->_tf) == NULL)) || (as3_strlen(AS3_NN(const char *, TextField_get_text(self->_tf))) <= 0)) {
		BitmapData_fillRect((BitmapData *)self->_pixels, (*self->_r), 0);
		return;
	}
	if (self->_regen) {
		_loc2_ = AS3_UINT(TextField_get_numLines(self->_tf));
		self->height = 0;
		_loc3_ = 0;
		while (_loc3_ < _loc2_) {
			_t2 = (_t1 = self->height, (_t1 + AS3_NN(TextLineMetrics *, TextField_getLineMetrics((TextField *)self->_tf, (int32_t)(_loc3_)))->height)), self->height = AS3_UINT(_t2), _t2;
			_loc3_++;
		}
		_t3 = ((int64_t)self->height + 4), self->height = AS3_UINT(_t3), _t3;
		AS3_STORE_FIELD(BitmapData *, self, self->_pixels, BitmapData_new((int32_t)(self->width), (int32_t)(self->height), true, 0));
		self->_bh = self->height;
		V_DisplayObject_set_height(self->_tf, (Number)(self->height));
		AS3_STORE_FIELD(Rectangle *, self, self->_r, Rectangle_alloc(0, 0, (Number)(self->width), (Number)(self->height)));
		self->_regen = false;
	} else {
		BitmapData_fillRect((BitmapData *)self->_pixels, (*self->_r), 0);
	}
	_loc1_ = TextField_get_defaultTextFormat(self->_tf);
	Matrix_identity((Matrix *)self->_mtx);
	if (as3_streq(AS3_NN(TextFormat *, _loc1_)->align, "center") && (TextField_get_numLines(self->_tf) == 1)) {
		TextField_setTextFormat((TextField *)self->_tf, TextFormat_new(AS3_NN(TextFormat *, _loc1_)->font, AS3_NN(TextFormat *, _loc1_)->size, AS3_NN(TextFormat *, _loc1_)->color, any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "left", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)), (-1), (-1));
		_t5 = as3_floor(((Number)((_t4 = self->width, (_t4 - AS3_NN(TextLineMetrics *, TextField_getLineMetrics((TextField *)self->_tf, 0))->width))) / 2)), Matrix_translate((Matrix *)self->_mtx, _t5, 0);
	}
	DisplayObject_drawOnto((DisplayObject *)self->_tf, self->_pixels, true, self->_mtx, true, self->_ct, NULL, NULL, false);
	TextField_setTextFormat((TextField *)self->_tf, TextFormat_new(AS3_NN(TextFormat *, _loc1_)->font, AS3_NN(TextFormat *, _loc1_)->size, AS3_NN(TextFormat *, _loc1_)->color, any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, AS3_NN(TextFormat *, _loc1_)->align, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)), (-1), (-1));
}

bool FlxText_inited;
void FlxText_static_init(void)
{
	if (FlxText_inited)
		return;
	FlxText_inited = true;
	FlxSprite_static_init();
}
