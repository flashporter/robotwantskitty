/* org/flixel/FlxG.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */

FlxKong *FlxG_kong;
As3List *FlxG_scores;
FlxSound *FlxG_music;
uint32_t FlxG_height;
Number FlxG__volume = NAN;
BitmapData *FlxG_buffer;
As3List *FlxG_sounds;
Number FlxG__seed = NAN;
bool FlxG_debug;
As3List *FlxG_levels;
Number FlxG_elapsed = NAN;
int32_t FlxG_save;
Any FlxG__cache = {.tag = ANY_T_NULL};
int32_t FlxG_level;
FlxState *FlxG_state;
int32_t FlxG_score;
As3List *FlxG_saves;
Point *FlxG__scrollTarget;
FlxCore *FlxG_followTarget;
FlxMouse *FlxG_mouse;
Point *FlxG_followLead;
Number FlxG__originalSeed = NAN;
uint32_t FlxG_width;
Number FlxG_followLerp = NAN;
Point *FlxG_scroll;
FlxGame *FlxG__game;
Point *FlxG_followMin;
Point *FlxG_followMax;
FlxKeyboard *FlxG_keys;
bool FlxG__pause;
bool FlxG__mute;
const void *FlxG_ImgDefaultCursor_;
const char *FlxG_LIBRARY_NAME = "flixel";
uint32_t FlxG_LIBRARY_MAJOR_VERSION = 1;
uint32_t FlxG_LIBRARY_MINOR_VERSION = 37;
uint32_t FlxG_pauseType = 0;

const As3Class FlxG_class = {
	"FlxG", NULL, (void *(*)(void))FlxG_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxG *FlxG_new(void)
{
	if (!FlxG_inited)
		FlxG_static_init();
	FlxG *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxG_class;
	FlxG_ctor(self);
	return self;
}

void FlxG_ctor(FlxG *self)
{
	/* super() */ (void)0;
}

void FlxG_changeBackgroundColor(uint32_t param1)
{
	AS3_NN(FlxGame *, FlxG__game)->_bgColor = (Number)(param1);
}

void FlxG_flash(uint32_t param1, Number param2, Any param3, bool param4)
{
	FlxFlash_restart((FlxFlash *)(AS3_NN(FlxGame *, FlxG__game)->_flash), param1, param2, param3, param4);
}

void FlxG_collideArrays(As3List *param1, As3List *param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	FlxCore *_loc5_ = NULL;
	FlxCore *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = AS3_NN(As3List *, param1)->length;
	_loc8_ = AS3_NN(As3List *, param2)->length;
	if (param1 == param2) {
		_loc3_ = 0;
		while (_loc3_ < _loc7_) {
			_loc5_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc3_)), List_getObj(param1, (int32_t)(_loc3_)), &FlxCore_class);
			if (!((((_loc5_ == NULL) || !(AS3_NN(FlxCore *, _loc5_)->exists)) || AS3_NN(FlxCore *, _loc5_)->dead))) {
				_loc4_ = (uint32_t)(((int64_t)_loc3_ + 1));
				while (_loc4_ < _loc8_) {
					_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(param2, (int32_t)(_loc4_)), List_getObj(param2, (int32_t)(_loc4_)), &FlxCore_class);
					if (!((((_loc6_ == NULL) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
						V_FlxCore_collide(_loc5_, _loc6_);
					}
					_loc4_++;
				}
			}
			_loc3_++;
		}
	} else {
		_loc3_ = 0;
		while (_loc3_ < _loc7_) {
			_loc5_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc3_)), List_getObj(param1, (int32_t)(_loc3_)), &FlxCore_class);
			if (!((((_loc5_ == NULL) || !(AS3_NN(FlxCore *, _loc5_)->exists)) || AS3_NN(FlxCore *, _loc5_)->dead))) {
				_loc4_ = 0;
				while (_loc4_ < _loc8_) {
					_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(param2, (int32_t)(_loc4_)), List_getObj(param2, (int32_t)(_loc4_)), &FlxCore_class);
					if (!(((((_loc5_ == _loc6_) || (_loc6_ == NULL)) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
						V_FlxCore_collide(_loc5_, _loc6_);
					}
					_loc4_++;
				}
			}
			_loc3_++;
		}
	}
}

bool FlxG_get_mute(void)
{
	return FlxG__mute;
	return false;
}

Number FlxG_get_volume(void)
{
	return FlxG__volume;
	return NAN;
}

void FlxG_changeSounds(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_updateTransform((FlxSound *)FlxG_music);
	}
	_loc1_ = AS3_NN(As3List *, FlxG_sounds)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		if (dyn_bool_site(&_dx1, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc2_)), "active")) {
			dyn_callv_site(&_dx2, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc2_)), "updateTransform", 0, NULL);
		}
		_loc2_++;
	}
}

void FlxG_doFollow(void)
{
	if (FlxG_followTarget != NULL) {
		if (AS3_NN(FlxCore *, FlxG_followTarget)->exists && !(AS3_NN(FlxCore *, FlxG_followTarget)->dead)) {
			FlxG__scrollTarget->x = (((AS3_SAR((int32_t)(FlxG_width), 1)) - AS3_NN(FlxCore *, FlxG_followTarget)->x) - (AS3_SAR((int32_t)(AS3_NN(FlxCore *, FlxG_followTarget)->width), 1)));
			FlxG__scrollTarget->y = (((AS3_SAR((int32_t)(FlxG_height), 1)) - AS3_NN(FlxCore *, FlxG_followTarget)->y) - (AS3_SAR((int32_t)(AS3_NN(FlxCore *, FlxG_followTarget)->height), 1)));
			if ((FlxG_followLead != NULL) && as3_is((void *)FlxG_followTarget, &FlxSprite_class)) {
				FlxG__scrollTarget->x -= ((AS3_NN(FlxSprite *, (AS3_AS((void *)FlxG_followTarget, FlxSprite)))->velocity)->x * FlxG_followLead->x);
				FlxG__scrollTarget->y -= ((AS3_NN(FlxSprite *, (AS3_AS((void *)FlxG_followTarget, FlxSprite)))->velocity)->y * FlxG_followLead->y);
			}
		}
		FlxG_scroll->x += ((((FlxG__scrollTarget->x - FlxG_scroll->x)) * FlxG_followLerp) * FlxG_elapsed);
		FlxG_scroll->y += ((((FlxG__scrollTarget->y - FlxG_scroll->y)) * FlxG_followLerp) * FlxG_elapsed);
		if (FlxG_followMin != NULL) {
			if (FlxG_scroll->x > FlxG_followMin->x) {
				FlxG_scroll->x = FlxG_followMin->x;
			}
			if (FlxG_scroll->y > FlxG_followMin->y) {
				FlxG_scroll->y = FlxG_followMin->y;
			}
		}
		if (FlxG_followMax != NULL) {
			if (FlxG_scroll->x < FlxG_followMax->x) {
				FlxG_scroll->x = FlxG_followMax->x;
			}
			if (FlxG_scroll->y < FlxG_followMax->y) {
				FlxG_scroll->y = FlxG_followMax->y;
			}
		}
	}
}

Number FlxG_randRange(Number param1, Number param2, bool param3)
{
	Number _loc4_ = NAN;
	Number _t1;
	_loc4_ = NAN;
	if (param1 > param2) {
		_loc4_ = param1;
		param1 = param2;
		param2 = param1;
	}
	return (_t1 = param1, (_t1 + (FlxG_random(true) * ((param2 - param1)))));
	return NAN;
}

void FlxG_showSupportPanel(bool param1)
{
	FlxPanel_show((FlxPanel *)(AS3_NN(FlxGame *, FlxG__game)->_panel), param1);
}

BitmapData *FlxG_addBitmap(const void *param1, bool param2)
{
	BitmapData *_loc6_ = NULL;
	Matrix *_loc7_ = NULL;
	bool _loc3_ = false;
	const char *_loc4_ = NULL;
	BitmapData *_loc5_ = NULL;
	Any _t1;
	const char *_t2;
	Any _t3;
	int32_t _t4;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc3_ = false;
	_loc4_ = any_String(any_classref(param1));
	if (any_eq(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_)), ANY_UNDEF) || any_is_null(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_)))) {
		_t1 = FlxG__cache, _t2 = _loc4_, _t3 = dyn_get_site(&_dx3, &FlxG_class, as3_newv(param1, 0, NULL), "bitmapData"), dyn_index_set_in(&FlxG_class, _t1, any_str(_t2), _t3);
		if (param2) {
			_loc3_ = true;
		}
	}
	_loc5_ = ((BitmapData *)any_to_obj(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc4_))));
	if ((!_loc3_ && param2) && (_t4 = _loc5_->width, any_eq(any_num(_t4), dyn_get_site(&_dx5, &FlxG_class, dyn_get_site(&_dx4, &FlxG_class, as3_newv(param1, 0, NULL), "bitmapData"), "width")))) {
		_loc3_ = true;
	}
	if (_loc3_) {
		_loc6_ = BitmapData_new(((int32_t)((uint32_t)_loc5_->width << (1 & 31))), _loc5_->height, true, 0);
		BitmapData_draw((BitmapData *)_loc6_, (const BitmapData *)_loc5_, NULL, NULL, NULL, NULL, false);
		_loc7_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
		Matrix_scale((Matrix *)_loc7_, (-1), 1);
		Matrix_translate((Matrix *)_loc7_, _loc6_->width, 0);
		BitmapData_draw((BitmapData *)_loc6_, (const BitmapData *)_loc5_, (const Matrix *)_loc7_, NULL, NULL, NULL, false);
		_loc5_ = _loc6_;
	}
	return _loc5_;
	return NULL;
}

uint32_t FlxG_getMuteValue(void)
{
	if (FlxG__mute) {
		return 0;
	}
	return 1;
	return 0;
}

void FlxG_set_mute(bool param1)
{
	FlxG__mute = param1;
	FlxG_changeSounds();
}

FlxSound *FlxG_play(const void *param1, Number param2, bool param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	FlxSound *_loc6_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	FlxSound *_t3;
	_loc4_ = 0;
	_loc5_ = AS3_NN(As3List *, FlxG_sounds)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc5_) {
		if (!(dyn_bool_site(&_dx6, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc4_)), "active"))) {
			break;
		}
		_loc4_++;
	}
	if (any_is_null(List_get(FlxG_sounds, (int32_t)(_loc4_)))) {
		_t1 = FlxG_sounds, _t2 = _loc4_, _t3 = FlxSound_new(), List_set(_t1, (int32_t)(_t2), any_obj(_t3));
	}
	_loc6_ = AS3_ITEM_TO(FlxSound *, List_get(FlxG_sounds, (int32_t)(_loc4_)), List_getObj(FlxG_sounds, (int32_t)(_loc4_)), &FlxSound_class);
	FlxSound_loadEmbedded((FlxSound *)_loc6_, param1, param3);
	FlxSound_set_volume(_loc6_, param2);
	FlxSound_play((FlxSound *)_loc6_);
	return _loc6_;
	return NULL;
}

Number FlxG_getAngle(Number param1, Number param2)
{
	return ((Number)(Math_atan2(param2, param1) * 180) / Math_PI);
	return NAN;
}

void FlxG_hideCursor(void)
{
	if (AS3_NN(FlxGame *, FlxG__game)->_cursor == NULL) {
		return;
	}
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)(AS3_NN(FlxGame *, FlxG__game)->_buffer), (DisplayObject *)AS3_NN(FlxGame *, FlxG__game)->_cursor);
	AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, FlxG__game), AS3_NN(FlxGame *, FlxG__game)->_cursor, NULL);
}

void FlxG_set_volume(Number param1)
{
	FlxG__volume = param1;
	if (FlxG__volume < 0) {
		FlxG__volume = 0;
	} else if (FlxG__volume > 1) {
		FlxG__volume = 1;
	}
	FlxG_changeSounds();
}

void FlxG_setGameData(FlxGame *param1, uint32_t param2, uint32_t param3)
{
	const void *_t1;
	const void *_t2;
	FlxG__game = param1;
	FlxG__cache = any_obj(Dict_new());
	FlxG_width = param2;
	FlxG_height = param3;
	FlxG__mute = false;
	FlxG__volume = 0.5;
	FlxG_sounds = List_new();
	FlxG_mouse = FlxMouse_new();
	FlxG_keys = FlxKeyboard_new();
	FlxG_unfollow();
	_t1 = &FlxG_class, AS3_STORE_WB(As3List *, FlxG_levels, List_new());
	_t2 = &FlxG_class, AS3_STORE_WB(As3List *, FlxG_scores, List_new());
	FlxG_level = 0;
	FlxG_score = 0;
	FlxG_set_seed(NAN);
	FlxG_kong = NULL;
	FlxG_set_pause(false);
}

Number FlxG_computeVelocity(Number param1, Number param2, Number param3, Number param4)
{
	Number _loc5_ = NAN;
	_loc5_ = NAN;
	if (param2 != 0) {
		param1 += (param2 * FlxG_elapsed);
	} else if (param3 != 0) {
		_loc5_ = (param3 * FlxG_elapsed);
		if ((param1 - _loc5_) > 0) {
			param1 -= _loc5_;
		} else if ((param1 + _loc5_) < 0) {
			param1 += _loc5_;
		} else {
			param1 = 0;
		}
	}
	if ((param1 != 0) && (param4 != 10000)) {
		if (param1 > param4) {
			param1 = param4;
		} else if (param1 < (-param4)) {
			param1 = (-param4);
		}
	}
	return param1;
	return NAN;
}

Number FlxG_mutate(Number param1, Number param2)
{
	param1 += param2;
	if (param1 > 1) {
		param1 -= AS3_INT(param1);
	}
	return param1;
	return NAN;
}

void FlxG_collideArraysX(As3List *param1, As3List *param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	FlxCore *_loc5_ = NULL;
	FlxCore *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = AS3_NN(As3List *, param1)->length;
	_loc8_ = AS3_NN(As3List *, param2)->length;
	if (param1 == param2) {
		_loc3_ = 0;
		while (_loc3_ < _loc7_) {
			_loc5_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc3_)), List_getObj(param1, (int32_t)(_loc3_)), &FlxCore_class);
			if (!((((_loc5_ == NULL) || !(AS3_NN(FlxCore *, _loc5_)->exists)) || AS3_NN(FlxCore *, _loc5_)->dead))) {
				_loc4_ = (uint32_t)(((int64_t)_loc3_ + 1));
				while (_loc4_ < _loc8_) {
					_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(param2, (int32_t)(_loc4_)), List_getObj(param2, (int32_t)(_loc4_)), &FlxCore_class);
					if (!((((_loc6_ == NULL) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
						FlxCore_collideX((FlxCore *)_loc5_, _loc6_);
					}
					_loc4_++;
				}
			}
			_loc3_++;
		}
	} else {
		_loc3_ = 0;
		while (_loc3_ < _loc7_) {
			_loc5_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc3_)), List_getObj(param1, (int32_t)(_loc3_)), &FlxCore_class);
			if (!((((_loc5_ == NULL) || !(AS3_NN(FlxCore *, _loc5_)->exists)) || AS3_NN(FlxCore *, _loc5_)->dead))) {
				_loc4_ = 0;
				while (_loc4_ < _loc8_) {
					_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(param2, (int32_t)(_loc4_)), List_getObj(param2, (int32_t)(_loc4_)), &FlxCore_class);
					if (!(((((_loc5_ == _loc6_) || (_loc6_ == NULL)) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
						FlxCore_collideX((FlxCore *)_loc5_, _loc6_);
					}
					_loc4_++;
				}
			}
			_loc3_++;
		}
	}
}

void FlxG_collideArraysY(As3List *param1, As3List *param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	FlxCore *_loc5_ = NULL;
	FlxCore *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = AS3_NN(As3List *, param1)->length;
	_loc8_ = AS3_NN(As3List *, param2)->length;
	if (param1 == param2) {
		_loc3_ = 0;
		while (_loc3_ < _loc7_) {
			_loc5_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc3_)), List_getObj(param1, (int32_t)(_loc3_)), &FlxCore_class);
			if (!((((_loc5_ == NULL) || !(AS3_NN(FlxCore *, _loc5_)->exists)) || AS3_NN(FlxCore *, _loc5_)->dead))) {
				_loc4_ = (uint32_t)(((int64_t)_loc3_ + 1));
				while (_loc4_ < _loc8_) {
					_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(param2, (int32_t)(_loc4_)), List_getObj(param2, (int32_t)(_loc4_)), &FlxCore_class);
					if (!((((_loc6_ == NULL) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
						FlxCore_collideY((FlxCore *)_loc5_, _loc6_);
					}
					_loc4_++;
				}
			}
			_loc3_++;
		}
	} else {
		_loc3_ = 0;
		while (_loc3_ < _loc7_) {
			_loc5_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc3_)), List_getObj(param1, (int32_t)(_loc3_)), &FlxCore_class);
			if (!((((_loc5_ == NULL) || !(AS3_NN(FlxCore *, _loc5_)->exists)) || AS3_NN(FlxCore *, _loc5_)->dead))) {
				_loc4_ = 0;
				while (_loc4_ < _loc8_) {
					_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(param2, (int32_t)(_loc4_)), List_getObj(param2, (int32_t)(_loc4_)), &FlxCore_class);
					if (!(((((_loc5_ == _loc6_) || (_loc6_ == NULL)) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
						FlxCore_collideY((FlxCore *)_loc5_, _loc6_);
					}
					_loc4_++;
				}
			}
			_loc3_++;
		}
	}
}

BitmapData *FlxG_createBitmap(uint32_t param1, uint32_t param2, uint32_t param3, bool param4)
{
	uint32_t _loc7_ = 0;
	const char *_loc8_ = NULL;
	const char *_loc5_ = NULL;
	bool _loc6_ = false;
	Any _t1;
	const char *_t2;
	BitmapData *_t3;
	_loc7_ = 0;
	_loc8_ = NULL;
	_loc5_ = AS3_CAT(as3_num_str(param1), "x", as3_num_str(param2), ":", as3_num_str(param3));
	_loc6_ = false;
	if ((param4 && !any_eq(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc8_)), ANY_UNDEF)) && !any_is_null(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc8_)))) {
		_loc7_ = 0;
		do {
			_loc8_ = AS3_CAT(as3_str_or_empty(_loc5_), as3_num_str(_loc7_++));
		} while (!any_eq(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc8_)), ANY_UNDEF) && !any_is_null(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc8_))));
		_loc5_ = _loc8_;
	}
	_t1 = FlxG__cache, _t2 = _loc5_, _t3 = BitmapData_new((int32_t)(param1), (int32_t)(param2), true, param3), dyn_index_set_in(&FlxG_class, _t1, any_str(_t2), any_obj(_t3));
	return ((BitmapData *)any_to_obj(dyn_index_in(&FlxG_class, FlxG__cache, any_str(_loc5_))));
	return NULL;
}

void FlxG_playMusic(const void *param1, Number param2)
{
	if (FlxG_music == NULL) {
		FlxG_music = FlxSound_new();
	} else if (AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_stop((FlxSound *)FlxG_music);
	}
	FlxSound_loadEmbedded((FlxSound *)FlxG_music, param1, true);
	FlxSound_set_volume(FlxG_music, param2);
	AS3_NN(FlxSound *, FlxG_music)->survive = true;
	FlxSound_play((FlxSound *)FlxG_music);
}

void FlxG_overlapArray(As3List *param1, FlxCore *param2, Any param3)
{
	FlxCore *_loc4_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	_loc4_ = NULL;
	if (((param2 == NULL) || !(AS3_NN(FlxCore *, param2)->exists)) || AS3_NN(FlxCore *, param2)->dead) {
		return;
	}
	_loc5_ = AS3_NN(As3List *, param1)->length;
	_loc6_ = 0;
	while (_loc6_ < _loc5_) {
		_loc4_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc6_)), List_getObj(param1, (int32_t)(_loc6_)), &FlxCore_class);
		if (!(((((_loc4_ == param2) || (_loc4_ == NULL)) || !(AS3_NN(FlxCore *, _loc4_)->exists)) || AS3_NN(FlxCore *, _loc4_)->dead))) {
			if (FlxCore_overlaps((FlxCore *)_loc4_, param2)) {
				if (!any_is_null(param3)) {
					any_callv(param3, 2, (Any[]){any_obj(_loc4_), any_obj(param2)});
				} else {
					V_FlxCore_kill(_loc4_);
					V_FlxCore_kill(param2);
				}
			}
		}
		_loc6_++;
	}
}

void FlxG_log(Any param1)
{
	FlxConsole_log((FlxConsole *)(AS3_NN(FlxGame *, FlxG__game)->_console), any_to_str(param1));
}

void FlxG_overlapArrays(As3List *param1, As3List *param2, Any param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	FlxCore *_loc6_ = NULL;
	FlxCore *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = AS3_NN(As3List *, param1)->length;
	_loc9_ = AS3_NN(As3List *, param2)->length;
	if (param1 == param2) {
		_loc4_ = 0;
		while (_loc4_ < _loc8_) {
			_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc4_)), List_getObj(param1, (int32_t)(_loc4_)), &FlxCore_class);
			if (!((((_loc6_ == NULL) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
				_loc5_ = (uint32_t)(((int64_t)_loc4_ + 1));
				while (_loc5_ < _loc9_) {
					_loc7_ = AS3_ITEM_TO(FlxCore *, List_get(param2, (int32_t)(_loc5_)), List_getObj(param2, (int32_t)(_loc5_)), &FlxCore_class);
					if (!((((_loc7_ == NULL) || !(AS3_NN(FlxCore *, _loc7_)->exists)) || AS3_NN(FlxCore *, _loc7_)->dead))) {
						if (FlxCore_overlaps((FlxCore *)_loc6_, _loc7_)) {
							if (!any_is_null(param3)) {
								any_callv(param3, 2, (Any[]){any_obj(_loc6_), any_obj(_loc7_)});
							} else {
								V_FlxCore_kill(_loc6_);
								V_FlxCore_kill(_loc7_);
							}
						}
					}
					_loc5_++;
				}
			}
			_loc4_++;
		}
	} else {
		_loc4_ = 0;
		while (_loc4_ < AS3_NN(As3List *, param1)->length) {
			_loc6_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc4_)), List_getObj(param1, (int32_t)(_loc4_)), &FlxCore_class);
			if (!((((_loc6_ == NULL) || !(AS3_NN(FlxCore *, _loc6_)->exists)) || AS3_NN(FlxCore *, _loc6_)->dead))) {
				_loc5_ = 0;
				while (_loc5_ < AS3_NN(As3List *, param2)->length) {
					_loc7_ = AS3_ITEM_TO(FlxCore *, List_get(param2, (int32_t)(_loc5_)), List_getObj(param2, (int32_t)(_loc5_)), &FlxCore_class);
					if (!(((((_loc6_ == _loc7_) || (_loc7_ == NULL)) || !(AS3_NN(FlxCore *, _loc7_)->exists)) || AS3_NN(FlxCore *, _loc7_)->dead))) {
						if (FlxCore_overlaps((FlxCore *)_loc6_, _loc7_)) {
							if (!any_is_null(param3)) {
								any_callv(param3, 2, (Any[]){any_obj(_loc6_), any_obj(_loc7_)});
							} else {
								V_FlxCore_kill(_loc6_);
								V_FlxCore_kill(_loc7_);
							}
						}
					}
					_loc5_++;
				}
			}
			_loc4_++;
		}
	}
}

void FlxG_updateSounds(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->active) {
		V_FlxCore_update(FlxG_music);
	}
	_loc1_ = AS3_NN(As3List *, FlxG_sounds)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		if (dyn_bool_site(&_dx7, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc2_)), "active")) {
			dyn_callv_site(&_dx8, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc2_)), "update", 0, NULL);
		}
		_loc2_++;
	}
}

Number FlxG_get_seed(void)
{
	return FlxG__originalSeed;
	return NAN;
}

void FlxG_updateInput(void)
{
	FlxKeyboard_update((FlxKeyboard *)FlxG_keys);
	FlxMouse_update((FlxMouse *)FlxG_mouse, AS3_INT((DisplayObject_get_mouseX((DisplayObject *)FlxG_state) - FlxG_scroll->x)), AS3_INT((DisplayObject_get_mouseY((DisplayObject *)FlxG_state) - FlxG_scroll->y)));
}

FlxSound *FlxG_stream(const char *param1, Number param2, bool param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	FlxSound *_loc6_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	FlxSound *_t3;
	_loc4_ = 0;
	_loc5_ = AS3_NN(As3List *, FlxG_sounds)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc5_) {
		if (!(dyn_bool_site(&_dx9, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc4_)), "active"))) {
			break;
		}
		_loc4_++;
	}
	if (any_is_null(List_get(FlxG_sounds, (int32_t)(_loc4_)))) {
		_t1 = FlxG_sounds, _t2 = _loc4_, _t3 = FlxSound_new(), List_set(_t1, (int32_t)(_t2), any_obj(_t3));
	}
	_loc6_ = AS3_ITEM_TO(FlxSound *, List_get(FlxG_sounds, (int32_t)(_loc4_)), List_getObj(FlxG_sounds, (int32_t)(_loc4_)), &FlxSound_class);
	FlxSound_loadStream((FlxSound *)_loc6_, param1, param3);
	FlxSound_set_volume(_loc6_, param2);
	FlxSound_play((FlxSound *)_loc6_);
	return _loc6_;
	return NULL;
}

void FlxG_unfollow(void)
{
	FlxG_followTarget = NULL;
	FlxG_followLead = NULL;
	FlxG_followLerp = 1;
	FlxG_followMin = NULL;
	FlxG_followMax = NULL;
	FlxG_scroll = Point_alloc(0, 0);
	FlxG__scrollTarget = Point_alloc(0, 0);
}

void FlxG_fade(uint32_t param1, Number param2, Any param3, bool param4)
{
	FlxFade_restart((FlxFade *)(AS3_NN(FlxGame *, FlxG__game)->_fade), param1, param2, param3, param4);
}

void FlxG_playSounds(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_play((FlxSound *)FlxG_music);
	}
	_loc1_ = AS3_NN(As3List *, FlxG_sounds)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		if (dyn_bool_site(&_dx10, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc2_)), "active")) {
			dyn_callv_site(&_dx11, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc2_)), "play", 0, NULL);
		}
		_loc2_++;
	}
}

void FlxG_followAdjust(Number param1, Number param2)
{
	FlxG_followLead = Point_alloc(param1, param2);
}

void FlxG_follow(FlxCore *param1, Number param2)
{
	Point *_t1;
	Point *_t2;
	FlxG_followTarget = param1;
	FlxG_followLerp = param2;
	_t1 = FlxG_scroll, _t1->x = (FlxG__scrollTarget->x = (((AS3_SAR((int32_t)(FlxG_width), 1)) - AS3_NN(FlxCore *, FlxG_followTarget)->x) - (AS3_SAR((int32_t)(AS3_NN(FlxCore *, FlxG_followTarget)->width), 1))));
	_t2 = FlxG_scroll, _t2->y = (FlxG__scrollTarget->y = (((AS3_SAR((int32_t)(FlxG_height), 1)) - AS3_NN(FlxCore *, FlxG_followTarget)->y) - (AS3_SAR((int32_t)(AS3_NN(FlxCore *, FlxG_followTarget)->height), 1))));
	FlxG_doFollow();
}

void FlxG_showCursor(const void *param1)
{
	FlxGame *_t1;
	FlxGame *_t2;
	if (param1 == NULL) {
		_t1 = FlxG__game, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t1), AS3_NN(FlxGame *, _t1)->_cursor, AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)(AS3_NN(FlxGame *, FlxG__game)->_buffer), AS3_ANY_TO(DisplayObject *, as3_newv(FlxG_ImgDefaultCursor_, 0, NULL), &DisplayObject_class)), Bitmap));
	} else {
		_t2 = FlxG__game, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxGame *, _t2), AS3_NN(FlxGame *, _t2)->_cursor, AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)(AS3_NN(FlxGame *, FlxG__game)->_buffer), AS3_ANY_TO(DisplayObject *, as3_newv(param1, 0, NULL), &DisplayObject_class)), Bitmap));
	}
}

Any FlxG_getRandom(As3List *param1)
{
	As3List *_t1;
	int32_t _t2;
	return (_t1 = param1, _t2 = AS3_INT((FlxG_random(true) * AS3_NN(As3List *, param1)->length)), List_get(_t1, _t2));
	return ANY_NULL;
}

void FlxG_resetInput(void)
{
	FlxKeyboard_reset((FlxKeyboard *)FlxG_keys);
	FlxMouse_reset((FlxMouse *)FlxG_mouse);
}

void FlxG_switchState(const void *param1)
{
	FlxGame_switchState((FlxGame *)FlxG__game, param1);
}

FlxCore *FlxG_getNonexist(As3List *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	_loc2_ = AS3_NN(As3List *, param1)->length;
	if ((int64_t)_loc2_ <= (int64_t)0) {
		return NULL;
	}
	_loc3_ = 0;
	while (dyn_bool_site(&_dx12, &FlxG_class, List_get(param1, (int32_t)(_loc3_)), "exists")) {
		if (++_loc3_ >= _loc2_) {
			return NULL;
		}
	}
	return AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc3_)), List_getObj(param1, (int32_t)(_loc3_)), &FlxCore_class);
	return NULL;
}

Number FlxG_random(bool param1)
{
	Number _loc2_ = NAN;
	_loc2_ = NAN;
	if (param1 && !(isnan((Number)FlxG__seed))) {
		_loc2_ = FlxG_randomize(FlxG__seed);
		FlxG__seed = FlxG_mutate(FlxG__seed, _loc2_);
		return _loc2_;
	}
	return Math_random();
	return NAN;
}

void FlxG_openURL(const char *param1)
{
	URLRequest *_t1;
	_t1 = URLRequest_new(param1), pkgfn_navigateToURL_call(_t1, "_blank");
}

Number FlxG_randomize(Number param1)
{
	return ((Number)(as3_mod(((Number)69621 * (AS3_INT((param1 * 2147483647)))), 2147483647)) / 2147483647);
	return NAN;
}

void FlxG_collideArray(As3List *param1, FlxCore *param2)
{
	FlxCore *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc3_ = NULL;
	if (((param2 == NULL) || !(AS3_NN(FlxCore *, param2)->exists)) || AS3_NN(FlxCore *, param2)->dead) {
		return;
	}
	_loc4_ = AS3_NN(As3List *, param1)->length;
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc3_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc5_)), List_getObj(param1, (int32_t)(_loc5_)), &FlxCore_class);
		if (!(((((_loc3_ == param2) || (_loc3_ == NULL)) || !(AS3_NN(FlxCore *, _loc3_)->exists)) || AS3_NN(FlxCore *, _loc3_)->dead))) {
			V_FlxCore_collide(_loc3_, param2);
		}
		_loc5_++;
	}
}

void FlxG_followBounds(int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	FlxG_followMin = Point_alloc((-(Number)param1), (-(Number)param2));
	FlxG_followMax = Point_alloc(((-(Number)param3) + FlxG_width), ((-(Number)param4) + FlxG_height));
	if (FlxG_followMax->x > FlxG_followMin->x) {
		FlxG_followMax->x = FlxG_followMin->x;
	}
	if (FlxG_followMax->y > FlxG_followMin->y) {
		FlxG_followMax->y = FlxG_followMin->y;
	}
	FlxG_doFollow();
}

void FlxG_quake(Number param1, Number param2)
{
	FlxQuake_reset((FlxQuake *)(AS3_NN(FlxGame *, FlxG__game)->_quake), param1, param2);
}

void FlxG_pauseSounds(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_pause((FlxSound *)FlxG_music);
	}
	_loc1_ = AS3_NN(As3List *, FlxG_sounds)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		if (dyn_bool_site(&_dx13, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc2_)), "active")) {
			dyn_callv_site(&_dx14, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc2_)), "pause", 0, NULL);
		}
		_loc2_++;
	}
}

void FlxG_set_seed(Number param1)
{
	FlxG__seed = param1;
	FlxG__originalSeed = FlxG__seed;
}

void FlxG_destroySounds(bool param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	if (FlxG_sounds == NULL) {
		return;
	}
	if ((FlxG_music != NULL) && ((param1 || !(AS3_NN(FlxSound *, FlxG_music)->survive)))) {
		V_FlxCore_destroy(FlxG_music);
	}
	_loc2_ = AS3_NN(As3List *, FlxG_sounds)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		if (param1 || !(dyn_bool_site(&_dx15, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc3_)), "survive"))) {
			dyn_callv_site(&_dx16, &FlxG_class, List_get(FlxG_sounds, (int32_t)(_loc3_)), "destroy", 0, NULL);
		}
		_loc3_++;
	}
}

void FlxG_set_pause(bool param1)
{
	bool _loc2_ = false;
	_loc2_ = FlxG__pause;
	FlxG__pause = param1;
	if (FlxG__pause != _loc2_) {
		if (FlxG__pause) {
			FlxGame_pause((FlxGame *)FlxG__game);
			FlxG_pauseSounds();
		} else {
			FlxGame_unpause((FlxGame *)FlxG__game);
			FlxG_playSounds();
		}
	}
}

void FlxG_hideSupportPanel(void)
{
	FlxPanel_hide((FlxPanel *)(AS3_NN(FlxGame *, FlxG__game)->_panel));
}

Point *FlxG_rotatePoint(Number param1, Number param2, Number param3, Number param4, Number param5)
{
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	_loc6_ = (((Number)(-param5) / 180) * Math_PI);
	_loc7_ = (param1 - param3);
	_loc8_ = (param4 - param2);
	return (_t3 = (_t2 = (_t1 = param3, (_t1 + (cos(_loc6_) * _loc7_))), (_t2 - (sin(_loc6_) * _loc8_))), Point_alloc(_t3, (_t4 = param4, (_t4 - ((_t5 = (sin(_loc6_) * _loc7_), (_t5 + (cos(_loc6_) * _loc8_))))))));
	return NULL;
}

bool FlxG_get_pause(void)
{
	return FlxG__pause;
	return false;
}

void FlxG_collideArrayX(As3List *param1, FlxCore *param2)
{
	FlxCore *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc3_ = NULL;
	if (((param2 == NULL) || !(AS3_NN(FlxCore *, param2)->exists)) || AS3_NN(FlxCore *, param2)->dead) {
		return;
	}
	_loc4_ = AS3_NN(As3List *, param1)->length;
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc3_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc5_)), List_getObj(param1, (int32_t)(_loc5_)), &FlxCore_class);
		if (!(((((_loc3_ == param2) || (_loc3_ == NULL)) || !(AS3_NN(FlxCore *, _loc3_)->exists)) || AS3_NN(FlxCore *, _loc3_)->dead))) {
			FlxCore_collideX((FlxCore *)_loc3_, param2);
		}
		_loc5_++;
	}
}

void FlxG_collideArrayY(As3List *param1, FlxCore *param2)
{
	FlxCore *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc3_ = NULL;
	if (((param2 == NULL) || !(AS3_NN(FlxCore *, param2)->exists)) || AS3_NN(FlxCore *, param2)->dead) {
		return;
	}
	_loc4_ = AS3_NN(As3List *, param1)->length;
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc3_ = AS3_ITEM_TO(FlxCore *, List_get(param1, (int32_t)(_loc5_)), List_getObj(param1, (int32_t)(_loc5_)), &FlxCore_class);
		if (!(((((_loc3_ == param2) || (_loc3_ == NULL)) || !(AS3_NN(FlxCore *, _loc3_)->exists)) || AS3_NN(FlxCore *, _loc3_)->dead))) {
			FlxCore_collideY((FlxCore *)_loc3_, param2);
		}
		_loc5_++;
	}
}

bool FlxG_inited;
void FlxG_static_init(void)
{
	if (FlxG_inited)
		return;
	FlxG_inited = true;
	FlxG_ImgDefaultCursor_ = &FlxG_ImgDefaultCursor_class;
}
