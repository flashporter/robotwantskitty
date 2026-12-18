/* xplor/WinState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT WinState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_update = (void *)WinState_update,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef WinState_gcRefs[] = {
	{(uint16_t)offsetof(WinState, _listeners), 1},
	{(uint16_t)offsetof(WinState, _dispatchTarget), 1},
	{(uint16_t)offsetof(WinState, name), 0},
	{(uint16_t)offsetof(WinState, _mask), 0},
	{(uint16_t)offsetof(WinState, _maskOwner), 0},
	{(uint16_t)offsetof(WinState, _parent), 0},
	{(uint16_t)offsetof(WinState, loadedBy), 0},
	{(uint16_t)offsetof(WinState, blendMode), 0},
	{(uint16_t)offsetof(WinState, filters), 0},
	{(uint16_t)offsetof(WinState, scrollRect), 0},
	{(uint16_t)offsetof(WinState, opaqueBackground), 1},
	{(uint16_t)offsetof(WinState, accessibilityProperties), 1},
	{(uint16_t)offsetof(WinState, scale9Grid), 0},
	{(uint16_t)offsetof(WinState, _clipBd), 0},
	{(uint16_t)offsetof(WinState, _filterBd), 0},
	{(uint16_t)offsetof(WinState, _cacheBd), 0},
	{(uint16_t)offsetof(WinState, _ct), 0},
	{(uint16_t)offsetof(WinState, focusRect), 1},
	{(uint16_t)offsetof(WinState, contextMenu), 1},
	{(uint16_t)offsetof(WinState, _children), 0},
	{(uint16_t)offsetof(WinState, hitArea), 0},
	{(uint16_t)offsetof(WinState, soundTransform), 1},
	{(uint16_t)offsetof(WinState, _graphics), 0},
	{(uint16_t)offsetof(WinState, _layer), 0},
	{(uint16_t)offsetof(WinState, logoBitmap), 0},
	{(uint16_t)offsetof(WinState, pic), 0},
	{(uint16_t)offsetof(WinState, winSnd), 0},
	{(uint16_t)offsetof(WinState, network), 0},
	{(uint16_t)offsetof(WinState, LogoImage), 0},
	{(uint16_t)offsetof(WinState, paramObj), 1},
	{(uint16_t)offsetof(WinState, winPic), 0},
	{(uint16_t)offsetof(WinState, txt), 0},
};
const As3Class WinState_class = {
	"WinState", &FlxState_class, (void *(*)(void))WinState_new,
	.gvt = &WinState_gvt,
	.gcRefs = WinState_gcRefs,
	.gcRefCount = 32,
};

WinState *WinState_new(void)
{
	if (!WinState_inited)
		WinState_static_init();
	WinState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &WinState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AS3_STORE_WB_ANY(self->paramObj, ANY_NULL);
	WinState_ctor(self);
	return self;
}

void WinState_ctor(WinState *self)
{
	const char *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	AS3_STORE_FIELD(const void *, self, self->winSnd, &WinState_winSnd_class);
	AS3_STORE_FIELD(const void *, self, self->LogoImage, &WinState_LogoImage_class);
	AS3_STORE_FIELD(const void *, self, self->winPic, &WinState_winPic_class);
	_loc1_ = NULL;
	_loc2_ = NULL;
	SUPER(FlxState_ctor((FlxState *)self));
	AS3_STORE_FIELD(FlxSprite *, self, self->pic, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxSprite_new(self->winPic, 0, 0, false, false, 0, 0, 4294967295u, false)), FlxSprite));
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->winSnd, 1, false);
	if (as3_streq(Version_v, "Hamumu")) {
		AS3_STORE_WB_ANY(self->paramObj, AS3_NN(LoaderInfo *, ((LoaderInfo *)(void *)DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)FlxG__game))))->parameters);
		AS3_STORE_FIELD(Network *, self, self->network, Network_new(self->paramObj));
		Network_Xmit((Network *)self->network, as3_num_toString(FlxG_score, 10));
	}
	if (as3_streq(Version_v, "Kong")) {
		dyn_callv_site(&_dx2, &WinState_class, dyn_get_site(&_dx1, &WinState_class, AS3_NN(MyKong *, TitleState_kong)->kongregate, "stats"), "submit", 2, (Any[]){any_str("time"), any_num(FlxG_score)});
		dyn_callv_site(&_dx4, &WinState_class, dyn_get_site(&_dx3, &WinState_class, AS3_NN(MyKong *, TitleState_kong)->kongregate, "stats"), "submit", 2, (Any[]){any_str("complete"), any_num(1)});
		dyn_callv_site(&_dx6, &WinState_class, dyn_get_site(&_dx5, &WinState_class, AS3_NN(MyKong *, TitleState_kong)->kongregate, "stats"), "submit", 2, (Any[]){any_str("deaths"), any_num(Version_deaths)});
	}
	_loc2_ = as3_num_toString(AS3_INT(as3_mod(FlxG_score, 60)), 10);
	if (as3_strlen(AS3_NN(const char *, _loc2_)) < 2) {
		_loc2_ = AS3_CAT("0", _loc2_);
	}
	_loc1_ = AS3_CAT("Total time: ", as3_num_toString(AS3_INT(((Number)FlxG_score / 60)), 10), ":", _loc2_, "!");
	AS3_STORE_FIELD(FlxText *, self, self->txt, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxText_new(160, 0, 160, _loc1_, 4294967295u, NULL, 8, "right")), FlxText));
	AS3_STORE_FIELD(Bitmap *, self, self->logoBitmap, AS3_AS(any_to_inst(as3_newv(self->LogoImage, 0, NULL)), Bitmap));
	AS3_NN(Bitmap *, self->logoBitmap)->x = 2;
	AS3_NN(Bitmap *, self->logoBitmap)->y = (Number)(((int64_t)480 - 55));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)self->logoBitmap);
	if (as3_streq(Version_v, "Gameshed")) {
		if ((int64_t)Version_deaths == (int64_t)0) {
			GameShedAchievement_ActivateAchievement((Number)(3225888566u));
		}
		if (FlxG_score < 450) {
			GameShedAchievement_ActivateAchievement(5628378433.0);
		}
	}
}

void WinState_onFade(WinState *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)self->logoBitmap);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(&TitleState_class);
}

void WinState_update(WinState *self)
{
	FlxText *_t1;
	const char *_t2;
	URLRequest *_t3;
	AS3_SELF(self);
	if (as3_streq(Version_v, "Hamumu")) {
		_t1 = self->txt, FlxText_set_text(_t1, (_t2 = Network_ResultString((Network *)self->network)));
	}
	if (AS3_NN(FlxKeyboard *, FlxG_keys)->Z || AS3_NN(FlxKeyboard *, FlxG_keys)->Y) {
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_flash(4294967295u, 0.75, any_obj(NULL), false);
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_fade(4278190080u, 0.5, any_fn(self, (void *)WinState_onFade), false);
	}
	if ((((AS3_NN(FlxMouse *, FlxG_mouse)->x + FlxG_scroll->x) <= 150) && ((AS3_NN(FlxMouse *, FlxG_mouse)->y + FlxG_scroll->y) > ((int64_t)240 - 28))) && FlxMouse_justPressed((FlxMouse *)FlxG_mouse)) {
		_t3 = URLRequest_new("http://maxgames.com"), pkgfn_navigateToURL_call(_t3, "_blank");
	}
	SUPER(FlxState_update((FlxState *)self));
}

bool WinState_inited;
void WinState_static_init(void)
{
	if (WinState_inited)
		return;
	WinState_inited = true;
	FlxState_static_init();
}
