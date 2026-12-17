/* org/flixel/FlxGame.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT FlxGame_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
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
static const As3GcRef FlxGame_gcRefs[] = {
	{(uint16_t)offsetof(FlxGame, _listeners), 1},
	{(uint16_t)offsetof(FlxGame, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxGame, name), 0},
	{(uint16_t)offsetof(FlxGame, _mask), 0},
	{(uint16_t)offsetof(FlxGame, _maskOwner), 0},
	{(uint16_t)offsetof(FlxGame, _parent), 0},
	{(uint16_t)offsetof(FlxGame, loadedBy), 0},
	{(uint16_t)offsetof(FlxGame, blendMode), 0},
	{(uint16_t)offsetof(FlxGame, filters), 0},
	{(uint16_t)offsetof(FlxGame, scrollRect), 0},
	{(uint16_t)offsetof(FlxGame, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxGame, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxGame, scale9Grid), 0},
	{(uint16_t)offsetof(FlxGame, _clipBd), 0},
	{(uint16_t)offsetof(FlxGame, _cacheBd), 0},
	{(uint16_t)offsetof(FlxGame, _ct), 0},
	{(uint16_t)offsetof(FlxGame, focusRect), 1},
	{(uint16_t)offsetof(FlxGame, contextMenu), 1},
	{(uint16_t)offsetof(FlxGame, _children), 0},
	{(uint16_t)offsetof(FlxGame, hitArea), 0},
	{(uint16_t)offsetof(FlxGame, soundTransform), 1},
	{(uint16_t)offsetof(FlxGame, _graphics), 0},
	{(uint16_t)offsetof(FlxGame, _flash), 0},
	{(uint16_t)offsetof(FlxGame, _bmpFront), 0},
	{(uint16_t)offsetof(FlxGame, SndFlixel), 0},
	{(uint16_t)offsetof(FlxGame, _panel), 0},
	{(uint16_t)offsetof(FlxGame, SndBeep), 0},
	{(uint16_t)offsetof(FlxGame, _console), 0},
	{(uint16_t)offsetof(FlxGame, _curState), 0},
	{(uint16_t)offsetof(FlxGame, _logoFade), 0},
	{(uint16_t)offsetof(FlxGame, _soundTrayBars), 0},
	{(uint16_t)offsetof(FlxGame, _iState), 0},
	{(uint16_t)offsetof(FlxGame, junk), 0},
	{(uint16_t)offsetof(FlxGame, _helpStrings), 0},
	{(uint16_t)offsetof(FlxGame, _bmpBack), 0},
	{(uint16_t)offsetof(FlxGame, _quake), 0},
	{(uint16_t)offsetof(FlxGame, _buffer), 0},
	{(uint16_t)offsetof(FlxGame, _f), 0},
	{(uint16_t)offsetof(FlxGame, _fSound), 0},
	{(uint16_t)offsetof(FlxGame, _poweredBy), 0},
	{(uint16_t)offsetof(FlxGame, _soundTray), 0},
	{(uint16_t)offsetof(FlxGame, _frame), 0},
	{(uint16_t)offsetof(FlxGame, _fade), 0},
	{(uint16_t)offsetof(FlxGame, _cursor), 0},
	{(uint16_t)offsetof(FlxGame, ImgPoweredBy), 0},
	{(uint16_t)offsetof(FlxGame, _pausePopup), 0},
};
const As3Class FlxGame_class = {
	"FlxGame", &Sprite_class, NULL,
	.gvt = &FlxGame_gvt,
	.gcRefs = FlxGame_gcRefs,
	.gcRefCount = 46,
};

FlxGame *FlxGame_new(uint32_t param1, uint32_t param2, const void *param3, uint32_t param4, Number param5, bool param6, Number param7, const void *param8, const void *param9, uint32_t param10, uint32_t param11)
{
	if (!FlxGame_inited)
		FlxGame_static_init();
	FlxGame *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGame_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_elapsed = NAN;
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	self->MAX_ELAPSED = 0.0333;
	self->_bgColor = NAN;
	self->_logoTimer = NAN;
	self->_soundTrayTimer = NAN;
	FlxGame_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10, param11);
	return self;
}

void FlxGame_ctor(FlxGame *self, uint32_t param1, uint32_t param2, const void *param3, uint32_t param4, Number param5, bool param6, Number param7, const void *param8, const void *param9, uint32_t param10, uint32_t param11)
{
	AS3_STORE_FIELD(const void *, self, self->SndFlixel, &FlxGame_SndFlixel_class);
	AS3_STORE_FIELD(const void *, self, self->SndBeep, &FlxGame_SndBeep_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPoweredBy, &FlxGame_ImgPoweredBy_class);
	SUPER(Sprite_ctor((Sprite *)self));
	self->_zoom = param4;
	self->_gameXOffset = (int32_t)(param10);
	self->_gameYOffset = (int32_t)(param11);
	self->_bgColor = param5;
	self->_fc = AS3_UINT(param7);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_setGameData(self, param1, param2);
	self->_created = false;
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_onEnterFrame), false, 0, false);
	self->_elapsed = 0;
	self->_total = 0;
	Mouse_hide();
	self->_logoComplete = false;
	AS3_STORE_FIELD(As3List *, self, self->_f, NULL);
	AS3_STORE_FIELD(FlxQuake *, self, self->_quake, FlxQuake_new(self->_zoom));
	AS3_STORE_FIELD(FlxFlash *, self, self->_flash, FlxFlash_new());
	AS3_STORE_FIELD(FlxFade *, self, self->_fade, FlxFade_new());
	if (param8 == NULL) {
		AS3_STORE_FIELD(const void *, self, self->_fSound, self->SndFlixel);
	} else {
		AS3_STORE_FIELD(const void *, self, self->_fSound, param8);
	}
	AS3_STORE_FIELD(FlxState *, self, self->_curState, NULL);
	AS3_STORE_FIELD(const void *, self, self->_frame, param9);
	AS3_STORE_FIELD(const void *, self, self->_iState, param3);
	self->_paused = false;
	AS3_STORE_FIELD(As3List *, self, self->_helpStrings, List_new());
	List_push(AS3_NN(As3List *, self->_helpStrings), any_str("Button 1"));
	List_push(AS3_NN(As3List *, self->_helpStrings), any_str("Button 2"));
	List_push(AS3_NN(As3List *, self->_helpStrings), any_str("Mouse"));
	List_push(AS3_NN(As3List *, self->_helpStrings), any_str("Move"));
	self->_showLogo = param6;
	AS3_STORE_FIELD(FlxPanel *, self, self->_panel, FlxPanel_new());
	self->useDefaultHotKeys = false;
}

void FlxGame_onEnterFrame(FlxGame *self, Event *param1)
{
	uint32_t _loc2_ = 0;
	Bitmap *_loc4_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	ColorTransform *_loc9_ = NULL;
	const char *_loc10_ = NULL;
	const char *_loc11_ = NULL;
	TextField *_loc12_ = NULL;
	uint32_t _loc13_ = 0;
	uint32_t _loc14_ = 0;
	Bitmap *_loc15_ = NULL;
	uint32_t _loc3_ = 0;
	Rectangle _t1;
	Rectangle _t2;
	Bitmap *_t3;
	Rectangle _t4;
	TextField *_t5;
	TextFormat *_t6;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = NULL;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc12_ = NULL;
	_loc13_ = 0;
	_loc14_ = 0;
	_loc15_ = NULL;
	_loc3_ = AS3_UINT(as3_getTimer());
	self->_elapsed = ((Number)(((int64_t)_loc3_ - self->_total)) / 1000);
	self->_total = _loc3_;
	FlxG_elapsed = self->_elapsed;
	if (FlxG_elapsed > self->MAX_ELAPSED) {
		FlxG_elapsed = self->MAX_ELAPSED;
	}
	if (self->_logoComplete) {
		V_FlxCore_update(self->_panel);
		FlxConsole_update((FlxConsole *)self->_console);
		if (self->_soundTrayTimer > 0) {
			self->_soundTrayTimer -= self->_elapsed;
		} else if (AS3_NN(Sprite *, self->_soundTray)->y > (-(V_DisplayObject_get_height(self->_soundTray)))) {
			AS3_NN(Sprite *, self->_soundTray)->y -= ((self->_elapsed * FlxG_height) * 2);
			if (AS3_NN(Sprite *, self->_soundTray)->y < (-(V_DisplayObject_get_height(self->_soundTray)))) {
				AS3_NN(Sprite *, self->_soundTray)->visible = false;
			}
		}
		if (!self->_paused) {
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_updateInput();
			if (self->_cursor != NULL) {
				AS3_NN(Bitmap *, self->_cursor)->x = (AS3_NN(FlxMouse *, FlxG_mouse)->x + FlxG_scroll->x);
				AS3_NN(Bitmap *, self->_cursor)->y = (AS3_NN(FlxMouse *, FlxG_mouse)->y + FlxG_scroll->y);
			}
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_doFollow();
			V_FlxState_update(self->_curState);
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_updateSounds();
			V_FlxCore_update(self->_flash);
			V_FlxCore_update(self->_fade);
			FlxQuake_update((FlxQuake *)self->_quake);
			AS3_NN(Sprite *, self->_buffer)->x = AS3_NN(FlxQuake *, self->_quake)->x;
			AS3_NN(Sprite *, self->_buffer)->y = AS3_NN(FlxQuake *, self->_quake)->y;
			if (self->_flipped) {
				_t1 = (*Rectangle_alloc(0, 0, V_DisplayObject_get_width(self->_bmpFront), V_DisplayObject_get_height(self->_bmpFront))), BitmapData_fillRect((BitmapData *)(AS3_NN(Bitmap *, self->_bmpFront)->bitmapData), _t1, AS3_UINT(self->_bgColor));
				FlxG_buffer = AS3_NN(Bitmap *, self->_bmpFront)->bitmapData;
			} else {
				_t2 = (*Rectangle_alloc(0, 0, V_DisplayObject_get_width(self->_bmpBack), V_DisplayObject_get_height(self->_bmpBack))), BitmapData_fillRect((BitmapData *)(AS3_NN(Bitmap *, self->_bmpBack)->bitmapData), _t2, AS3_UINT(self->_bgColor));
				FlxG_buffer = AS3_NN(Bitmap *, self->_bmpBack)->bitmapData;
			}
			FlxState_render((FlxState *)self->_curState);
			V_FlxCore_render(self->_flash);
			V_FlxCore_render(self->_fade);
			V_FlxCore_render(self->_panel);
			_t3 = self->_bmpBack, AS3_NN(Bitmap *, _t3)->visible = !((AS3_NN(Bitmap *, self->_bmpFront)->visible = self->_flipped));
			self->_flipped = !self->_flipped;
		}
	} else if (self->_created) {
		if (!self->_showLogo) {
			self->_logoComplete = true;
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(self->_iState);
		} else {
			if (self->_f == NULL) {
				AS3_STORE_FIELD(As3List *, self, self->_f, List_new());
				_loc5_ = 1;
				if ((int64_t)FlxG_height > (int64_t)200) {
					_loc5_ = 2;
				}
				_loc6_ = AS3_UINT(((Number)32 * _loc5_));
				_loc7_ = AS3_INT((((Number)((Number)FlxG_height * self->_zoom) / 2) - ((Number)_loc6_ * 2)));
				_loc8_ = AS3_INT((((Number)((Number)FlxG_width * self->_zoom) / 2) - _loc6_));
				List_push(AS3_NN(As3List *, self->_f), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new((int32_t)(uint32_t)(((int64_t)_loc8_ + _loc6_)), _loc7_, _loc6_, 0, self->_fc)), FlxLogoPixel)));
				List_push(AS3_NN(As3List *, self->_f), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new(_loc8_, (int32_t)(uint32_t)(((int64_t)_loc7_ + _loc6_)), _loc6_, 1, self->_fc)), FlxLogoPixel)));
				List_push(AS3_NN(As3List *, self->_f), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new(_loc8_, AS3_INT((_loc7_ + ((Number)_loc6_ * 2))), _loc6_, 2, self->_fc)), FlxLogoPixel)));
				List_push(AS3_NN(As3List *, self->_f), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new((int32_t)(uint32_t)(((int64_t)_loc8_ + _loc6_)), AS3_INT((_loc7_ + ((Number)_loc6_ * 2))), _loc6_, 3, self->_fc)), FlxLogoPixel)));
				List_push(AS3_NN(As3List *, self->_f), any_obj(AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)FlxLogoPixel_new(_loc8_, AS3_INT((_loc7_ + ((Number)_loc6_ * 3))), _loc6_, 4, self->_fc)), FlxLogoPixel)));
				AS3_STORE_FIELD(Bitmap *, self, self->_poweredBy, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgPoweredBy, 0, NULL), &Bitmap_class));
				AS3_NN(Bitmap *, self->_poweredBy)->scaleX = (Number)(_loc5_);
				AS3_NN(Bitmap *, self->_poweredBy)->scaleY = (Number)(_loc5_);
				AS3_NN(Bitmap *, self->_poweredBy)->x = (((Number)((Number)FlxG_width * self->_zoom) / 2) - ((Number)(V_DisplayObject_get_width(self->_poweredBy)) / 2));
				AS3_NN(Bitmap *, self->_poweredBy)->y = ((_loc7_ + ((Number)_loc6_ * 4)) + 16);
				_loc9_ = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform));
				ColorTransform_set_color(_loc9_, self->_fc);
				_t4 = (*Rectangle_alloc(0, 0, V_DisplayObject_get_width(self->_poweredBy), V_DisplayObject_get_height(self->_poweredBy))), BitmapData_colorTransform((BitmapData *)(AS3_NN(Bitmap *, self->_poweredBy)->bitmapData), _t4, (const ColorTransform *)_loc9_);
				DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_poweredBy);
				AS3_STORE_FIELD(Bitmap *, self, self->_logoFade, AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)Bitmap_new(BitmapData_new(AS3_INT(((Number)FlxG_width * self->_zoom)), AS3_INT(((Number)FlxG_height * self->_zoom)), true, 4278190080u), "auto", false)), Bitmap));
				AS3_NN(Bitmap *, self->_logoFade)->x = ((Number)self->_gameXOffset * self->_zoom);
				AS3_NN(Bitmap *, self->_logoFade)->y = ((Number)self->_gameYOffset * self->_zoom);
				if (self->_fSound != NULL) {
					dyn_callv_site(&_dx1, &FlxGame_class, as3_newv(self->_fSound, 0, NULL), "play", 3, (Any[]){any_num(0), any_num(0), any_obj(SoundTransform_new(0.35, 0))});
				}
			}
			self->_logoTimer += self->_elapsed;
			_loc2_ = 0;
			while (_loc2_ < AS3_NN(As3List *, self->_f)->length) {
				dyn_callv_site(&_dx2, &FlxGame_class, List_get(self->_f, (int32_t)(_loc2_)), "update", 0, NULL);
				_loc2_++;
			}
			if (AS3_NN(Bitmap *, self->_logoFade)->alpha > 0) {
				AS3_NN(Bitmap *, self->_logoFade)->alpha -= (self->_elapsed * 0.5);
			}
			if (self->_logoTimer > 2) {
				DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_poweredBy);
				_loc2_ = 0;
				while (_loc2_ < AS3_NN(As3List *, self->_f)->length) {
					DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, AS3_ITEM_TO(DisplayObject *, List_get(self->_f, (int32_t)(_loc2_)), List_getObj(self->_f, (int32_t)(_loc2_)), &DisplayObject_class));
					_loc2_++;
				}
				List_setLength(self->_f, 0, ANY_UNDEF);
				DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_logoFade);
				(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(self->_iState);
				self->_logoComplete = true;
			}
		}
	} else if (DisplayObject_get_root((DisplayObject *)self) != NULL) {
		AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
		AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, StageAlign_TOP_LEFT);
		AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = 90;
		AS3_STORE_FIELD(Sprite *, self, self->_buffer, Sprite_new());
		AS3_NN(Sprite *, self->_buffer)->scaleX = (Number)(self->_zoom);
		AS3_NN(Sprite *, self->_buffer)->scaleY = (Number)(self->_zoom);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
		AS3_STORE_FIELD(Bitmap *, self, self->_bmpBack, Bitmap_new(BitmapData_new((int32_t)(FlxG_width), (int32_t)(FlxG_height), true, AS3_UINT(self->_bgColor)), "auto", false));
		AS3_NN(Bitmap *, self->_bmpBack)->x = self->_gameXOffset;
		AS3_NN(Bitmap *, self->_bmpBack)->y = self->_gameYOffset;
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_bmpBack);
		AS3_STORE_FIELD(Bitmap *, self, self->_bmpFront, Bitmap_new(BitmapData_new(AS3_INT(V_DisplayObject_get_width(self->_bmpBack)), AS3_INT(V_DisplayObject_get_height(self->_bmpBack)), true, AS3_UINT(self->_bgColor)), "auto", false));
		AS3_NN(Bitmap *, self->_bmpFront)->x = AS3_NN(Bitmap *, self->_bmpBack)->x;
		AS3_NN(Bitmap *, self->_bmpFront)->y = AS3_NN(Bitmap *, self->_bmpBack)->y;
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_bmpFront);
		self->_flipped = false;
		AS3_STORE_FIELD(FlxConsole *, self, self->_console, FlxConsole_new(AS3_UINT(self->_gameXOffset), AS3_UINT(self->_gameYOffset), self->_zoom));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_console);
		_loc10_ = AS3_CAT(FlxG_LIBRARY_NAME, " v", as3_num_str(FlxG_LIBRARY_MAJOR_VERSION), ".", as3_num_str(FlxG_LIBRARY_MINOR_VERSION));
		if (FlxG_debug) {
			_loc10_ = AS3_CAT(_loc10_, " [debug]");
		} else {
			_loc10_ = AS3_CAT(_loc10_, " [release]");
		}
		_loc11_ = "";
		_loc2_ = 0;
		while ((int64_t)_loc2_ < (int64_t)((int64_t)(as3_strlen(AS3_NN(const char *, _loc10_))) + 32)) {
			_loc11_ = AS3_CAT(_loc11_, "-");
			_loc2_++;
		}
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_log(any_str(_loc10_));
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_log(any_str(_loc11_));
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_DOWN, any_fn(self, (void *)FlxGame_onKeyDown), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_UP, any_fn(self, (void *)FlxGame_onKeyUp), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(self, (void *)FlxGame_onMouseDown), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)FlxGame_onMouseUp), false, 0, false);
		AS3_STORE_FIELD(FlxPause *, self, self->_pausePopup, FlxPause_new(AS3_UINT(self->_gameXOffset), AS3_UINT(self->_gameYOffset), self->_zoom, self->_helpStrings));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_pausePopup);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), Event_DEACTIVATE, any_fn(self, (void *)FlxGame_onFocusLost), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), Event_ACTIVATE, any_fn(self, (void *)FlxGame_onFocus), false, 0, false);
		AS3_STORE_FIELD(Sprite *, self, self->_soundTray, Sprite_new());
		AS3_NN(Sprite *, self->_soundTray)->visible = false;
		AS3_NN(Sprite *, self->_soundTray)->scaleX = 2;
		AS3_NN(Sprite *, self->_soundTray)->scaleY = 2;
		_loc4_ = Bitmap_new(BitmapData_new(80, 30, true, 2130706432), "auto", false);
		AS3_NN(Sprite *, self->_soundTray)->x = ((((self->_gameXOffset + ((Number)FlxG_width / 2))) * self->_zoom) - (((Number)(V_DisplayObject_get_width(_loc4_)) / 2) * AS3_NN(Sprite *, self->_soundTray)->scaleX));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc4_);
		_loc12_ = TextField_new();
		V_DisplayObject_set_width(_loc12_, V_DisplayObject_get_width(_loc4_));
		V_DisplayObject_set_height(_loc12_, V_DisplayObject_get_height(_loc4_));
		TextField_set_multiline(_loc12_, true);
		TextField_set_wordWrap(_loc12_, true);
		AS3_NN(TextField *, _loc12_)->selectable = false;
		AS3_NN(TextField *, _loc12_)->embedFonts = true;
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc12_), AS3_NN(TextField *, _loc12_)->antiAliasType, AntiAliasType_NORMAL);
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc12_), AS3_NN(TextField *, _loc12_)->gridFitType, GridFitType_PIXEL);
		_t5 = _loc12_, TextField_set_defaultTextFormat(_t5, (_t6 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc12_);
		TextField_set_text(_loc12_, "VOLUME");
		AS3_NN(TextField *, _loc12_)->y = 16;
		_loc13_ = 10;
		_loc14_ = 14;
		AS3_STORE_FIELD(As3List *, self, self->_soundTrayBars, List_new());
		_loc2_ = 0;
		while ((int64_t)_loc2_ < (int64_t)10) {
			_loc4_ = Bitmap_new(BitmapData_new(4, (int32_t)(uint32_t)(((int64_t)_loc2_ + 1)), false, 16777215), "auto", false);
			AS3_NN(Bitmap *, _loc4_)->x = (Number)(_loc13_);
			AS3_NN(Bitmap *, _loc4_)->y = (Number)(_loc14_);
			List_push(AS3_NN(As3List *, self->_soundTrayBars), any_obj(DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc4_)));
			_loc13_ = (uint32_t)(((int64_t)_loc13_ + 6));
			_loc14_--;
			_loc2_++;
		}
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_soundTray);
		if (self->_frame != NULL) {
			_loc15_ = AS3_ANY_TO(Bitmap *, as3_newv(self->_frame, 0, NULL), &Bitmap_class);
			AS3_NN(Bitmap *, _loc15_)->scaleX = (Number)(self->_zoom);
			AS3_NN(Bitmap *, _loc15_)->scaleY = (Number)(self->_zoom);
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc15_);
		}
		self->_created = true;
		self->_logoTimer = 0;
	}
}

void FlxGame_setupSupportPanel(FlxGame *self, const char *param1, Number param2, const char *param3, const char *param4, const char *param5)
{
	AS3_SELF(self);
	FlxPanel_init((FlxPanel *)self->_panel, param1, param2, param3, param4, param5);
}

void FlxGame_onFocusLost(FlxGame *self, Event *param1)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_set_pause(true);
}

void FlxGame_onFocus(FlxGame *self, Event *param1)
{
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_set_pause(false);
}

void FlxGame_onKeyUp(FlxGame *self, KeyboardEvent *param1)
{
	int32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)192) {
		FlxConsole_toggle((FlxConsole *)self->_console);
		return;
	}
	if (self->useDefaultHotKeys) {
		_loc2_ = (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode);
		_loc3_ = as3_fromCharCode((int32_t)(AS3_NN(KeyboardEvent *, param1)->charCode));
		switch (_loc2_) {
		case 48:
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_set_mute(!((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_get_mute()));
			FlxGame_showSoundTray((FlxGame *)self);
			return;
		case 189:
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_set_mute(false);
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_set_volume((((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_get_volume()) - 0.1));
			FlxGame_showSoundTray((FlxGame *)self);
			return;
		case 187:
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_set_mute(false);
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_set_volume((((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_get_volume()) + 0.1));
			FlxGame_showSoundTray((FlxGame *)self);
			return;
		case 80:
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_set_pause(!((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_get_pause()));
			;
		}
	}
	FlxKeyboard_handleKeyUp((FlxKeyboard *)FlxG_keys, param1);
}

void FlxGame_help(FlxGame *self, const char *param1, const char *param2, const char *param3, const char *param4)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		List_set(self->_helpStrings, 0, any_str(param1));
	}
	if (param2 != NULL) {
		List_set(self->_helpStrings, 1, any_str(param2));
	}
	if (param3 != NULL) {
		List_set(self->_helpStrings, 2, any_str(param3));
	}
	if (param4 != NULL) {
		List_set(self->_helpStrings, 3, any_str(param4));
	}
}

void FlxGame_switchState(FlxGame *self, const void *param1)
{
	FlxState *_loc2_ = NULL;
	AS3_SELF(self);
	FlxPanel_hide((FlxPanel *)self->_panel);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_unfollow();
	FlxKeyboard_reset((FlxKeyboard *)FlxG_keys);
	FlxMouse_reset((FlxMouse *)FlxG_mouse);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_hideCursor();
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_destroySounds(false);
	FlxFlash_restart((FlxFlash *)self->_flash, 0, 0, any_obj(NULL), false);
	FlxFade_restart((FlxFade *)self->_fade, 0, 0, any_obj(NULL), false);
	FlxQuake_reset((FlxQuake *)self->_quake, 0, 0.5);
	AS3_NN(Sprite *, self->_buffer)->x = 0;
	AS3_NN(Sprite *, self->_buffer)->y = 0;
	_loc2_ = AS3_ANY_TO(FlxState *, as3_newv(param1, 0, NULL), &FlxState_class);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc2_);
	if (self->_curState != NULL) {
		DisplayObjectContainer_swapChildren((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc2_, (DisplayObject *)self->_curState);
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_curState);
		FlxState_destroy((FlxState *)self->_curState);
	}
	AS3_STORE_FIELD(FlxState *, self, self->_curState, _loc2_);
}

void FlxGame_onMouseDown(FlxGame *self, MouseEvent *param1)
{
	AS3_SELF(self);
	FlxMouse_handleMouseDown((FlxMouse *)FlxG_mouse, param1);
}

void FlxGame_onKeyDown(FlxGame *self, KeyboardEvent *param1)
{
	AS3_SELF(self);
	FlxKeyboard_handleKeyDown((FlxKeyboard *)FlxG_keys, param1);
}

void FlxGame_onMouseUp(FlxGame *self, MouseEvent *param1)
{
	AS3_SELF(self);
	FlxMouse_handleMouseUp((FlxMouse *)FlxG_mouse, param1);
}

void FlxGame_unpause(FlxGame *self)
{
	AS3_SELF(self);
	if (!(AS3_NN(FlxPanel *, self->_panel)->visible)) {
		Mouse_hide();
	}
	AS3_NN(FlxPause *, self->_pausePopup)->visible = false;
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_resetInput();
	self->_paused = false;
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = 90;
}

void FlxGame_pause(FlxGame *self)
{
	AS3_SELF(self);
	if ((self->x != 0) || (self->y != 0)) {
		self->x = 0;
		self->y = 0;
	}
	Mouse_show();
	AS3_NN(FlxPause *, self->_pausePopup)->visible = true;
	self->_paused = true;
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = 10;
}

void FlxGame_showSoundTray(FlxGame *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_play(self->SndBeep, 1, false);
	self->_soundTrayTimer = 1;
	AS3_NN(Sprite *, self->_soundTray)->y = ((Number)self->_gameYOffset * self->_zoom);
	AS3_NN(Sprite *, self->_soundTray)->visible = true;
	_loc1_ = AS3_UINT(Math_round((((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_get_volume()) * 10)));
	if ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_get_mute()) {
		_loc1_ = 0;
	}
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_soundTrayBars)->length) {
		if (_loc2_ < _loc1_) {
			dyn_set_site(&_dx3, &FlxGame_class, List_get(self->_soundTrayBars, (int32_t)(_loc2_)), "alpha", any_num(1));
		} else {
			dyn_set_site(&_dx4, &FlxGame_class, List_get(self->_soundTrayBars, (int32_t)(_loc2_)), "alpha", any_num(0.5));
		}
		_loc2_++;
	}
}

bool FlxGame_inited;
void FlxGame_static_init(void)
{
	if (FlxGame_inited)
		return;
	FlxGame_inited = true;
	Sprite_static_init();
}
