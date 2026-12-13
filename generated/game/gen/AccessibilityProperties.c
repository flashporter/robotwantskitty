/* flash/accessibility/AccessibilityProperties.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef AccessibilityProperties_gcRefs[] = {
	{(uint16_t)offsetof(AccessibilityProperties, name), 0},
	{(uint16_t)offsetof(AccessibilityProperties, description), 0},
	{(uint16_t)offsetof(AccessibilityProperties, shortcut), 0},
};
const As3Class AccessibilityProperties_class = {
	"AccessibilityProperties", NULL, (void *(*)(void))AccessibilityProperties_new,
	.gcRefs = AccessibilityProperties_gcRefs,
	.gcRefCount = 3,
};

AccessibilityProperties *AccessibilityProperties_new(void)
{
	AccessibilityProperties *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AccessibilityProperties_class;
	AccessibilityProperties_fields((AccessibilityProperties *)self);
	AccessibilityProperties_ctor(self);
	return self;
}

void AccessibilityProperties_ctor(AccessibilityProperties *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void AccessibilityProperties_fields(AccessibilityProperties *self)
{
	AS3_STORE_FIELD(const char *, self, self->name, "");
	AS3_STORE_FIELD(const char *, self, self->description, "");
	AS3_STORE_FIELD(const char *, self, self->shortcut, "");
	self->silent = false;
	self->forceSimple = false;
	self->noAutoLabeling = false;
}

void AccessibilityProperties_static_init(void)
{
}
