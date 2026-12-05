package org.flixel
{
   import flash.display.BitmapData;
   import flash.geom.ColorTransform;
   import flash.geom.Matrix;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   import org.flixel.data.FlxAnim;
   
   public class FlxSprite extends FlxCore
   {
      public function resetHelpers():void {}
      
      public static const LEFT:uint = 0;
      
      public static const RIGHT:uint = 1;
      
      public static const UP:uint = 2;
      
      public static const DOWN:uint = 3;
      
      protected static const _pZero:Point = new Point();
      
      public var acceleration:Point;
      
      public var finished:Boolean;
      
      public var angularAcceleration:Number;
      
      protected var _caf:uint;
      
      private var _alpha:Number;
      
      protected var _animations:Array;
      
      protected var _ct:ColorTransform;
      
      public var offset:Point;
      
      protected var _mtx:Matrix;
      
      protected var _callback:Function;
      
      protected var _curAnim:FlxAnim;
      
      public var drag:Point;
      
      public var angularDrag:Number;
      
      protected var _flipped:uint;
      
      public var pixels:BitmapData;
      public var frameWidth:uint;
      public var frameHeight:uint;
      
      public var scale:Point;
      
      protected var _pixels:BitmapData;
      
      public var blend:String;
      
      public var angle:Number;
      
      public var thrust:Number;
      
      public var maxThrust:Number;
      
      public var velocity:Point;
      
      public var maxAngular:Number;
      
      public var angularVelocity:Number;
      
      public var maxVelocity:Point;
      
      public var health:Number;
      
      protected var _bh:uint;
      
      protected var _curFrame:uint;
      
      protected var _p:Point;
      
      protected var _bw:uint;
      
      protected var _frameTimer:Number;
      
      protected var _facing:uint;
      
      protected var _r:Rectangle;
      
      public var antialiasing:Boolean;
      
      private var _color:uint;
      
      public function FlxSprite(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0, param8:uint = 4294967295, param9:Boolean = false)
      {
         super();
         if(param1 == null)
         {
            pixels = FlxG.createBitmap(param6 <= 0 ? 1 : param6,param7 <= 0 ? 1 : param7,param8,param9);
         }
         else
         {
            pixels = FlxG.addBitmap(param1,param5);
         }
         last.x = x = param2;
         last.y = y = param3;
         if(param6 == 0)
         {
            if(param4)
            {
               param6 = uint(pixels.height);
            }
            else
            {
               param6 = uint(pixels.width);
            }
         }
         width = _bw = param6;
         if(param7 == 0)
         {
            if(param4)
            {
               param7 = width;
            }
            else
            {
               param7 = uint(pixels.height);
            }
         }
         height = _bh = param7;
         offset = new Point();
         velocity = new Point();
         acceleration = new Point();
         drag = new Point();
         maxVelocity = new Point(10000,10000);
         angle = 0;
         angularVelocity = 0;
         angularAcceleration = 0;
         angularDrag = 0;
         maxAngular = 10000;
         thrust = 0;
         scale = new Point(1,1);
         finished = false;
         _facing = RIGHT;
         _animations = new Array();
         if(param5)
         {
            _flipped = pixels.width >> 1;
         }
         else
         {
            _flipped = 0;
         }
         _curAnim = null;
         _curFrame = 0;
         _caf = 0;
         _frameTimer = 0;
         _p = new Point(x,y);
         _r = new Rectangle(0,0,_bw,_bh);
         _pixels = new BitmapData(width,height);
         _pixels.copyPixels(pixels,_r,_pZero);
         _mtx = new Matrix();
         health = 1;
         _alpha = 1;
         _color = 16777215;
         blend = null;
         _callback = null;
      }
      
      override public function getScreenXY(param1:Point) : void
      {
         param1.x = Math.floor(x - offset.x) + Math.floor(FlxG.scroll.x * scrollFactor.x);
         param1.y = Math.floor(y - offset.y) + Math.floor(FlxG.scroll.y * scrollFactor.y);
      }
      
      public function hurt(param1:Number) : void
      {
         if((health = health - param1) <= 0)
         {
            kill();
         }
      }
      
      override public function render() : void
      {
         if(!visible)
         {
            return;
         }
         getScreenXY(_p);
         if(angle == 0 && scale.x == 1 && scale.y == 1 && blend == null)
         {
            FlxG.buffer.copyPixels(_pixels,_r,_p,null,null,true);
            return;
         }
         _mtx.identity();
         _mtx.translate(-(_bw >> 1),-(_bh >> 1));
         _mtx.scale(scale.x,scale.y);
         if(angle != 0)
         {
            _mtx.rotate(Math.PI * 2 * (angle / 360));
         }
         _mtx.translate(_p.x + (_bw >> 1),_p.y + (_bh >> 1));
         FlxG.buffer.draw(_pixels,_mtx,null,blend,null,antialiasing);
      }
      
      public function randomFrame() : void
      {
         _curAnim = null;
         _caf = int(FlxG.random() * (pixels.width / _bw));
         calcFrame();
      }
      
      override public function overlapsPoint(param1:Number, param2:Number, param3:Boolean = false) : Boolean
      {
         var _loc4_:Number = x;
         var _loc5_:Number = y;
         if(scrollFactor.x != 1 || scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * scrollFactor.y);
         }
         if(param3)
         {
            return _pixels.hitTest(new Point(0,0),255,new Point(param1 - _loc4_,param2 - _loc5_));
         }
         if(param1 <= _loc4_ || param1 >= _loc4_ + width || param2 <= _loc5_ || param2 >= _loc5_ + height)
         {
            return false;
         }
         return true;
      }
      
      protected function calcFrame() : void
      {
         var _loc1_:uint = _caf * _bw;
         var _loc2_:uint = 0;
         var _loc3_:uint = _flipped ? _flipped : uint(pixels.width);
         if(_loc1_ >= _loc3_)
         {
            _loc2_ = uint(_loc1_ / _loc3_) * _bh;
            _loc1_ %= _loc3_;
         }
         if(Boolean(_flipped) && _facing == LEFT)
         {
            _loc1_ = (_flipped << 1) - _loc1_ - _bw;
         }
         _pixels.copyPixels(pixels,new Rectangle(_loc1_,_loc2_,_bw,_bh),_pZero);
         if(_ct != null)
         {
            _pixels.colorTransform(_r,_ct);
         }
         if(_callback != null)
         {
            _callback(_curAnim.name,_curFrame,_caf);
         }
      }
      
      public function get color() : uint
      {
         return _color;
      }
      
      override public function hitCeiling(param1:FlxCore = null) : Boolean
      {
         velocity.y = 0;
         return true;
      }
      
      override public function hitFloor(param1:FlxCore = null) : Boolean
      {
         velocity.y = 0;
         return true;
      }
      
      public function play(param1:String, param2:Boolean = false) : void
      {
         if(!param2 && _curAnim != null && param1 == _curAnim.name)
         {
            return;
         }
         _curFrame = 0;
         _caf = 0;
         _frameTimer = 0;
         var _loc3_:uint = _animations.length;
         var _loc4_:uint = 0;
         while(_loc4_ < _loc3_)
         {
            if(_animations[_loc4_].name == param1)
            {
               finished = false;
               _curAnim = _animations[_loc4_];
               _caf = _curAnim.frames[_curFrame];
               calcFrame();
               return;
            }
            _loc4_++;
         }
      }
      
      public function draw(param1:FlxSprite, param2:int = 0, param3:int = 0) : void
      {
         var _loc4_:BitmapData = param1._pixels;
         if(param1.angle == 0 && param1.scale.x == 1 && param1.scale.y == 1 && param1.blend == null)
         {
            pixels.copyPixels(_loc4_,new Rectangle(0,0,_loc4_.width,_loc4_.height),new Point(param2,param3),null,null,true);
            calcFrame();
            return;
         }
         var _loc5_:Matrix = new Matrix();
         _loc5_.translate(-(param1._bw >> 1),-(param1._bh >> 1));
         _loc5_.scale(param1.scale.x,param1.scale.y);
         if(param1.angle != 0)
         {
            _loc5_.rotate(Math.PI * 2 * (param1.angle / 360));
         }
         _loc5_.translate(param2 + (param1._bw >> 1),param3 + (param1._bh >> 1));
         pixels.draw(_loc4_,_loc5_,null,param1.blend,null,param1.antialiasing);
         calcFrame();
      }
      
      public function set color(param1:uint) : void
      {
         _color = param1 & 0xFFFFFF;
         if(_alpha != 1 || _color != 16777215)
         {
            _ct = new ColorTransform(Number(_color >> 16) / 255,Number(_color >> 8 & 0xFF) / 255,Number(_color & 0xFF) / 255,_alpha);
         }
         else
         {
            _ct = null;
         }
         calcFrame();
      }
      
      override public function update() : void
      {
         var _loc1_:Point = null;
         var _loc2_:Point = null;
         var _loc3_:Number = NaN;
         super.update();
         if(!active)
         {
            return;
         }
         if(_curAnim != null && _curAnim.delay > 0 && (_curAnim.looped || !finished))
         {
            _frameTimer += FlxG.elapsed;
            if(_frameTimer > _curAnim.delay)
            {
               _frameTimer -= _curAnim.delay;
               if(_curFrame == _curAnim.frames.length - 1)
               {
                  if(_curAnim.looped)
                  {
                     _curFrame = 0;
                  }
                  finished = true;
               }
               else
               {
                  ++_curFrame;
               }
               _caf = _curAnim.frames[_curFrame];
               calcFrame();
            }
         }
         angle += (angularVelocity = FlxG.computeVelocity(angularVelocity,angularAcceleration,angularDrag,maxAngular)) * FlxG.elapsed;
         if(thrust != 0)
         {
            _loc1_ = FlxG.rotatePoint(-thrust,0,0,0,angle);
            _loc2_ = FlxG.rotatePoint(-maxThrust,0,0,0,angle);
            _loc3_ = Math.abs(_loc2_.x);
            if(_loc3_ > Math.abs(_loc2_.y))
            {
               _loc2_.y = _loc3_;
            }
            else
            {
               _loc3_ = Math.abs(_loc2_.y);
            }
            maxVelocity.x = Math.abs(_loc3_);
            maxVelocity.y = Math.abs(_loc3_);
         }
         else
         {
            _loc1_ = _pZero;
         }
         x += (velocity.x = FlxG.computeVelocity(velocity.x,acceleration.x + _loc1_.x,drag.x,maxVelocity.x)) * FlxG.elapsed;
         y += (velocity.y = FlxG.computeVelocity(velocity.y,acceleration.y + _loc1_.y,drag.y,maxVelocity.y)) * FlxG.elapsed;
      }
      
      public function set alpha(param1:Number) : void
      {
         if(param1 > 1)
         {
            param1 = 1;
         }
         if(param1 < 0)
         {
            param1 = 0;
         }
         _alpha = param1;
         if(_alpha != 1 || _color != 16777215)
         {
            _ct = new ColorTransform(Number(_color >> 16) / 255,Number(_color >> 8 & 0xFF) / 255,Number(_color & 0xFF) / 255,_alpha);
         }
         else
         {
            _ct = null;
         }
         calcFrame();
      }
      
      public function onEmit() : void
      {
      }
      
      public function set facing(param1:uint) : void
      {
         var _loc2_:Boolean = _facing != param1;
         _facing = param1;
         if(_loc2_)
         {
            calcFrame();
         }
      }
      
      public function addAnimationCallback(param1:Function) : void
      {
         _callback = param1;
      }
      
      public function specificFrame(param1:uint) : void
      {
         _curAnim = null;
         _caf = param1;
         calcFrame();
      }
      
      public function get facing() : uint
      {
         return _facing;
      }
      
      public function addAnimation(param1:String, param2:Array, param3:Number = 0, param4:Boolean = true) : void
      {
         _animations.push(new FlxAnim(param1,param2,param3,param4));
      }
      
      public function get alpha() : Number
      {
         return _alpha;
      }
      
      override public function hitWall(param1:FlxCore = null) : Boolean
      {
         velocity.x = 0;
         return true;
      }
   }
}

