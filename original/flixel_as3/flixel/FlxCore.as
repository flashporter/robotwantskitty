package org.flixel
{
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class FlxCore
   {
      
      public var y:Number;
      
      public var active:Boolean;
      
      public var x:Number;
      
      public var visible:Boolean;
      
      protected var _flickerTimer:Number;
      
      public var width:uint;
      
      public var last:Point;
      
      public var exists:Boolean;
      
      public var height:uint;
      
      public var dead:Boolean;
      
      public var fixed:Boolean;
      
      protected var _flicker:Boolean;
      
      public var scrollFactor:Point;
      
      public function FlxCore()
      {
         super();
         exists = true;
         active = true;
         visible = true;
         dead = false;
         fixed = false;
         width = 0;
         height = 0;
         x = 0;
         y = 0;
         last = new Point(x,y);
         scrollFactor = new Point(1,1);
         _flicker = false;
         _flickerTimer = -1;
      }
      
      public function onScreen() : Boolean
      {
         var _loc1_:Point = new Point();
         getScreenXY(_loc1_);
         if(_loc1_.x + width < 0 || _loc1_.x > FlxG.width || _loc1_.y + height < 0 || _loc1_.y > FlxG.height)
         {
            return false;
         }
         return true;
      }
      
      public function hitWall(param1:FlxCore = null) : Boolean
      {
         return true;
      }
      
      public function collideArrayY(param1:Array) : void
      {
         var _loc2_:FlxCore = null;
         if(!exists || dead)
         {
            return;
         }
         var _loc3_:uint = param1.length;
         var _loc4_:uint = 0;
         while(_loc4_ < _loc3_)
         {
            _loc2_ = param1[_loc4_];
            if(!(_loc2_ === this || _loc2_ == null || !_loc2_.exists || _loc2_.dead))
            {
               collideY(_loc2_);
            }
            _loc4_++;
         }
      }
      
      public function update() : void
      {
         last.x = x;
         last.y = y;
         if(flickering())
         {
            if(_flickerTimer > 0)
            {
               _flickerTimer -= FlxG.elapsed;
               if(_flickerTimer == 0)
               {
                  _flickerTimer = -1;
               }
            }
            if(_flickerTimer < 0)
            {
               flicker(-1);
            }
            else
            {
               _flicker = !_flicker;
               visible = !_flicker;
            }
         }
      }
      
      public function reset(param1:Number, param2:Number) : void
      {
         exists = true;
         active = true;
         visible = true;
         dead = false;
         last.x = x = param1;
         last.y = y = param2;
      }
      
      public function flicker(param1:Number = 1) : void
      {
         _flickerTimer = param1;
         if(_flickerTimer < 0)
         {
            _flicker = false;
            visible = true;
         }
      }
      
      public function overlapsPoint(param1:Number, param2:Number, param3:Boolean = false) : Boolean
      {
         var _loc4_:Number = x;
         var _loc5_:Number = y;
         if(scrollFactor.x != 1 || scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * scrollFactor.y);
         }
         if(param1 <= _loc4_ || param1 >= _loc4_ + width || param2 <= _loc5_ || param2 >= _loc5_ + height)
         {
            return false;
         }
         return true;
      }
      
      public function collideX(param1:FlxCore) : Boolean
      {
         var _loc2_:Number = NaN;
         var _loc3_:Rectangle = new Rectangle();
         var _loc4_:Rectangle = new Rectangle();
         if(param1.x > param1.last.x)
         {
            _loc4_.x = param1.last.x;
            _loc4_.width = param1.x - param1.last.x + param1.width;
         }
         else
         {
            _loc4_.x = param1.x;
            _loc4_.width = param1.last.x - param1.x + param1.width;
         }
         _loc4_.y = param1.last.y;
         _loc4_.height = param1.height;
         if(x > last.x)
         {
            _loc3_.x = last.x;
            _loc3_.width = x - last.x + width;
         }
         else
         {
            _loc3_.x = x;
            _loc3_.width = last.x - x + width;
         }
         _loc3_.y = last.y;
         _loc3_.height = height;
         if(_loc4_.x + _loc4_.width <= _loc3_.x || _loc4_.x >= _loc3_.x + _loc3_.width || _loc4_.y + _loc4_.height <= _loc3_.y || _loc4_.y >= _loc3_.y + _loc3_.height)
         {
            return false;
         }
         var _loc5_:Number = param1.x - param1.last.x;
         var _loc6_:Number = x - last.x;
         var _loc7_:Boolean = param1.x < x + width && param1.x + param1.width > x;
         if(_loc5_ > 0 && _loc6_ <= 0 || _loc5_ >= 0 && (_loc5_ > _loc6_ && _loc7_) || _loc5_ <= 0 && (-_loc5_ < -_loc6_ && _loc7_))
         {
            if(fixed && !param1.fixed)
            {
               if(param1.hitWall(this))
               {
                  param1.x = x - param1.width;
                  return true;
               }
            }
            else if(!fixed && param1.fixed)
            {
               if(hitWall(param1))
               {
                  x = param1.x + param1.width;
                  return true;
               }
            }
            else if(param1.hitWall(this) && hitWall(param1))
            {
               _loc2_ = (_loc4_.right - _loc3_.left) / 2;
               param1.x -= _loc2_;
               x += _loc2_;
               return true;
            }
         }
         else if(_loc5_ < 0 && _loc6_ >= 0 || _loc5_ >= 0 && (_loc5_ < _loc6_ && _loc7_) || _loc5_ <= 0 && (-_loc5_ > -_loc6_ && _loc7_))
         {
            if(_loc4_.left < _loc3_.right)
            {
               if(fixed && !param1.fixed)
               {
                  if(param1.hitWall(this))
                  {
                     param1.x = x + width;
                     return true;
                  }
               }
               else if(!fixed && param1.fixed)
               {
                  if(hitWall(param1))
                  {
                     x = param1.x - width;
                     return true;
                  }
               }
               else if(param1.hitWall(this) && hitWall(param1))
               {
                  _loc2_ = (_loc3_.right - _loc4_.left) / 2;
                  param1.x += _loc2_;
                  x -= _loc2_;
                  return true;
               }
            }
         }
         return false;
      }
      
      public function render() : void
      {
      }
      
      public function kill() : void
      {
         exists = false;
         dead = true;
      }
      
      public function collideY(param1:FlxCore) : Boolean
      {
         var _loc2_:Number = NaN;
         var _loc3_:Rectangle = new Rectangle();
         var _loc4_:Rectangle = new Rectangle();
         if(param1.y > param1.last.y)
         {
            _loc4_.y = param1.last.y;
            _loc4_.height = param1.y - param1.last.y + param1.height;
         }
         else
         {
            _loc4_.y = param1.y;
            _loc4_.height = param1.last.y - param1.y + param1.height;
         }
         _loc4_.x = param1.x;
         _loc4_.width = param1.width;
         if(y > last.y)
         {
            _loc3_.y = last.y;
            _loc3_.height = y - last.y + height;
         }
         else
         {
            _loc3_.y = y;
            _loc3_.height = last.y - y + height;
         }
         _loc3_.x = x;
         _loc3_.width = width;
         if(_loc4_.x + _loc4_.width <= _loc3_.x || _loc4_.x >= _loc3_.x + _loc3_.width || _loc4_.y + _loc4_.height <= _loc3_.y || _loc4_.y >= _loc3_.y + _loc3_.height)
         {
            return false;
         }
         var _loc5_:Number = param1.y - param1.last.y;
         var _loc6_:Number = y - last.y;
         var _loc7_:Boolean = param1.y < y + height && param1.y + param1.height > y;
         if(_loc5_ > 0 && _loc6_ <= 0 || _loc5_ >= 0 && (_loc5_ > _loc6_ && _loc7_) || _loc5_ <= 0 && (-_loc5_ < -_loc6_ && _loc7_))
         {
            if(_loc4_.bottom > _loc3_.top)
            {
               if(fixed && !param1.fixed)
               {
                  if(param1.hitFloor(this))
                  {
                     param1.y = y - param1.height;
                     return true;
                  }
               }
               else if(!fixed && param1.fixed)
               {
                  if(hitCeiling(param1))
                  {
                     y = param1.y + param1.height;
                     return true;
                  }
               }
               else if(param1.hitFloor(this) && hitCeiling(param1))
               {
                  _loc2_ = (_loc4_.bottom - _loc3_.top) / 2;
                  param1.y -= _loc2_;
                  y += _loc2_;
                  return true;
               }
            }
         }
         else if(_loc5_ < 0 && _loc6_ >= 0 || _loc5_ >= 0 && (_loc5_ < _loc6_ && _loc7_) || _loc5_ <= 0 && (-_loc5_ > -_loc6_ && _loc7_))
         {
            if(_loc4_.top < _loc3_.bottom)
            {
               if(fixed && !param1.fixed)
               {
                  if(param1.hitCeiling(this))
                  {
                     param1.y = y + height;
                     return true;
                  }
               }
               else if(!fixed && param1.fixed)
               {
                  if(hitFloor(param1))
                  {
                     y = param1.y - height;
                     return true;
                  }
               }
               else if(param1.hitCeiling(this) && hitFloor(param1))
               {
                  _loc2_ = (_loc3_.bottom - _loc4_.top) / 2;
                  param1.y += _loc2_;
                  y -= _loc2_;
                  return true;
               }
            }
         }
         return false;
      }
      
      public function getScreenXY(param1:Point) : void
      {
         param1.x = Math.floor(x) + Math.floor(FlxG.scroll.x * scrollFactor.x);
         param1.y = Math.floor(y) + Math.floor(FlxG.scroll.y * scrollFactor.y);
      }
      
      public function hitFloor(param1:FlxCore = null) : Boolean
      {
         return true;
      }
      
      public function hitCeiling(param1:FlxCore = null) : Boolean
      {
         return true;
      }
      
      public function overlaps(param1:FlxCore) : Boolean
      {
         var _loc2_:Number = x;
         var _loc3_:Number = y;
         if(scrollFactor.x != 1 || scrollFactor.y != 1)
         {
            _loc2_ -= Math.floor(FlxG.scroll.x * scrollFactor.x);
            _loc3_ -= Math.floor(FlxG.scroll.y * scrollFactor.y);
         }
         var _loc4_:Number = param1.x;
         var _loc5_:Number = param1.y;
         if(param1.scrollFactor.x != 1 || param1.scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * param1.scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * param1.scrollFactor.y);
         }
         if(_loc4_ <= _loc2_ - param1.width || _loc4_ >= _loc2_ + width || _loc5_ <= _loc3_ - param1.height || _loc5_ >= _loc3_ + height)
         {
            return false;
         }
         return true;
      }
      
      public function flickering() : Boolean
      {
         return _flickerTimer >= 0;
      }
      
      public function destroy() : void
      {
      }
      
      public function collideArray(param1:Array) : void
      {
         var _loc2_:FlxCore = null;
         if(!exists || dead)
         {
            return;
         }
         var _loc3_:uint = param1.length;
         var _loc4_:uint = 0;
         while(_loc4_ < _loc3_)
         {
            _loc2_ = param1[_loc4_];
            if(!(_loc2_ === this || _loc2_ == null || !_loc2_.exists || _loc2_.dead))
            {
               collide(_loc2_);
            }
            _loc4_++;
         }
      }
      
      public function collideArrayX(param1:Array) : void
      {
         var _loc2_:FlxCore = null;
         if(!exists || dead)
         {
            return;
         }
         var _loc3_:uint = param1.length;
         var _loc4_:uint = 0;
         while(_loc4_ < _loc3_)
         {
            _loc2_ = param1[_loc4_];
            if(!(_loc2_ === this || _loc2_ == null || !_loc2_.exists || _loc2_.dead))
            {
               collideX(_loc2_);
            }
            _loc4_++;
         }
      }
      
      public function collide(param1:FlxCore) : Boolean
      {
         var _loc2_:Boolean = collideX(param1);
         var _loc3_:Boolean = collideY(param1);
         return _loc2_ || _loc3_;
      }
   }
}

