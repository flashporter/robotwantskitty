/* xplor/Version.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Version_v = "Plain";
uint32_t Version_kills = 0;
uint32_t Version_deaths = 0;

const As3Class Version_class = {
	"Version", NULL, (void *(*)(void))Version_new,
};

Version *Version_new(void)
{
	Version *self = as3_alloc_obj(sizeof *self);
	self->klass = &Version_class;
	Version_ctor(self);
	return self;
}

void Version_ctor(Version *self)
{
	/* super() */ (void)0;
}

void Version_GetKill(void)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	++Version_kills;
	if (as3_streq(Version_v, "Gameshed")) {
		if ((int64_t)Version_kills == (int64_t)30) {
			GameShedAchievement_ActivateAchievement(1114762057);
		}
	}
	if (as3_streq(Version_v, "Kong")) {
		dyn_callv_site(&_ds1, NULL, dyn_get_site(&_ds2, NULL, AS3_NN(MyKong *, TitleState_kong)->kongregate, "stats"), "submit", 2, (Any[]){any_str("kills"), any_num(Version_kills)});
	}
}

void Version_static_init(void)
{
}
