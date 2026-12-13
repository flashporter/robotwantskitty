/* org/flixel/FlxLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */

static const GameVT FlxLayer_gvt = {
	.FlxCore_update = (void *)FlxLayer_update,
	.FlxCore_render = (void *)FlxLayer_render,
	.FlxCore_destroy = (void *)FlxLayer_destroy,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxLayer_gcRefs[] = {
	{(uint16_t)offsetof(FlxLayer, last), 0},
	{(uint16_t)offsetof(FlxLayer, scrollFactor), 0},
	{(uint16_t)offsetof(FlxLayer, _children), 0},
};
const As3Class FlxLayer_class = {
	"FlxLayer", &FlxCore_class, (void *(*)(void))FlxLayer_new,
	.gvt = &FlxLayer_gvt,
	.gcRefs = FlxLayer_gcRefs,
	.gcRefCount = 3,
};

FlxLayer *FlxLayer_new(void)
{
	FlxLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxLayer_class;
	self->y = NAN;
	self->x = NAN;
	self->_flickerTimer = NAN;
	FlxLayer_ctor(self);
	return self;
}

void FlxLayer_ctor(FlxLayer *self)
{
	SUPER(FlxCore_ctor((FlxCore *)self));
	AS3_STORE_FIELD(As3List *, self, self->_children, List_new());
}

FlxCore *FlxLayer_add(FlxLayer *self, FlxCore *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_children), any_obj(param1));
	return param1;
	return NULL;
}

void FlxLayer_remove(FlxLayer *self, FlxCore *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = AS3_NN(As3List *, self->_children)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		if (any_eq(List_get(self->_children, (int32_t)(_loc3_)), any_obj(param1))) {
			List_set(self->_children, (int32_t)(_loc3_), any_obj(NULL));
			return;
		}
		_loc3_++;
	}
}

void FlxLayer_render(FlxLayer *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	SUPER(FlxCore_render((FlxCore *)self));
	_loc1_ = AS3_NN(As3List *, self->_children)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		if ((!any_is_null(List_get(self->_children, (int32_t)(_loc2_))) && dyn_bool_site(&_dx1, NULL, List_get(self->_children, (int32_t)(_loc2_)), "exists")) && dyn_bool_site(&_dx2, NULL, List_get(self->_children, (int32_t)(_loc2_)), "visible")) {
			dyn_callv_site(&_dx3, NULL, List_get(self->_children, (int32_t)(_loc2_)), "render", 0, NULL);
		}
		_loc2_++;
	}
}

void FlxLayer_update(FlxLayer *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	SUPER(FlxCore_update((FlxCore *)self));
	_loc1_ = AS3_NN(As3List *, self->_children)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		if ((!any_is_null(List_get(self->_children, (int32_t)(_loc2_))) && dyn_bool_site(&_dx4, NULL, List_get(self->_children, (int32_t)(_loc2_)), "exists")) && dyn_bool_site(&_dx5, NULL, List_get(self->_children, (int32_t)(_loc2_)), "active")) {
			dyn_callv_site(&_dx6, NULL, List_get(self->_children, (int32_t)(_loc2_)), "update", 0, NULL);
		}
		_loc2_++;
	}
}

void FlxLayer_destroy(FlxLayer *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	SUPER(FlxCore_destroy((FlxCore *)self));
	_loc1_ = AS3_NN(As3List *, self->_children)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		dyn_callv_site(&_dx7, NULL, List_get(self->_children, (int32_t)(_loc2_)), "destroy", 0, NULL);
		_loc2_++;
	}
	List_setLength(self->_children, 0, ANY_UNDEF);
}

As3List *FlxLayer_children(FlxLayer *self)
{
	AS3_SELF(self);
	return self->_children;
	return NULL;
}

void FlxLayer_static_init(void)
{
}
