/* mx/core/ByteArrayAsset.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ByteArrayAsset_VERSION = "3.3.0.4852";

const As3Class ByteArrayAsset_class = {
	"ByteArrayAsset", &ByteArray_class, (void *(*)(void))ByteArrayAsset_new,
};

ByteArrayAsset *ByteArrayAsset_new(void)
{
	ByteArrayAsset *self = as3_alloc_obj(sizeof *self);
	self->klass = &ByteArrayAsset_class;
	ByteArrayAsset_ctor(self);
	return self;
}

void ByteArrayAsset_ctor(ByteArrayAsset *self)
{
	As3Bytes_init((As3Bytes *)self);
}

void ByteArrayAsset_static_init(void)
{
}
