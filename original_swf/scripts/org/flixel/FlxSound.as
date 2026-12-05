package org.flixel
{
   import flash.events.Event;
   import flash.geom.Point;
   import flash.media.Sound;
   import flash.media.SoundChannel;
   import flash.media.SoundTransform;
   import flash.net.URLRequest;
   
   public class FlxSound extends FlxCore
   {
      
      protected var _volume:Number;
      
      protected var _channel:SoundChannel;
      
      protected var _fadeInTimer:Number;
      
      protected var _position:Number;
      
      protected var _sound:Sound;
      
      protected var _fadeOutTotal:Number;
      
      protected var _fadeOutTimer:Number;
      
      protected var _fadeInTotal:Number;
      
      protected var _pauseOnFadeOut:Boolean;
      
      protected var _looped:Boolean;
      
      protected var _volumeAdjust:Number;
      
      protected var _transform:SoundTransform;
      
      protected var _init:Boolean;
      
      protected var _radius:Number;
      
      public var survive:Boolean;
      
      protected var _core:FlxCore;
      
      public function FlxSound()
      {
         super();
         _transform = new SoundTransform();
         init();
      }
      
      public function fadeOut(param1:Number, param2:Boolean = false) : void
      {
         _pauseOnFadeOut = param2;
         _fadeInTimer = 0;
         _fadeOutTimer = param1;
         _fadeOutTotal = _fadeOutTimer;
      }
      
      public function stop() : void
      {
         _position = 0;
         if(_channel != null)
         {
            _channel.stop();
            stopped();
         }
      }
      
      protected function looped(param1:Event = null) : void
      {
         if(_channel == null)
         {
            return;
         }
         _channel.removeEventListener(Event.SOUND_COMPLETE,looped);
         _channel = null;
         play();
      }
      
      public function loadStream(param1:String, param2:Boolean = false) : void
      {
         stop();
         init();
         _sound = new Sound(new URLRequest(param1));
         _looped = param2;
         updateTransform();
         active = true;
      }
      
      public function loadEmbedded(param1:Class, param2:Boolean = false) : void
      {
         stop();
         init();
         _sound = new param1();
         _looped = param2;
         updateTransform();
         active = true;
      }
      
      protected function stopped(param1:Event = null) : void
      {
         if(!_looped)
         {
            _channel.removeEventListener(Event.SOUND_COMPLETE,stopped);
         }
         else
         {
            _channel.removeEventListener(Event.SOUND_COMPLETE,looped);
         }
         _channel = null;
         active = false;
      }
      
      override public function update() : void
      {
         var _loc3_:Point = null;
         var _loc4_:Point = null;
         var _loc5_:Number = NaN;
         var _loc6_:Number = NaN;
         super.update();
         var _loc1_:Number = 1;
         var _loc2_:Number = 1;
         if(_core != null)
         {
            _loc3_ = new Point();
            _loc4_ = new Point();
            _core.getScreenXY(_loc3_);
            getScreenXY(_loc4_);
            _loc5_ = _loc3_.x - _loc4_.x;
            _loc6_ = _loc3_.y - _loc4_.y;
            _loc1_ = (_radius - Math.sqrt(_loc5_ * _loc5_ + _loc6_ * _loc6_)) / _radius;
            FlxG.log(_loc1_);
            if(_loc1_ < 0)
            {
               _loc1_ = 0;
            }
            if(_loc1_ > 1)
            {
               _loc1_ = 1;
            }
         }
         if(_fadeOutTimer > 0)
         {
            _fadeOutTimer -= FlxG.elapsed;
            if(_fadeOutTimer <= 0)
            {
               if(_pauseOnFadeOut)
               {
                  pause();
               }
               else
               {
                  stop();
               }
            }
            _loc2_ = _fadeOutTimer / _fadeOutTotal;
            if(_loc2_ < 0)
            {
               _loc2_ = 0;
            }
         }
         else if(_fadeInTimer > 0)
         {
            _fadeInTimer -= FlxG.elapsed;
            _loc2_ = _fadeInTimer / _fadeOutTotal;
            if(_loc2_ < 0)
            {
               _loc2_ = 0;
            }
            _loc2_ = 1 - _loc2_;
         }
         _volumeAdjust = _loc1_ * _loc2_;
         updateTransform();
      }
      
      public function fadeIn(param1:Number) : void
      {
         _fadeOutTimer = 0;
         _fadeInTimer = param1;
         _fadeInTotal = _fadeInTimer;
         play();
      }
      
      public function get volume() : Number
      {
         return _volume;
      }
      
      internal function updateTransform() : void
      {
         _transform.volume = FlxG.getMuteValue() * FlxG.volume * _volume * _volumeAdjust;
         if(_channel != null)
         {
            _channel.soundTransform = _transform;
         }
      }
      
      override public function destroy() : void
      {
         if(active)
         {
            stop();
         }
      }
      
      public function play() : void
      {
         if(_position < 0)
         {
            return;
         }
         if(_looped)
         {
            if(_position == 0)
            {
               if(_channel == null)
               {
                  _channel = _sound.play(0,9999,_transform);
               }
            }
            else
            {
               _channel = _sound.play(_position,0,_transform);
               if(_channel != null)
               {
                  _channel.addEventListener(Event.SOUND_COMPLETE,looped);
               }
            }
         }
         else if(_position == 0)
         {
            if(_channel == null)
            {
               _channel = _sound.play(0,0,_transform);
               if(_channel != null)
               {
                  _channel.addEventListener(Event.SOUND_COMPLETE,stopped);
               }
            }
         }
         else
         {
            _channel = _sound.play(_position,0,_transform);
         }
         _position = 0;
      }
      
      public function pause() : void
      {
         if(_channel == null)
         {
            _position = -1;
            return;
         }
         _position = _channel.position;
         _channel.stop();
         while(_position >= _sound.length)
         {
            _position -= _sound.length;
         }
         _channel = null;
      }
      
      public function set volume(param1:Number) : void
      {
         _volume = param1;
         if(_volume < 0)
         {
            _volume = 0;
         }
         else if(_volume > 1)
         {
            _volume = 1;
         }
         updateTransform();
      }
      
      protected function init() : void
      {
         _sound = null;
         _position = 0;
         _volume = 1;
         _volumeAdjust = 1;
         _looped = false;
         _core = null;
         _radius = 0;
         _fadeOutTimer = 0;
         _fadeOutTotal = 0;
         _pauseOnFadeOut = false;
         _fadeInTimer = 0;
         _fadeInTotal = 0;
         active = false;
         visible = false;
         dead = true;
      }
      
      public function proximity(param1:Number, param2:Number, param3:FlxCore, param4:Number) : void
      {
         x = param1;
         y = param2;
         _core = param3;
         _radius = param4;
      }
   }
}

