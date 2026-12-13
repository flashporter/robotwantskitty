/* xplor/Version.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char *Version_v = "Plain";
uint32_t Version_kills = 0;
uint32_t Version_deaths = 0;

const As3Class Version_class = {
	"Version", NULL, (void *(*)(void))Version_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Version *Version_new(void)
{
	Version *self = as3_alloc_class_obj(sizeof *self);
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
	++Version_kills;
	if (as3_streq(Version_v, "Gameshed")) {
		if ((int64_t)Version_kills == (int64_t)30) {
			GameShedAchievement_ActivateAchievement(1114762057);
		}
	}
	if (as3_streq(Version_v, "Kong")) {
		dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, AS3_NN(MyKong *, TitleState_kong)->kongregate, "stats"), "submit", 2, (Any[]){any_str("kills"), any_num(Version_kills)});
	}
}

void Version_static_init(void)
{
}
