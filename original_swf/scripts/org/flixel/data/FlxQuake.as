package org.flixel.data
{
   import org.flixel.FlxG;
   
   public class FlxQuake
   {
      
      public var y:int;
      
      protected var _length:Number;
      
      protected var _timer:Number;
      
      protected var _intensity:Number;
      
      public var x:int;
      
      protected var _zoom:uint;
      
      public function FlxQuake(param1:uint)
      {
         super();
         _zoom = param1;
         reset(0);
      }
      
      public function update() : void
      {
         if(_timer > 0)
         {
            _timer += FlxG.elapsed;
            if(_timer > _length)
            {
               _timer = 0;
               x = 0;
               y = 0;
            }
            else
            {
               x = (Math.random() * _intensity * FlxG.width * 2 - _intensity * FlxG.width) * _zoom;
               y = (Math.random() * _intensity * FlxG.height * 2 - _intensity * FlxG.height) * _zoom;
            }
         }
      }
      
      public function reset(param1:Number, param2:Number = 0.5) : void
      {
         x = 0;
         y = 0;
         _intensity = param1;
         if(_intensity == 0)
         {
            _length = 0;
            _timer = 0;
            return;
         }
         _length = param2;
         _timer = 0.01;
      }
   }
}

