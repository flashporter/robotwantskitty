/* org/flixel/data/FlxConsole.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxConsole_gvt = {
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
static const As3GcRef FlxConsole_gcRefs[] = {
	{(uint16_t)offsetof(FlxConsole, _listeners), 1},
	{(uint16_t)offsetof(FlxConsole, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxConsole, name), 0},
	{(uint16_t)offsetof(FlxConsole, _mask), 0},
	{(uint16_t)offsetof(FlxConsole, _maskOwner), 0},
	{(uint16_t)offsetof(FlxConsole, _parent), 0},
	{(uint16_t)offsetof(FlxConsole, loadedBy), 0},
	{(uint16_t)offsetof(FlxConsole, blendMode), 0},
	{(uint16_t)offsetof(FlxConsole, filters), 0},
	{(uint16_t)offsetof(FlxConsole, scrollRect), 0},
	{(uint16_t)offsetof(FlxConsole, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxConsole, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxConsole, scale9Grid), 0},
	{(uint16_t)offsetof(FlxConsole, _clipBd), 0},
	{(uint16_t)offsetof(FlxConsole, _filterBd), 0},
	{(uint16_t)offsetof(FlxConsole, _cacheBd), 0},
	{(uint16_t)offsetof(FlxConsole, _ct), 0},
	{(uint16_t)offsetof(FlxConsole, focusRect), 1},
	{(uint16_t)offsetof(FlxConsole, contextMenu), 1},
	{(uint16_t)offsetof(FlxConsole, _children), 0},
	{(uint16_t)offsetof(FlxConsole, hitArea), 0},
	{(uint16_t)offsetof(FlxConsole, soundTransform), 1},
	{(uint16_t)offsetof(FlxConsole, _graphics), 0},
	{(uint16_t)offsetof(FlxConsole, _lines), 0},
	{(uint16_t)offsetof(FlxConsole, _text), 0},
	{(uint16_t)offsetof(FlxConsole, _console), 0},
	{(uint16_t)offsetof(FlxConsole, _fps), 0},
	{(uint16_t)offsetof(FlxConsole, _fpsDisplay), 0},
};
const As3Class FlxConsole_class = {
	"FlxConsole", &Sprite_class, NULL,
	.gvt = &FlxConsole_gvt,
	.gcRefs = FlxConsole_gcRefs,
	.gcRefCount = 28,
};

FlxConsole *FlxConsole_new(uint32_t param1, uint32_t param2, uint32_t param3)
{
	if (!FlxConsole_inited)
		FlxConsole_static_init();
	FlxConsole *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxConsole_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_Y = NAN;
	self->MAX_CONSOLE_LINES = 256;
	self->_YT = NAN;
	FlxConsole_ctor(self, param1, param2, param3);
	return self;
}

void FlxConsole_ctor(FlxConsole *self, uint32_t param1, uint32_t param2, uint32_t param3)
{
	Bitmap *_loc4_ = NULL;
	TextField *_t1;
	TextFormat *_t2;
	TextField *_t3;
	TextFormat *_t4;
	SUPER(Sprite_ctor((Sprite *)self));
	self->visible = false;
	self->x = ((Number)param1 * param3);
	self->_by = AS3_INT(((Number)param2 * param3));
	self->_byt = AS3_INT((self->_by - ((Number)FlxG_height * param3)));
	self->_YT = (self->_Y = (self->y = self->_byt));
	_loc4_ = Bitmap_new(BitmapData_new(AS3_INT(((Number)FlxG_width * param3)), AS3_INT(((Number)FlxG_height * param3)), true, 2130706432), "auto", false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc4_);
	AS3_STORE_FIELD(As3List *, self, self->_fps, List_newLength(8));
	self->_curFPS = 0;
	self->_fpsUpdate = true;
	AS3_STORE_FIELD(TextField *, self, self->_text, TextField_new());
	V_DisplayObject_set_width(self->_text, V_DisplayObject_get_width(_loc4_));
	V_DisplayObject_set_height(self->_text, V_DisplayObject_get_height(_loc4_));
	TextField_set_multiline(self->_text, true);
	TextField_set_wordWrap(self->_text, true);
	AS3_NN(TextField *, self->_text)->embedFonts = true;
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_text)->antiAliasType, AntiAliasType_NORMAL);
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_text)->gridFitType, GridFitType_PIXEL);
	_t1 = self->_text, TextField_set_defaultTextFormat(_t1, (_t2 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_text);
	AS3_STORE_FIELD(TextField *, self, self->_fpsDisplay, TextField_new());
	V_DisplayObject_set_width(self->_fpsDisplay, V_DisplayObject_get_width(_loc4_));
	V_DisplayObject_set_height(self->_fpsDisplay, 20);
	TextField_set_multiline(self->_fpsDisplay, true);
	TextField_set_wordWrap(self->_fpsDisplay, true);
	AS3_NN(TextField *, self->_fpsDisplay)->embedFonts = true;
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_fpsDisplay)->antiAliasType, AntiAliasType_NORMAL);
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_fpsDisplay)->gridFitType, GridFitType_PIXEL);
	_t3 = self->_fpsDisplay, TextField_set_defaultTextFormat(_t3, (_t4 = TextFormat_new("system", any_num(16), any_num(16777215), any_bool(true), any_obj(NULL), any_obj(NULL), NULL, NULL, "right", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_fpsDisplay);
	AS3_STORE_FIELD(As3List *, self, self->_lines, List_new());
}

void FlxConsole_log(FlxConsole *self, const char *param1)
{
	const char *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	if (param1 == NULL) {
		param1 = "NULL";
	}
	As3_traceOn ? as3_trace(param1) : (void)0;
	List_push(AS3_NN(As3List *, self->_lines), any_str(param1));
	if (List_length(AS3_NN(As3List *, self->_lines)) > self->MAX_CONSOLE_LINES) {
		List_shift(AS3_NN(As3List *, self->_lines));
		_loc2_ = "";
		_loc3_ = 0;
		while (_loc3_ < List_length(AS3_NN(As3List *, self->_lines))) {
			_loc2_ = AS3_CAT(_loc2_, AS3_CAT(any_to_str(List_getU(self->_lines, _loc3_)), "\n"));
			_loc3_++;
		}
		TextField_set_text(self->_text, _loc2_);
	} else {
		TextField_appendText((TextField *)self->_text, AS3_CAT(param1, "\n"));
	}
	TextField_set_scrollV(self->_text, AS3_INT(V_DisplayObject_get_height(self->_text)));
}

void FlxConsole_update(FlxConsole *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	TextField *_t1;
	const char *_t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if (self->visible) {
		List_setU(self->_fps, self->_curFPS, any_num(((Number)1 / FlxG_elapsed)));
		if (++self->_curFPS >= List_length(AS3_NN(As3List *, self->_fps))) {
			self->_curFPS = 0;
		}
		self->_fpsUpdate = !self->_fpsUpdate;
		if (self->_fpsUpdate) {
			_loc1_ = 0;
			_loc2_ = 0;
			while (_loc2_ < List_length(AS3_NN(As3List *, self->_fps))) {
				_loc1_ = AS3_UINT(any_to_num(any_add(any_num(_loc1_), List_getU(self->_fps, _loc2_))));
				_loc2_++;
			}
			_t1 = self->_fpsDisplay, TextField_set_text(_t1, (_t2 = AS3_CAT(as3_num_str(as3_floor(((Number)_loc1_ / (List_length(AS3_NN(As3List *, self->_fps)))))), " fps")));
		}
	}
	if (self->_Y < self->_YT) {
		self->_Y += (((Number)FlxG_height * 10) * FlxG_elapsed);
	} else if (self->_Y > self->_YT) {
		self->_Y -= (((Number)FlxG_height * 10) * FlxG_elapsed);
	}
	if (self->_Y > self->_by) {
		self->_Y = self->_by;
	} else if (self->_Y < self->_byt) {
		self->_Y = self->_byt;
		self->visible = false;
	}
	self->y = as3_floor(self->_Y);
}

void FlxConsole_toggle(FlxConsole *self)
{
	AS3_SELF(self);
	if (self->_YT == self->_by) {
		self->_YT = self->_byt;
	} else {
		self->_YT = self->_by;
		self->visible = true;
	}
}

bool FlxConsole_inited;
void FlxConsole_static_init(void)
{
	if (FlxConsole_inited)
		return;
	FlxConsole_inited = true;
	Sprite_static_init();
}
