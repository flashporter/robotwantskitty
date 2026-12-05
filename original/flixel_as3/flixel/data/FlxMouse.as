package org.flixel.data
{
   import flash.events.MouseEvent;
   
   public class FlxMouse
   {
      
      protected var _last:int;
      
      public var x:int;
      
      public var y:int;
      
      protected var _current:int;
      
      public function FlxMouse()
      {
         super();
         x = 0;
         y = 0;
         _current = 0;
         _last = 0;
      }
      
      public function justReleased() : Boolean
      {
         return _current == -1;
      }
      
      public function pressed() : Boolean
      {
         return _current > 0;
      }
      
      public function handleMouseUp(param1:MouseEvent) : void
      {
         if(_current > 0)
         {
            _current = -1;
         }
         else
         {
            _current = 0;
         }
      }
      
      public function update(param1:int, param2:int) : void
      {
         x = param1;
         y = param2;
         if(_last == -1 && _current == -1)
         {
            _current = 0;
         }
         else if(_last == 2 && _last == 2)
         {
            _current = 1;
         }
         _last = _current;
      }
      
      public function reset() : void
      {
         _current = 0;
         _last = 0;
      }
      
      public function justPressed() : Boolean
      {
         return _current == 2;
      }
      
      public function handleMouseDown(param1:MouseEvent) : void
      {
         if(_current > 0)
         {
            _current = 1;
         }
         else
         {
            _current = 2;
         }
      }
   }
}

