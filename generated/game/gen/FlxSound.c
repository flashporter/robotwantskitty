/* org/flixel/FlxSound.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxSound_gvt = {
	.FlxCore_update = (void *)FlxSound_update,
	.FlxCore_render = (void *)FlxCore_render,
	.FlxCore_destroy = (void *)FlxSound_destroy,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_collide = (void *)FlxCore_collide,
};
static const As3GcRef FlxSound_gcRefs[] = {
	{(uint16_t)offsetof(FlxSound, last), 0},
	{(uint16_t)offsetof(FlxSound, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSound, _channel), 0},
	{(uint16_t)offsetof(FlxSound, _sound), 0},
	{(uint16_t)offsetof(FlxSound, _transform), 0},
	{(uint16_t)offsetof(FlxSound, _core), 0},
};
const As3Class FlxSound_class = {
	"FlxSound", &FlxCore_class, (void *(*)(void))FlxSound_new,
	.gvt = &FlxSound_gvt,
	.gcRefs = FlxSound_gcRefs,
	.gcRefCount = 6,
};

FlxSound *FlxSound_new(void)
{
	FlxSound *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSound_class;
	self->y = NAN;
	self->x = NAN;
	self->_flickerTimer = NAN;
	self->_volume = NAN;
	self->_fadeInTimer = NAN;
	self->_position = NAN;
	self->_fadeOutTotal = NAN;
	self->_fadeOutTimer = NAN;
	self->_fadeInTotal = NAN;
	self->_volumeAdjust = NAN;
	self->_radius = NAN;
	FlxSound_ctor(self);
	return self;
}

void FlxSound_ctor(FlxSound *self)
{
	SUPER(FlxCore_ctor((FlxCore *)self));
	AS3_STORE_FIELD(SoundTransform *, self, self->_transform, SoundTransform_new(1, 0));
	FlxSound_init((FlxSound *)self);
}

void FlxSound_fadeOut(FlxSound *self, Number param1, bool param2)
{
	AS3_SELF(self);
	self->_pauseOnFadeOut = param2;
	self->_fadeInTimer = 0;
	self->_fadeOutTimer = param1;
	self->_fadeOutTotal = self->_fadeOutTimer;
}

void FlxSound_stop(FlxSound *self)
{
	AS3_SELF(self);
	self->_position = 0;
	if (self->_channel != NULL) {
		SoundChannel_stop((SoundChannel *)self->_channel);
		FlxSound_stopped((FlxSound *)self, NULL);
	}
}

void FlxSound_looped(FlxSound *self, Event *param1)
{
	AS3_SELF(self);
	if (self->_channel == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false);
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	FlxSound_play((FlxSound *)self);
}

void FlxSound_loadStream(FlxSound *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	FlxSound_stop((FlxSound *)self);
	FlxSound_init((FlxSound *)self);
	AS3_STORE_FIELD(Sound *, self, self->_sound, Sound_new(URLRequest_new(param1), NULL));
	self->_looped = param2;
	FlxSound_updateTransform((FlxSound *)self);
	self->active = true;
}

void FlxSound_loadEmbedded(FlxSound *self, const void *param1, bool param2)
{
	AS3_SELF(self);
	FlxSound_stop((FlxSound *)self);
	FlxSound_init((FlxSound *)self);
	AS3_STORE_FIELD(Sound *, self, self->_sound, AS3_ANY_TO(Sound *, as3_newv(param1, 0, NULL), &Sound_class));
	self->_looped = param2;
	FlxSound_updateTransform((FlxSound *)self);
	self->active = true;
}

void FlxSound_stopped(FlxSound *self, Event *param1)
{
	AS3_SELF(self);
	if (!self->_looped) {
		V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_stopped), false);
	} else {
		V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false);
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	self->active = false;
}

void FlxSound_update(FlxSound *self)
{
	Point *_loc3_ = NULL;
	Point *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Number _t1;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NAN;
	_loc6_ = NAN;
	SUPER(FlxCore_update((FlxCore *)self));
	_loc1_ = 1;
	_loc2_ = 1;
	if (self->_core != NULL) {
		_loc3_ = Point_alloc(0, 0);
		_loc4_ = Point_alloc(0, 0);
		V_FlxCore_getScreenXY(self->_core, _loc3_);
		V_FlxCore_getScreenXY(self, _loc4_);
		_loc5_ = (_loc3_->x - _loc4_->x);
		_loc6_ = (_loc3_->y - _loc4_->y);
		_loc1_ = ((Number)((_t1 = self->_radius, (_t1 - Math_sqrt(((_loc5_ * _loc5_) + (_loc6_ * _loc6_)))))) / self->_radius);
		(FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_log(any_num(_loc1_));
		if (_loc1_ < 0) {
			_loc1_ = 0;
		}
		if (_loc1_ > 1) {
			_loc1_ = 1;
		}
	}
	if (self->_fadeOutTimer > 0) {
		self->_fadeOutTimer -= FlxG_elapsed;
		if (self->_fadeOutTimer <= 0) {
			if (self->_pauseOnFadeOut) {
				FlxSound_pause((FlxSound *)self);
			} else {
				FlxSound_stop((FlxSound *)self);
			}
		}
		_loc2_ = ((Number)self->_fadeOutTimer / self->_fadeOutTotal);
		if (_loc2_ < 0) {
			_loc2_ = 0;
		}
	} else if (self->_fadeInTimer > 0) {
		self->_fadeInTimer -= FlxG_elapsed;
		_loc2_ = ((Number)self->_fadeInTimer / self->_fadeOutTotal);
		if (_loc2_ < 0) {
			_loc2_ = 0;
		}
		_loc2_ = (1 - _loc2_);
	}
	self->_volumeAdjust = (_loc1_ * _loc2_);
	FlxSound_updateTransform((FlxSound *)self);
}

void FlxSound_fadeIn(FlxSound *self, Number param1)
{
	AS3_SELF(self);
	self->_fadeOutTimer = 0;
	self->_fadeInTimer = param1;
	self->_fadeInTotal = self->_fadeInTimer;
	FlxSound_play((FlxSound *)self);
}

Number FlxSound_get_volume(FlxSound *self)
{
	AS3_SELF(self);
	return self->_volume;
	return NAN;
}

void FlxSound_updateTransform(FlxSound *self)
{
	SoundTransform *_t1;
	AS3_SELF(self);
	_t1 = self->_transform, AS3_NN(SoundTransform *, _t1)->volume = (((((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_getMuteValue()) * ((FlxG_inited ? (void)0 : FlxG_static_init()), FlxG_get_volume())) * self->_volume) * self->_volumeAdjust);
	if (self->_channel != NULL) {
		SoundChannel_set_soundTransform(self->_channel, self->_transform);
	}
}

void FlxSound_destroy(FlxSound *self)
{
	AS3_SELF(self);
	if (self->active) {
		FlxSound_stop((FlxSound *)self);
	}
}

void FlxSound_play(FlxSound *self)
{
	AS3_SELF(self);
	if (self->_position < 0) {
		return;
	}
	if (self->_looped) {
		if (self->_position == 0) {
			if (self->_channel == NULL) {
				AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, 0, 9999, self->_transform));
			}
		} else {
			AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
			if (self->_channel != NULL) {
				V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false, 0, false);
			}
		}
	} else if (self->_position == 0) {
		if (self->_channel == NULL) {
			AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, 0, 0, self->_transform));
			if (self->_channel != NULL) {
				V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_stopped), false, 0, false);
			}
		}
	} else {
		AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
	}
	self->_position = 0;
}

void FlxSound_pause(FlxSound *self)
{
	AS3_SELF(self);
	if (self->_channel == NULL) {
		self->_position = (-1);
		return;
	}
	self->_position = SoundChannel_get_position(self->_channel);
	SoundChannel_stop((SoundChannel *)self->_channel);
	while (self->_position >= Sound_get_length(self->_sound)) {
		self->_position -= Sound_get_length(self->_sound);
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
}

void FlxSound_set_volume(FlxSound *self, Number param1)
{
	AS3_SELF(self);
	self->_volume = param1;
	if (self->_volume < 0) {
		self->_volume = 0;
	} else if (self->_volume > 1) {
		self->_volume = 1;
	}
	FlxSound_updateTransform((FlxSound *)self);
}

void FlxSound_init(FlxSound *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Sound *, self, self->_sound, NULL);
	self->_position = 0;
	self->_volume = 1;
	self->_volumeAdjust = 1;
	self->_looped = false;
	AS3_STORE_FIELD(FlxCore *, self, self->_core, NULL);
	self->_radius = 0;
	self->_fadeOutTimer = 0;
	self->_fadeOutTotal = 0;
	self->_pauseOnFadeOut = false;
	self->_fadeInTimer = 0;
	self->_fadeInTotal = 0;
	self->active = false;
	self->visible = false;
	self->dead = true;
}

void FlxSound_proximity(FlxSound *self, Number param1, Number param2, FlxCore *param3, Number param4)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	AS3_STORE_FIELD(FlxCore *, self, self->_core, param3);
	self->_radius = param4;
}

void FlxSound_static_init(void)
{
}
