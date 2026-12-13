/* org/flixel/FlxButton.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxButton_gvt = {
	.FlxCore_update = (void *)FlxButton_update,
	.FlxCore_render = (void *)FlxButton_render,
	.FlxCore_destroy = (void *)FlxButton_destroy,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxButton_gcRefs[] = {
	{(uint16_t)offsetof(FlxButton, last), 0},
	{(uint16_t)offsetof(FlxButton, scrollFactor), 0},
	{(uint16_t)offsetof(FlxButton, _onTO), 0},
	{(uint16_t)offsetof(FlxButton, _onT), 0},
	{(uint16_t)offsetof(FlxButton, _callback), 1},
	{(uint16_t)offsetof(FlxButton, _off), 0},
	{(uint16_t)offsetof(FlxButton, _offTO), 0},
	{(uint16_t)offsetof(FlxButton, _offT), 0},
	{(uint16_t)offsetof(FlxButton, _on), 0},
};
const As3Class FlxButton_class = {
	"FlxButton", &FlxCore_class, NULL,
	.gvt = &FlxButton_gvt,
	.gcRefs = FlxButton_gcRefs,
	.gcRefCount = 9,
};

FlxButton *FlxButton_new(int32_t param1, int32_t param2, FlxSprite *param3, Any param4, FlxSprite *param5, FlxText *param6, FlxText *param7)
{
	FlxButton *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxButton_class;
	self->y = NAN;
	self->x = NAN;
	self->_flickerTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	FlxButton_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void FlxButton_ctor(FlxButton *self, int32_t param1, int32_t param2, FlxSprite *param3, Any param4, FlxSprite *param5, FlxText *param6, FlxText *param7)
{
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->x = param1;
	self->y = param2;
	AS3_STORE_FIELD(FlxSprite *, self, self->_off, param3);
	if (param5 == NULL) {
		AS3_STORE_FIELD(FlxSprite *, self, self->_on, self->_off);
	} else {
		AS3_STORE_FIELD(FlxSprite *, self, self->_on, param5);
	}
	self->width = AS3_NN(FlxSprite *, self->_off)->width;
	self->height = AS3_NN(FlxSprite *, self->_off)->height;
	if (param6 != NULL) {
		AS3_STORE_FIELD(FlxText *, self, self->_offT, param6);
	}
	if (param7 == NULL) {
		AS3_STORE_FIELD(FlxText *, self, self->_onT, self->_offT);
	} else {
		AS3_STORE_FIELD(FlxText *, self, self->_onT, param7);
	}
	if (self->_offT != NULL) {
		AS3_STORE_FIELD(Point *, self, self->_offTO, Point_alloc(AS3_NN(FlxText *, self->_offT)->x, AS3_NN(FlxText *, self->_offT)->y));
	}
	if (self->_onT != NULL) {
		AS3_STORE_FIELD(Point *, self, self->_onTO, Point_alloc(AS3_NN(FlxText *, self->_onT)->x, AS3_NN(FlxText *, self->_onT)->y));
	}
	AS3_STORE_WB(Point *, AS3_NN(FlxSprite *, self->_off)->scrollFactor, self->scrollFactor);
	AS3_STORE_WB(Point *, AS3_NN(FlxSprite *, self->_on)->scrollFactor, self->scrollFactor);
	if (self->_offT != NULL) {
		AS3_STORE_WB(Point *, AS3_NN(FlxText *, self->_offT)->scrollFactor, self->scrollFactor);
		AS3_STORE_WB(Point *, AS3_NN(FlxText *, self->_onT)->scrollFactor, self->scrollFactor);
	}
	AS3_STORE_WB_ANY(self->_callback, param4);
	self->_onToggle = false;
	self->_pressed = false;
	FlxButton_updatePositions((FlxButton *)self);
	self->_initialized = false;
}

void FlxButton_destroy(FlxButton *self)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(DisplayObject_get_stage((DisplayObject *)DisplayObject_get_parent((DisplayObject *)FlxG_state)), MouseEvent_MOUSE_UP, any_fn(self, (void *)FlxButton_onMouseUp), false);
}

void FlxButton_update(FlxButton *self)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		if (FlxG_state == NULL) {
			return;
		}
		if (DisplayObject_get_parent((DisplayObject *)FlxG_state) == NULL) {
			return;
		}
		if (DisplayObject_get_stage((DisplayObject *)DisplayObject_get_parent((DisplayObject *)FlxG_state)) == NULL) {
			return;
		}
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)DisplayObject_get_parent((DisplayObject *)FlxG_state)), MouseEvent_MOUSE_UP, any_fn(self, (void *)FlxButton_onMouseUp), false, 0, false);
		self->_initialized = true;
	}
	SUPER(FlxCore_update((FlxCore *)self));
	if (((self->_off != NULL) && AS3_NN(FlxSprite *, self->_off)->exists) && AS3_NN(FlxSprite *, self->_off)->active) {
		V_FlxCore_update(self->_off);
	}
	if (((self->_on != NULL) && AS3_NN(FlxSprite *, self->_on)->exists) && AS3_NN(FlxSprite *, self->_on)->active) {
		V_FlxCore_update(self->_on);
	}
	if (self->_offT != NULL) {
		if (((self->_offT != NULL) && AS3_NN(FlxText *, self->_offT)->exists) && AS3_NN(FlxText *, self->_offT)->active) {
			V_FlxCore_update(self->_offT);
		}
		if (((self->_onT != NULL) && AS3_NN(FlxText *, self->_onT)->exists) && AS3_NN(FlxText *, self->_onT)->active) {
			V_FlxCore_update(self->_onT);
		}
	}
	FlxButton_visibility((FlxButton *)self, false);
	if (V_FlxCore_overlapsPoint(self->_off, AS3_NN(FlxMouse *, FlxG_mouse)->x, AS3_NN(FlxMouse *, FlxG_mouse)->y, false)) {
		if (!(FlxMouse_pressed((FlxMouse *)FlxG_mouse))) {
			self->_pressed = false;
		} else if (!self->_pressed) {
			self->_pressed = true;
			if (!self->_initialized) {
				any_callv(self->_callback, 0, NULL);
			}
		}
		FlxButton_visibility((FlxButton *)self, !self->_pressed);
	}
	if (self->_onToggle) {
		FlxButton_visibility((FlxButton *)self, AS3_NN(FlxSprite *, self->_off)->visible);
	}
	FlxButton_updatePositions((FlxButton *)self);
}

void FlxButton_onMouseUp(FlxButton *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (!self->exists || !self->visible) {
		return;
	}
	if (V_FlxCore_overlapsPoint(self->_off, (AS3_NN(FlxMouse *, FlxG_mouse)->x + (((1 - self->scrollFactor->x)) * FlxG_scroll->x)), (AS3_NN(FlxMouse *, FlxG_mouse)->y + (((1 - self->scrollFactor->y)) * FlxG_scroll->y)), false)) {
		any_callv(self->_callback, 0, NULL);
	}
}

void FlxButton_visibility(FlxButton *self, bool param1)
{
	AS3_SELF(self);
	if (param1) {
		AS3_NN(FlxSprite *, self->_off)->visible = false;
		if (self->_offT != NULL) {
			AS3_NN(FlxText *, self->_offT)->visible = false;
		}
		AS3_NN(FlxSprite *, self->_on)->visible = true;
		if (self->_onT != NULL) {
			AS3_NN(FlxText *, self->_onT)->visible = true;
		}
	} else {
		AS3_NN(FlxSprite *, self->_on)->visible = false;
		if (self->_onT != NULL) {
			AS3_NN(FlxText *, self->_onT)->visible = false;
		}
		AS3_NN(FlxSprite *, self->_off)->visible = true;
		if (self->_offT != NULL) {
			AS3_NN(FlxText *, self->_offT)->visible = true;
		}
	}
}

void FlxButton_render(FlxButton *self)
{
	AS3_SELF(self);
	SUPER(FlxCore_render((FlxCore *)self));
	if (((self->_off != NULL) && AS3_NN(FlxSprite *, self->_off)->exists) && AS3_NN(FlxSprite *, self->_off)->visible) {
		V_FlxCore_render(self->_off);
	}
	if (((self->_on != NULL) && AS3_NN(FlxSprite *, self->_on)->exists) && AS3_NN(FlxSprite *, self->_on)->visible) {
		V_FlxCore_render(self->_on);
	}
	if (self->_offT != NULL) {
		if (((self->_offT != NULL) && AS3_NN(FlxText *, self->_offT)->exists) && AS3_NN(FlxText *, self->_offT)->visible) {
			V_FlxCore_render(self->_offT);
		}
		if (((self->_onT != NULL) && AS3_NN(FlxText *, self->_onT)->exists) && AS3_NN(FlxText *, self->_onT)->visible) {
			V_FlxCore_render(self->_onT);
		}
	}
}

void FlxButton_switchOff(FlxButton *self)
{
	AS3_SELF(self);
	self->_onToggle = false;
}

bool FlxButton_on(FlxButton *self)
{
	AS3_SELF(self);
	return self->_onToggle;
	return false;
}

void FlxButton_updatePositions(FlxButton *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->_off)->x = self->x;
	AS3_NN(FlxSprite *, self->_off)->y = self->y;
	if (self->_offT != NULL) {
		AS3_NN(FlxText *, self->_offT)->x = (self->_offTO->x + self->x);
		AS3_NN(FlxText *, self->_offT)->y = (self->_offTO->y + self->y);
	}
	AS3_NN(FlxSprite *, self->_on)->x = self->x;
	AS3_NN(FlxSprite *, self->_on)->y = self->y;
	if (self->_onT != NULL) {
		AS3_NN(FlxText *, self->_onT)->x = (self->_onTO->x + self->x);
		AS3_NN(FlxText *, self->_onT)->y = (self->_onTO->y + self->y);
	}
}

void FlxButton_switchOn(FlxButton *self)
{
	AS3_SELF(self);
	self->_onToggle = true;
}

void FlxButton_static_init(void)
{
}
