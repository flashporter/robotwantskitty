/* flash/ui/Mouse.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Mouse_cursor = "auto";
bool Mouse_supportsCursor = false;
bool Mouse_supportsNativeCursor = false;
bool Mouse__hidden = false;

const As3Class Mouse_class = {
	"Mouse", NULL, (void *(*)(void))Mouse_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Mouse *Mouse_new(void)
{
	Mouse *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Mouse_class;
	Mouse_fields((Mouse *)self);
	Mouse_ctor(self);
	return self;
}

void Mouse_ctor(Mouse *self)
{
}

void Mouse_hide(void)
{
	Mouse__hidden = true;
}

void Mouse_show(void)
{
	Mouse__hidden = false;
}

bool Mouse_get_hidden(void)
{
	return Mouse__hidden;
	return false;
}

void Mouse_registerCursor(const char *name, Any cursor)
{
}

void Mouse_unregisterCursor(const char *name)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Mouse_fields(Mouse *self)
{
}

void Mouse_static_init(void)
{
}
