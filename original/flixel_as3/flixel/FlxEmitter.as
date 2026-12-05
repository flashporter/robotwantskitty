package org.flixel
{
   import flash.geom.Point;
   
   public class FlxEmitter extends FlxCore
   {
      
      public var maxVelocity:Point;
      
      protected var _maxRotation:Number;
      
      protected var _delay:Number;
      
      protected var _sprites:Array;
      
      protected var _gravity:Number;
      
      protected var _minRotation:Number;
      
      protected var _drag:Number;
      
      protected var _particle:uint;
      
      protected var _timer:Number;
      
      public var minVelocity:Point;
      
      public function FlxEmitter(param1:Number, param2:Number, param3:uint, param4:uint, param5:Array = null, param6:Number = -1, param7:Number = -100, param8:Number = 100, param9:Number = -100, param10:Number = 100, param11:Number = -360, param12:Number = 360, param13:Number = 500, param14:Number = 0, param15:Class = null, param16:uint = 0, param17:Boolean = false, param18:FlxLayer = null)
      {
         var _loc19_:uint = 0;
         var _loc20_:uint = 0;
         var _loc21_:FlxSprite = null;
         super();
         visible = false;
         x = param1;
         y = param2;
         width = param3;
         height = param4;
         minVelocity = new Point(param7,param9);
         maxVelocity = new Point(param8,param10);
         _minRotation = param11;
         _maxRotation = param12;
         _gravity = param13;
         _drag = param14;
         _delay = param6;
         if(param15 != null)
         {
            _sprites = new Array();
            _loc19_ = 0;
            while(_loc19_ < param16)
            {
               if(param17)
               {
                  _loc21_ = new FlxSprite(param15,0,0,true);
                  _loc21_.randomFrame();
                  _sprites.push(_loc21_);
               }
               else
               {
                  _sprites.push(new FlxSprite(param15));
               }
               _loc19_++;
            }
            _loc20_ = _sprites.length;
            _loc19_ = 0;
            while(_loc19_ < _loc20_)
            {
               if(param18 == null)
               {
                  FlxG.state.add(_sprites[_loc19_]);
               }
               else
               {
                  param18.add(_sprites[_loc19_]);
               }
               _loc19_++;
            }
         }
         else
         {
            _sprites = param5;
         }
         kill();
         if(_delay > 0)
         {
            restart();
         }
      }
      
      public function emit() : void
      {
         var _loc1_:FlxSprite = _sprites[_particle];
         _loc1_.reset(x - (_loc1_.width >> 1) + FlxG.random() * width,y - (_loc1_.height >> 1) + FlxG.random() * height);
         _loc1_.velocity.x = minVelocity.x;
         if(minVelocity.x != maxVelocity.x)
         {
            _loc1_.velocity.x += FlxG.random() * (maxVelocity.x - minVelocity.x);
         }
         _loc1_.velocity.y = minVelocity.y;
         if(minVelocity.y != maxVelocity.y)
         {
            _loc1_.velocity.y += FlxG.random() * (maxVelocity.y - minVelocity.y);
         }
         _loc1_.acceleration.y = _gravity;
         _loc1_.angularVelocity = _minRotation;
         if(_minRotation != _maxRotation)
         {
            _loc1_.angularVelocity += FlxG.random() * (_maxRotation - _minRotation);
         }
         if(_loc1_.angularVelocity != 0)
         {
            _loc1_.angle = FlxG.random() * 360 - 180;
         }
         _loc1_.drag.x = _drag;
         _loc1_.drag.y = _drag;
         ++_particle;
         if(_particle >= _sprites.length)
         {
            _particle = 0;
         }
         _loc1_.onEmit();
      }
      
      override public function update() : void
      {
         var _loc1_:uint = 0;
         var _loc2_:uint = 0;
         _timer += FlxG.elapsed;
         if(_delay < 0)
         {
            if(_timer > -_delay)
            {
               kill();
               return;
            }
            if(_sprites[0].exists)
            {
               return;
            }
            _loc1_ = _sprites.length;
            _loc2_ = 0;
            while(_loc2_ < _loc1_)
            {
               emit();
               _loc2_++;
            }
            return;
         }
         while(_timer > _delay)
         {
            _timer -= _delay;
            emit();
         }
      }
      
      override public function kill() : void
      {
         active = false;
         var _loc1_:uint = _sprites.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            _sprites[_loc2_].exists = false;
            _loc2_++;
         }
      }
      
      public function restart() : void
      {
         active = true;
         _timer = 0;
         _particle = 0;
      }
   }
}

