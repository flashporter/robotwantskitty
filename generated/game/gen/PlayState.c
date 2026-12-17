/* xplor/PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PlayState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_update = (void *)PlayState_update,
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
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, _listeners), 1},
	{(uint16_t)offsetof(PlayState, _dispatchTarget), 1},
	{(uint16_t)offsetof(PlayState, name), 0},
	{(uint16_t)offsetof(PlayState, _mask), 0},
	{(uint16_t)offsetof(PlayState, _maskOwner), 0},
	{(uint16_t)offsetof(PlayState, _parent), 0},
	{(uint16_t)offsetof(PlayState, loadedBy), 0},
	{(uint16_t)offsetof(PlayState, blendMode), 0},
	{(uint16_t)offsetof(PlayState, filters), 0},
	{(uint16_t)offsetof(PlayState, scrollRect), 0},
	{(uint16_t)offsetof(PlayState, opaqueBackground), 1},
	{(uint16_t)offsetof(PlayState, accessibilityProperties), 1},
	{(uint16_t)offsetof(PlayState, scale9Grid), 0},
	{(uint16_t)offsetof(PlayState, _clipBd), 0},
	{(uint16_t)offsetof(PlayState, _cacheBd), 0},
	{(uint16_t)offsetof(PlayState, _ct), 0},
	{(uint16_t)offsetof(PlayState, focusRect), 1},
	{(uint16_t)offsetof(PlayState, contextMenu), 1},
	{(uint16_t)offsetof(PlayState, _children), 0},
	{(uint16_t)offsetof(PlayState, hitArea), 0},
	{(uint16_t)offsetof(PlayState, soundTransform), 1},
	{(uint16_t)offsetof(PlayState, _graphics), 0},
	{(uint16_t)offsetof(PlayState, _layer), 0},
	{(uint16_t)offsetof(PlayState, song1Snd), 0},
	{(uint16_t)offsetof(PlayState, bombs), 0},
	{(uint16_t)offsetof(PlayState, missiles), 0},
	{(uint16_t)offsetof(PlayState, mapData), 0},
	{(uint16_t)offsetof(PlayState, helpTxt2), 0},
	{(uint16_t)offsetof(PlayState, enemies), 0},
	{(uint16_t)offsetof(PlayState, bullets), 0},
	{(uint16_t)offsetof(PlayState, logoBitmap), 0},
	{(uint16_t)offsetof(PlayState, song3Snd), 0},
	{(uint16_t)offsetof(PlayState, tileMap), 0},
	{(uint16_t)offsetof(PlayState, LogoImage), 0},
	{(uint16_t)offsetof(PlayState, kitty), 0},
	{(uint16_t)offsetof(PlayState, player), 0},
	{(uint16_t)offsetof(PlayState, timeTxt), 0},
	{(uint16_t)offsetof(PlayState, helpTxt), 0},
	{(uint16_t)offsetof(PlayState, song2Snd), 0},
	{(uint16_t)offsetof(PlayState, backMap), 0},
	{(uint16_t)offsetof(PlayState, acidList), 0},
	{(uint16_t)offsetof(PlayState, TilesImage), 0},
	{(uint16_t)offsetof(PlayState, songs), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 43,
};

PlayState *PlayState_new(void)
{
	if (!PlayState_inited)
		PlayState_static_init();
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->clock = NAN;
	self->mapHeight = 84;
	self->helpTime = NAN;
	self->acidTime = NAN;
	self->mapWidth = 188;
	self->timeToMusicSwitch = NAN;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	int32_t _loc1_ = 0;
	As3List *_t1;
	FlxSound *_t2;
	As3List *_t3;
	FlxSound *_t4;
	As3List *_t5;
	FlxSound *_t6;
	const char *_t7;
	AS3_STORE_FIELD(const void *, self, self->song1Snd, &PlayState_song1Snd_class);
	AS3_STORE_FIELD(const void *, self, self->mapData, &PlayState_mapData_class);
	AS3_STORE_FIELD(const void *, self, self->song3Snd, &PlayState_song3Snd_class);
	AS3_STORE_FIELD(const void *, self, self->LogoImage, &PlayState_LogoImage_class);
	AS3_STORE_FIELD(const void *, self, self->song2Snd, &PlayState_song2Snd_class);
	AS3_STORE_FIELD(const void *, self, self->TilesImage, &PlayState_TilesImage_class);
	SUPER(FlxState_ctor((FlxState *)self));
	AS3_STORE_FIELD(As3List *, self, self->songs, List_new());
	_t1 = self->songs, _t2 = FlxSound_new(), List_set(_t1, 0, any_obj(_t2));
	FlxSound_loadEmbedded((FlxSound *)((FlxSound *)any_cast(List_get(self->songs, 0), &FlxSound_class)), self->song1Snd, true);
	FlxSound_set_volume(((FlxSound *)any_cast(List_get(self->songs, 0), &FlxSound_class)), 1);
	_t3 = self->songs, _t4 = FlxSound_new(), List_set(_t3, 1, any_obj(_t4));
	FlxSound_loadEmbedded((FlxSound *)((FlxSound *)any_cast(List_get(self->songs, 1), &FlxSound_class)), self->song2Snd, true);
	FlxSound_set_volume(((FlxSound *)any_cast(List_get(self->songs, 1), &FlxSound_class)), 0);
	_t5 = self->songs, _t6 = FlxSound_new(), List_set(_t5, 2, any_obj(_t6));
	FlxSound_loadEmbedded((FlxSound *)((FlxSound *)any_cast(List_get(self->songs, 2), &FlxSound_class)), self->song3Snd, true);
	FlxSound_set_volume(((FlxSound *)any_cast(List_get(self->songs, 2), &FlxSound_class)), 0);
	FlxSound_play((FlxSound *)((FlxSound *)any_cast(List_get(self->songs, 0), &FlxSound_class)));
	FlxSound_play((FlxSound *)((FlxSound *)any_cast(List_get(self->songs, 1), &FlxSound_class)));
	FlxSound_play((FlxSound *)((FlxSound *)any_cast(List_get(self->songs, 2), &FlxSound_class)));
	self->songToPlay = 0;
	self->songPlaying = 0;
	self->timeToMusicSwitch = 1;
	self->songStarted = false;
	AS3_STORE_FIELD(As3List *, self, self->enemies, List_new());
	AS3_STORE_FIELD(As3List *, self, self->bullets, List_new());
	AS3_STORE_FIELD(As3List *, self, self->bombs, List_new());
	AS3_STORE_FIELD(As3List *, self, self->missiles, List_new());
	self->acidTime = 0;
	self->clock = 0;
	self->money = 100;
	PlayState_LoadMap((PlayState *)self);
	_loc1_ = 0;
	while (_loc1_ < 10) {
		List_push(AS3_NN(As3List *, self->missiles), any_obj(FlxState_add((FlxState *)self, (FlxCore *)Missile_new(self->tileMap))));
		_loc1_++;
	}
	AS3_STORE_FIELD(FlxText *, self, self->timeTxt, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxText_new(0, 0, 90, "0:00", 16777215, NULL, 8, NULL)), FlxText));
	(AS3_NN(FlxText *, self->timeTxt)->scrollFactor)->x = 0;
	(AS3_NN(FlxText *, self->timeTxt)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxText *, self, self->helpTxt, (_t7 = NativeText_lang("PlayState.PlayState#2", "Arrow keys to move!"), FlxText_new(0, 95, 320, _t7, 16777215, NULL, 8, "center")));
	(AS3_NN(FlxText *, self->helpTxt)->scrollFactor)->x = 0;
	(AS3_NN(FlxText *, self->helpTxt)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxCore *)self->helpTxt);
	AS3_STORE_FIELD(FlxText *, self, self->helpTxt2, FlxText_new(0, 140, 320, "Collect power-ups to jump, shoot, and more!", 16777215, NULL, 8, "center"));
	(AS3_NN(FlxText *, self->helpTxt2)->scrollFactor)->x = 0;
	(AS3_NN(FlxText *, self->helpTxt2)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxCore *)self->helpTxt2);
	self->helpTime = (-2);
	AS3_STORE_FIELD(Bitmap *, self, self->logoBitmap, AS3_AS(any_to_inst(as3_newv(self->LogoImage, 0, NULL)), Bitmap));
	AS3_NN(Bitmap *, self->logoBitmap)->x = (Number)(((int64_t)640 - 160));
	AS3_NN(Bitmap *, self->logoBitmap)->y = 0;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)self->logoBitmap);
}

void PlayState_SetMusic(PlayState *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 != self->songToPlay) {
		self->songToPlay = param1;
		self->timeToMusicSwitch = 0;
	}
}

void PlayState_LoadMap(PlayState *self)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	As3Bytes *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	int32_t _loc5_ = 0;
	const char *_t1;
	As3List *_t2;
	int32_t _t3;
	int32_t _t4;
	const char *_t5;
	As3List *_t6;
	int32_t _t7;
	int64_t _t8;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = 0;
	_loc1_ = (As3Bytes *)as3_as(any_to_inst(as3_newv(self->mapData, 0, NULL)), &As3Bytes_class);
	_loc2_ = List_new();
	AS3_STORE_FIELD(As3List *, self, self->acidList, List_new());
	_loc4_ = 0;
	while (_loc4_ < self->mapHeight) {
		_loc3_ = 0;
		while (_loc3_ < self->mapWidth) {
			List_set(_loc2_, AS3_INT((_loc3_ + ((Number)_loc4_ * self->mapWidth))), any_num(((26 + as3_mod(_loc3_, 2)) + (2 * (as3_mod(_loc4_, 2))))));
			_loc3_++;
		}
		_loc4_++;
	}
	AS3_STORE_FIELD(FlxTilemap *, self, self->backMap, (_t1 = FlxTilemap_arrayToCSV(_loc2_, self->mapWidth), FlxTilemap_new(_t1, self->TilesImage, 16, 50, 1)));
	(AS3_NN(FlxTilemap *, self->backMap)->scrollFactor)->x = 0.5;
	(AS3_NN(FlxTilemap *, self->backMap)->scrollFactor)->y = 0.5;
	FlxState_add((FlxState *)self, (FlxCore *)self->backMap);
	_loc5_ = 0;
	while (_loc5_ < 20) {
		List_push(AS3_NN(As3List *, self->bullets), any_obj(FlxState_add((FlxState *)self, (FlxCore *)Laser_new())));
		_loc5_++;
	}
	_loc5_ = 0;
	while (_loc5_ < 20) {
		List_push(AS3_NN(As3List *, self->bombs), any_obj(FlxState_add((FlxState *)self, (FlxCore *)Bomb_new())));
		_loc5_++;
	}
	AS3_NN(As3Bytes *, _loc1_)->position = 0;
	_loc5_ = 0;
	while ((int64_t)_loc5_ < (int64_t)(AS3_NN(As3Bytes *, _loc1_)->length)) {
		_t2 = _loc2_, _t3 = _loc5_, _t4 = (int32_t)(As3Bytes_readUnsignedByte(_loc1_)), List_set(_t2, _t3, any_num(_t4));
		_loc5_++;
	}
	AS3_STORE_FIELD(FlxTilemap *, self, self->tileMap, (_t5 = FlxTilemap_arrayToCSV(_loc2_, self->mapWidth), FlxTilemap_new(_t5, self->TilesImage, 16, 50, 1)));
	FlxState_add((FlxState *)self, (FlxCore *)self->tileMap);
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	while ((int64_t)_loc5_ < (int64_t)(AS3_NN(As3Bytes *, _loc1_)->length)) {
		if (++_loc3_ == self->mapWidth) {
			_loc3_ = 0;
			_loc4_++;
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(255))) {
			AS3_STORE_FIELD(Player *, self, self->player, Player_new(AS3_INT(as3_mod(_loc5_, self->mapWidth)), AS3_INT(((Number)_loc5_ / self->mapWidth)), self->tileMap, self->bullets, self->missiles));
			FlxState_add((FlxState *)self, (FlxCore *)self->player);
			(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_follow((FlxCore *)self->player, 2.5);
			List_set(_loc2_, _loc5_, any_num(0));
			FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), 0);
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(254))) {
			List_set(_loc2_, _loc5_, any_num(0));
			FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), 0);
			AS3_STORE_FIELD(Kitty *, self, self->kitty, Kitty_new(AS3_INT(as3_mod(_loc5_, self->mapWidth)), AS3_INT(((Number)_loc5_ / self->mapWidth))));
			FlxState_add((FlxState *)self, (FlxCore *)self->kitty);
		}
		_loc5_++;
	}
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	while ((int64_t)_loc5_ < (int64_t)(AS3_NN(As3Bytes *, _loc1_)->length)) {
		if (++_loc3_ == self->mapWidth) {
			_loc3_ = 0;
			_loc4_++;
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(6))) {
			if ((_loc5_ > ((int64_t)self->mapWidth - 1)) && any_eq(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ - self->mapWidth))), any_num(0))) {
				List_set(_loc2_, _loc5_, any_num(20));
			} else {
				List_set(_loc2_, _loc5_, any_num(16));
			}
			List_push(AS3_NN(As3List *, self->acidList), any_num(_loc5_));
			FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), AS3_UINT(any_to_num(List_get(_loc2_, _loc5_))));
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(58))) {
			if (((((((PlayState_IsYellow((PlayState *)self, (int32_t)(uint32_t)(((int64_t)_loc3_ - 1)), _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ - 1)))))) && PlayState_IsYellow((PlayState *)self, (int32_t)(uint32_t)(((int64_t)_loc3_ + 1)), _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ + 1))))))) && PlayState_IsYellow((PlayState *)self, _loc3_, (int32_t)(uint32_t)(((int64_t)_loc4_ - 1)), AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ - self->mapWidth))))))) && PlayState_IsYellow((PlayState *)self, _loc3_, (int32_t)(uint32_t)(((int64_t)_loc4_ + 1)), AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ + self->mapWidth))))))) && PlayState_IsYellow((PlayState *)self, (int32_t)(uint32_t)(((int64_t)_loc3_ - 1)), (int32_t)(uint32_t)(((int64_t)_loc4_ - 1)), AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)((int64_t)_loc5_ - 1) - self->mapWidth))))))) && PlayState_IsYellow((PlayState *)self, (int32_t)(uint32_t)(((int64_t)_loc3_ + 1)), (int32_t)(uint32_t)(((int64_t)_loc4_ - 1)), AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)((int64_t)_loc5_ + 1) - self->mapWidth))))))) && PlayState_IsYellow((PlayState *)self, (int32_t)(uint32_t)(((int64_t)_loc3_ - 1)), (int32_t)(uint32_t)(((int64_t)_loc4_ + 1)), AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)((int64_t)_loc5_ - 1) + self->mapWidth))))))) && PlayState_IsYellow((PlayState *)self, (int32_t)(uint32_t)(((int64_t)_loc3_ + 1)), (int32_t)(uint32_t)(((int64_t)_loc4_ + 1)), AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)((int64_t)_loc5_ + 1) + self->mapWidth))))))) {
				List_set(_loc2_, _loc5_, any_num(((59 + as3_mod(_loc5_, 2)) + (2 * (as3_mod(((Number)_loc5_ / self->mapWidth), 2))))));
				FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), AS3_UINT(any_to_num(List_get(_loc2_, _loc5_))));
			}
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(63))) {
			_t6 = _loc2_, _t7 = _loc5_, _t8 = ((int64_t)63 + (AS3_INT((Math_random() * 3)))), List_set(_t6, _t7, any_num(_t8));
			FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), AS3_UINT(any_to_num(List_get(_loc2_, _loc5_))));
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(3))) {
			List_set(_loc2_, _loc5_, any_num(0));
			FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), 0);
			List_push(AS3_NN(As3List *, self->enemies), any_obj(FlxState_add((FlxState *)self, (FlxCore *)Alien_new(AS3_INT(as3_mod(_loc5_, self->mapWidth)), AS3_INT(((Number)_loc5_ / self->mapWidth)), _loc2_))));
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(10))) {
			List_set(_loc2_, _loc5_, any_num(0));
			FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), 0);
			List_push(AS3_NN(As3List *, self->enemies), any_obj(FlxState_add((FlxState *)self, (FlxCore *)Alien2_new(AS3_INT(as3_mod(_loc5_, self->mapWidth)), AS3_INT(((Number)_loc5_ / self->mapWidth)), _loc2_))));
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(24))) {
			List_set(_loc2_, _loc5_, any_num(0));
			FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), 0);
			List_push(AS3_NN(As3List *, self->enemies), any_obj(FlxState_add((FlxState *)self, (FlxCore *)Drip_new(AS3_INT(as3_mod(_loc5_, self->mapWidth)), AS3_INT(((Number)_loc5_ / self->mapWidth)), _loc2_, self->bombs, self->player))));
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(14))) {
			List_set(_loc2_, _loc5_, any_num(0));
			FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), 0);
			List_push(AS3_NN(As3List *, self->enemies), any_obj(FlxState_add((FlxState *)self, (FlxCore *)Boss_new(AS3_INT(as3_mod(_loc5_, self->mapWidth)), AS3_INT(((Number)_loc5_ / self->mapWidth)), _loc2_, self->bombs, self->player))));
		}
		if (any_eq(List_get(_loc2_, _loc5_), any_num(50))) {
			if ((((((as3_mod(_loc5_, 2) == 0) && (as3_mod(_loc5_, self->mapWidth) < ((int64_t)self->mapWidth - 1))) && any_eq(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ + 1))), any_num(50))) && (((Number)_loc5_ / self->mapWidth) < ((int64_t)self->mapHeight - 1))) && any_eq(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ + self->mapWidth))), any_num(50))) && any_eq(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)((int64_t)_loc5_ + self->mapWidth) + 1))), any_num(50))) {
				if (Math_random() < 0.5) {
					List_set(_loc2_, _loc5_, any_num(51));
					List_set(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ + 1)), any_num(52));
					List_set(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc5_ + self->mapWidth)), any_num(53));
					List_set(_loc2_, (int32_t)(uint32_t)(((int64_t)((int64_t)_loc5_ + self->mapWidth) + 1)), any_num(54));
					FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc5_), 51);
					FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, (uint32_t)(((int64_t)_loc5_ + 1)), 52);
					FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, (uint32_t)(((int64_t)_loc5_ + self->mapWidth)), 53);
					FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, (uint32_t)(((int64_t)((int64_t)_loc5_ + self->mapWidth) + 1)), 54);
				}
			}
		}
		_loc5_++;
	}
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_followAdjust(0, 0);
	FlxTilemap_follow((FlxTilemap *)self->tileMap);
}

void PlayState_MissileShotGuy(PlayState *self, FlxSprite *param1, FlxSprite *param2)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(param1, 0);
	V_FlxSprite_hurt(param2, 20);
	if (AS3_NN(FlxSprite *, param2)->dead) {
		self->clock = (self->clock - 1);
	}
}

void PlayState_SetHelp(PlayState *self, Number param1, Number param2, const char *param3)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self->helpTxt, 1);
	FlxText_set_text(self->helpTxt, param3);
	self->helpTime = 0;
}

void PlayState_PlayerBumped(PlayState *self, FlxSprite *param1, FlxSprite *param2)
{
	AS3_SELF(self);
	Player_Die((Player *)((Player *)as3_cast((void *)param2, &Player_class)));
}

void PlayState_TimeText(PlayState *self)
{
	const char *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc2_ = AS3_INT(self->clock);
	_loc1_ = as3_num_toString(AS3_INT(((Number)_loc2_ / 60)), 10);
	_loc1_ = AS3_CAT(_loc1_, ":");
	_loc2_ = AS3_INT(as3_mod(AS3_INT(self->clock), 60));
	if (_loc2_ < 10) {
		_loc1_ = AS3_CAT(_loc1_, "0");
	}
	_loc1_ = AS3_CAT(_loc1_, as3_num_toString(_loc2_, 10));
	FlxText_set_text(self->timeTxt, _loc1_);
}

void PlayState_update(PlayState *self)
{
	int32_t _loc2_ = 0;
	int32_t _loc1_ = 0;
	FlxSound *_t1;
	Number _t2;
	FlxSound *_t3;
	Number _t4;
	uint32_t _i5;
	As3List *_l5;
	const void *_t6;
	URLRequest *_t7;
	AS3_SELF(self);
	_loc2_ = 0;
	SUPER(FlxState_update((FlxState *)self));
	self->timeToMusicSwitch += FlxG_elapsed;
	if (self->songToPlay != self->songPlaying) {
		if (self->timeToMusicSwitch >= 2) {
			self->timeToMusicSwitch = 0;
			self->songPlaying = self->songToPlay;
		}
	}
	_loc1_ = 0;
	while (_loc1_ < 3) {
		if (_loc1_ != self->songPlaying) {
			_t1 = ((FlxSound *)any_cast(List_get(self->songs, _loc1_), &FlxSound_class)), FlxSound_set_volume(_t1, (_t2 = (FlxSound_get_volume(((FlxSound *)any_cast(List_get(self->songs, _loc1_), &FlxSound_class))) - FlxG_elapsed)));
		} else {
			_t3 = ((FlxSound *)any_cast(List_get(self->songs, _loc1_), &FlxSound_class)), FlxSound_set_volume(_t3, (_t4 = (FlxSound_get_volume(((FlxSound *)any_cast(List_get(self->songs, _loc1_), &FlxSound_class))) + FlxG_elapsed)));
		}
		_loc1_++;
	}
	self->clock += FlxG_elapsed;
	self->helpTime += FlxG_elapsed;
	if (self->helpTime > 4) {
		FlxSprite_set_alpha((FlxSprite *)self->helpTxt, (FlxSprite_get_alpha((FlxSprite *)self->helpTxt) * 0.95));
		FlxSprite_set_alpha((FlxSprite *)self->helpTxt2, (FlxSprite_get_alpha((FlxSprite *)self->helpTxt2) * 0.95));
	}
	PlayState_TimeText((PlayState *)self);
	self->acidTime += FlxG_elapsed;
	while (self->acidTime >= 0.1) {
		self->acidTime -= 0.1;
		for (_l5 = self->acidList, _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
			if (!list_has_item(_l5, _i5))
				continue;
			_loc1_ = AS3_INT(any_to_num(List_get(_l5, _i5)));
			_loc2_ = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->tileMap, AS3_UINT(as3_mod(_loc1_, self->mapWidth)), AS3_UINT(((Number)_loc1_ / self->mapWidth))));
			if ((_loc2_ >= 16) && (_loc2_ <= 23)) {
				if (++_loc2_ == 20) {
					_loc2_ = 16;
				}
				if (_loc2_ == 24) {
					_loc2_ = 20;
				}
				FlxTilemap_setTileByIndex((FlxTilemap *)self->tileMap, AS3_UINT(_loc1_), AS3_UINT(_loc2_));
			}
		}
	}
	V_FlxCore_collide(self->tileMap, (FlxCore *)self->player);
	FlxCore_collideArray((FlxCore *)self->tileMap, self->enemies);
	FlxCore_collideArray((FlxCore *)self->tileMap, self->bullets);
	FlxCore_collideArray((FlxCore *)self->tileMap, self->missiles);
	FlxCore_collideArray((FlxCore *)self->tileMap, self->bombs);
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_overlapArray(self->bombs, (FlxCore *)self->player, any_fn(self, (void *)PlayState_PlayerBumped));
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_overlapArrays(self->bullets, self->enemies, any_fn(self, (void *)PlayState_LaserShotGuy));
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_overlapArrays(self->missiles, self->enemies, any_fn(self, (void *)PlayState_MissileShotGuy));
	(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_overlapArray(self->enemies, (FlxCore *)self->player, any_fn(self, (void *)PlayState_PlayerBumped));
	if ((Math_abs((AS3_NN(Player *, self->player)->x - AS3_NN(Kitty *, self->kitty)->x)) < 30) && (Math_abs((AS3_NN(Player *, self->player)->y - AS3_NN(Kitty *, self->kitty)->y)) < 30)) {
		_t6 = &FlxG_class, FlxG_score = AS3_INT(self->clock);
		V_FlxCore_destroy(((FlxSound *)any_cast(List_get(self->songs, 0), &FlxSound_class)));
		V_FlxCore_destroy(((FlxSound *)any_cast(List_get(self->songs, 1), &FlxSound_class)));
		V_FlxCore_destroy(((FlxSound *)any_cast(List_get(self->songs, 2), &FlxSound_class)));
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)self->logoBitmap);
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(&WinState_class);
	}
	if (FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "R")) {
		V_FlxCore_destroy(((FlxSound *)any_cast(List_get(self->songs, 0), &FlxSound_class)));
		V_FlxCore_destroy(((FlxSound *)any_cast(List_get(self->songs, 1), &FlxSound_class)));
		V_FlxCore_destroy(((FlxSound *)any_cast(List_get(self->songs, 2), &FlxSound_class)));
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)self->logoBitmap);
		Version_kills = 0;
		Version_deaths = 0;
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_switchState(&PlayState_class);
	}
	if ((((AS3_NN(FlxMouse *, FlxG_mouse)->x + FlxG_scroll->x) > ((int64_t)320 - 80)) && ((AS3_NN(FlxMouse *, FlxG_mouse)->y + FlxG_scroll->y) < 16)) && FlxMouse_justPressed((FlxMouse *)FlxG_mouse)) {
		_t7 = URLRequest_new("http://maxgames.com"), pkgfn_navigateToURL_call(_t7, "_blank");
	}
}

bool PlayState_IsYellow(PlayState *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	return (((((param1 < 0) || (param2 < 0)) || (param1 > ((int64_t)self->mapWidth - 1))) || (param2 > ((int64_t)self->mapHeight - 1))) || ((param3 >= 58) && (param3 <= 62)));
	return false;
}

void PlayState_LaserShotGuy(PlayState *self, FlxSprite *param1, FlxSprite *param2)
{
	AS3_SELF(self);
	V_FlxSprite_hurt(param1, 0);
	V_FlxSprite_hurt(param2, 1);
	if (AS3_NN(FlxSprite *, param2)->dead) {
		self->clock = (self->clock - 1);
	}
}

bool PlayState_inited;
void PlayState_static_init(void)
{
	if (PlayState_inited)
		return;
	PlayState_inited = true;
	FlxState_static_init();
}
