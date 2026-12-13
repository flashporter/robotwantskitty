/* GameShedAchievement.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char *GameShedAchievement_NOT_INITIALIZED = "-2";
const char *GameShedAchievement_USER_ID_NOT_FOUND = "-1";
const char *GameShedAchievement__userId = "-2";
const char *GameShedAchievement__crypto = "sdbhcqvj2475f3";
const char *GameShedAchievement_GAME_SHED_ACHIEVEMENT_URL = "http://www.gameshed.com/_a_a/ach_r_w_k.php";
bool GameShedAchievement__locked = false;

const As3Class GameShedAchievement_class = {
	"GameShedAchievement", NULL, (void *(*)(void))GameShedAchievement_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

GameShedAchievement *GameShedAchievement_new(void)
{
	GameShedAchievement *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GameShedAchievement_class;
	GameShedAchievement_ctor(self);
	return self;
}

void GameShedAchievement_ctor(GameShedAchievement *self)
{
	/* super() */ (void)0;
}

const char *GameShedAchievement_GetGameShedUserId(void)
{
	return GameShedAchievement__userId;
	return NULL;
}

void GameShedAchievement_SendStuff(Number param1)
{
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	URLVariables *_loc6_ = NULL;
	URLRequest *_loc7_ = NULL;
	URLLoader *_loc8_ = NULL;
	if (GameShedAchievement__locked) {
		return;
	}
	if (as3_streq(GameShedAchievement__userId, GameShedAchievement_NOT_INITIALIZED)) {
		as3_throw(any_obj(Error_new("GameShedAchievement API hasn't been initialized.  You must call GameShedAchievement.Init(this.root) before sending achievements.", 0)));
	}
	if (as3_streq(GameShedAchievement__userId, GameShedAchievement_USER_ID_NOT_FOUND)) {
		As3_traceOn ? as3_trace("GameShedAchievementAPI.ActivateAchievement() :: The API has been installed.") : (void)0;
		return;
	}
	_loc2_ = AS3_CAT("user_id=", GameShedAchievement_GetGameShedUserId());
	_loc3_ = AS3_CAT("achievement_id=", as3_num_str(param1));
	_loc4_ = AS3_CAT(as3_num_str(param1), as3_str_or_empty(GameShedAchievement__crypto), GameShedAchievement_GetGameShedUserId());
	_loc5_ = AS3_CAT("key=", MD5_calcMD5(_loc4_));
	_loc6_ = URLVariables_new(AS3_CAT(_loc2_, "&", _loc3_, "&", _loc5_));
	_loc7_ = URLRequest_new(GameShedAchievement_GAME_SHED_ACHIEVEMENT_URL);
	AS3_STORE_WB_ANY(AS3_NN(URLRequest *, _loc7_)->data, any_obj(_loc6_));
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, _loc7_), AS3_NN(URLRequest *, _loc7_)->method, URLRequestMethod_POST);
	_loc8_ = URLLoader_new(NULL);
	URLLoader_load((URLLoader *)_loc8_, _loc7_);
}

void GameShedAchievement_set_locked(bool param1)
{
	GameShedAchievement__locked = param1;
}

void GameShedAchievement_Init(DisplayObject *param1, const char *param2)
{
	Any _loc3_ = ANY_NULL;
	GameShedAchievement__crypto = param2;
	Security_allowDomain(LIST(any_str("http://www.gameshed.com")));
	_loc3_ = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root(param1)))->parameters;
	if (any_is_null(dyn_get_site(&_dx1, &GameShedAchievement_class, _loc3_, "user"))) {
		GameShedAchievement__userId = GameShedAchievement_USER_ID_NOT_FOUND;
	} else {
		GameShedAchievement__userId = any_String(dyn_get_site(&_dx2, &GameShedAchievement_class, _loc3_, "user"));
	}
}

bool GameShedAchievement_get_locked(void)
{
	return GameShedAchievement__locked;
	return false;
}

void GameShedAchievement_ActivateAchievement(Number param1)
{
	GameShedAchievement_SendStuff(param1);
}

void GameShedAchievement_static_init(void)
{
}
