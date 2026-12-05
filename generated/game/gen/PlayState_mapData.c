/* xplor/PlayState_mapData.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class PlayState_mapData_class = {
	"PlayState_mapData", &ByteArrayAsset_class, (void *(*)(void))PlayState_mapData_new,
};

PlayState_mapData *PlayState_mapData_new(void)
{
	PlayState_mapData *self = as3_alloc_obj(sizeof *self);
	self->klass = &PlayState_mapData_class;
	PlayState_mapData_ctor(self);
	return self;
}

void PlayState_mapData_ctor(PlayState_mapData *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/35_xplor.PlayState_mapData.bin");
}

void PlayState_mapData_static_init(void)
{
}
