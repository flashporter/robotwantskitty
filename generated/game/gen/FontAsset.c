/* mx/core/FontAsset.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FontAsset_VERSION = "3.3.0.4852";

static const As3GcRef FontAsset_gcRefs[] = {
	{(uint16_t)offsetof(FontAsset, fontName), 0},
	{(uint16_t)offsetof(FontAsset, fontStyle), 0},
	{(uint16_t)offsetof(FontAsset, fontType), 0},
};
const As3Class FontAsset_class = {
	"FontAsset", &Font_class, (void *(*)(void))FontAsset_new,
	.gcRefs = FontAsset_gcRefs,
	.gcRefCount = 3,
};

FontAsset *FontAsset_new(void)
{
	if (!FontAsset_inited)
		FontAsset_static_init();
	FontAsset *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FontAsset_class;
	Font_fields((Font *)self);
	FontAsset_ctor(self);
	return self;
}

void FontAsset_ctor(FontAsset *self)
{
	SUPER(Font_ctor((Font *)self));
}

bool FontAsset_inited;
void FontAsset_static_init(void)
{
	if (FontAsset_inited)
		return;
	FontAsset_inited = true;
	Font_static_init();
}
