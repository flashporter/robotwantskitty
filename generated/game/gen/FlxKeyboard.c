/* org/flixel/data/FlxKeyboard.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */

static const As3GcRef FlxKeyboard_gcRefs[] = {
	{(uint16_t)offsetof(FlxKeyboard, _lookup), 1},
	{(uint16_t)offsetof(FlxKeyboard, _map), 0},
};
const As3Class FlxKeyboard_class = {
	"FlxKeyboard", NULL, (void *(*)(void))FlxKeyboard_new,
	.gcRefs = FlxKeyboard_gcRefs,
	.gcRefCount = 2,
};

FlxKeyboard *FlxKeyboard_new(void)
{
	FlxKeyboard *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxKeyboard_class;
	self->_t = 256;
	AS3_STORE_WB_ANY(self->_lookup, ANY_NULL);
	FlxKeyboard_ctor(self);
	return self;
}

void FlxKeyboard_ctor(FlxKeyboard *self)
{
	uint32_t _loc1_ = 0;
	const char *_t1;
	/* super() */ (void)0;
	_loc1_ = 0;
	AS3_STORE_WB_ANY(self->_lookup, any_obj(Dict_new()));
	AS3_STORE_FIELD(As3List *, self, self->_map, List_newLength((Number)(self->_t)));
	_loc1_ = 65;
	while ((int64_t)_loc1_ <= (int64_t)90) {
		_t1 = as3_fromCharCode((int32_t)(_loc1_)), FlxKeyboard_addKey((FlxKeyboard *)self, _t1, _loc1_);
		_loc1_++;
	}
	_loc1_ = 48;
	FlxKeyboard_addKey((FlxKeyboard *)self, "ZERO", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "ONE", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "TWO", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "THREE", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "FOUR", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "FIVE", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "SIX", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "SEVEN", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "EIGHT", _loc1_++);
	FlxKeyboard_addKey((FlxKeyboard *)self, "NINE", _loc1_++);
	_loc1_ = 1;
	while ((int64_t)_loc1_ <= (int64_t)12) {
		FlxKeyboard_addKey((FlxKeyboard *)self, AS3_CAT("F", as3_num_str(_loc1_)), (uint32_t)(((int64_t)111 + _loc1_)));
		_loc1_++;
	}
	FlxKeyboard_addKey((FlxKeyboard *)self, "ESC", 27);
	FlxKeyboard_addKey((FlxKeyboard *)self, "MINUS", 189);
	FlxKeyboard_addKey((FlxKeyboard *)self, "PLUS", 187);
	FlxKeyboard_addKey((FlxKeyboard *)self, "DELETE", 8);
	FlxKeyboard_addKey((FlxKeyboard *)self, "LBRACKET", 219);
	FlxKeyboard_addKey((FlxKeyboard *)self, "RBRACKET", 221);
	FlxKeyboard_addKey((FlxKeyboard *)self, "BACKSLASH", 220);
	FlxKeyboard_addKey((FlxKeyboard *)self, "CAPSLOCK", 20);
	FlxKeyboard_addKey((FlxKeyboard *)self, "SEMICOLON", 186);
	FlxKeyboard_addKey((FlxKeyboard *)self, "QUOTE", 222);
	FlxKeyboard_addKey((FlxKeyboard *)self, "ENTER", 13);
	FlxKeyboard_addKey((FlxKeyboard *)self, "SHIFT", 16);
	FlxKeyboard_addKey((FlxKeyboard *)self, "COMMA", 188);
	FlxKeyboard_addKey((FlxKeyboard *)self, "PERIOD", 190);
	FlxKeyboard_addKey((FlxKeyboard *)self, "SLASH", 191);
	FlxKeyboard_addKey((FlxKeyboard *)self, "CONTROL", 17);
	FlxKeyboard_addKey((FlxKeyboard *)self, "ALT", 18);
	FlxKeyboard_addKey((FlxKeyboard *)self, "SPACE", 32);
	FlxKeyboard_addKey((FlxKeyboard *)self, "UP", 38);
	FlxKeyboard_addKey((FlxKeyboard *)self, "DOWN", 40);
	FlxKeyboard_addKey((FlxKeyboard *)self, "LEFT", 37);
	FlxKeyboard_addKey((FlxKeyboard *)self, "RIGHT", 39);
}

void FlxKeyboard_handleKeyUp(FlxKeyboard *self, KeyboardEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = List_get(self->_map, (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode));
	if (any_is_null(_loc2_)) {
		return;
	}
	if (any_to_num(dyn_get_site(&_dx1, NULL, _loc2_, "current")) > 0) {
		dyn_set_site(&_dx2, NULL, _loc2_, "current", any_num((-1)));
	} else {
		dyn_set_site(&_dx3, NULL, _loc2_, "current", any_num(0));
	}
	dyn_index_set_in(NULL, any_obj(self), dyn_get_site(&_dx4, NULL, _loc2_, "name"), any_bool(false));
}

bool FlxKeyboard_pressed(FlxKeyboard *self, const char *param1)
{
	AS3_SELF(self);
	return any_to_bool(dyn_index_in(NULL, any_obj(self), any_str(param1)));
	return false;
}

bool FlxKeyboard_justReleased(FlxKeyboard *self, const char *param1)
{
	AS3_SELF(self);
	return any_eq(dyn_get_site(&_dx5, NULL, dyn_index_in(NULL, any_obj(self->_map), dyn_index_in(NULL, self->_lookup, any_str(param1))), "current"), any_num((-1)));
	return false;
}

void FlxKeyboard_handleKeyDown(FlxKeyboard *self, KeyboardEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = List_get(self->_map, (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode));
	if (any_is_null(_loc2_)) {
		return;
	}
	if (any_to_num(dyn_get_site(&_dx6, NULL, _loc2_, "current")) > 0) {
		dyn_set_site(&_dx7, NULL, _loc2_, "current", any_num(1));
	} else {
		dyn_set_site(&_dx8, NULL, _loc2_, "current", any_num(2));
	}
	dyn_index_set_in(NULL, any_obj(self), dyn_get_site(&_dx9, NULL, _loc2_, "name"), any_bool(true));
}

void FlxKeyboard_reset(FlxKeyboard *self)
{
	Any _loc2_ = ANY_NULL;
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = 0;
	while (_loc1_ < self->_t) {
		if (!any_is_null(List_get(self->_map, (int32_t)(_loc1_)))) {
			_loc2_ = List_get(self->_map, (int32_t)(_loc1_));
			dyn_index_set_in(NULL, any_obj(self), dyn_get_site(&_dx10, NULL, _loc2_, "name"), any_bool(false));
			dyn_set_site(&_dx11, NULL, _loc2_, "current", any_num(0));
			dyn_set_site(&_dx12, NULL, _loc2_, "last", any_num(0));
		}
		_loc1_++;
	}
}

bool FlxKeyboard_justPressed(FlxKeyboard *self, const char *param1)
{
	AS3_SELF(self);
	return any_eq(dyn_get_site(&_dx13, NULL, dyn_index_in(NULL, any_obj(self->_map), dyn_index_in(NULL, self->_lookup, any_str(param1))), "current"), any_num(2));
	return false;
}

void FlxKeyboard_update(FlxKeyboard *self)
{
	Any _loc2_ = ANY_NULL;
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = 0;
	while (_loc1_ < self->_t) {
		if (!any_is_null(List_get(self->_map, (int32_t)(_loc1_)))) {
			_loc2_ = List_get(self->_map, (int32_t)(_loc1_));
			if (any_eq(dyn_get_site(&_dx14, NULL, _loc2_, "last"), any_num((-1))) && any_eq(dyn_get_site(&_dx15, NULL, _loc2_, "current"), any_num((-1)))) {
				dyn_set_site(&_dx16, NULL, _loc2_, "current", any_num(0));
			} else if (any_eq(dyn_get_site(&_dx17, NULL, _loc2_, "last"), any_num(2)) && any_eq(dyn_get_site(&_dx18, NULL, _loc2_, "current"), any_num(2))) {
				dyn_set_site(&_dx19, NULL, _loc2_, "current", any_num(1));
			}
			dyn_set_site(&_dx21, NULL, _loc2_, "last", dyn_get_site(&_dx20, NULL, _loc2_, "current"));
		}
		_loc1_++;
	}
}

void FlxKeyboard_addKey(FlxKeyboard *self, const char *param1, uint32_t param2)
{
	AS3_SELF(self);
	dyn_index_set_in(NULL, self->_lookup, any_str(param1), any_num(param2));
	List_set(self->_map, (int32_t)(param2), any_obj(Dict_of(3, "name", any_str(param1), "current", any_num(0), "last", any_num(0))));
}

void FlxKeyboard_static_init(void)
{
}
