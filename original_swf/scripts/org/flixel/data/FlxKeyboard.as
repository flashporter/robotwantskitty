package org.flixel.data
{
   import flash.events.KeyboardEvent;
   
   public class FlxKeyboard
   {
      
      public var RIGHT:Boolean;
      
      protected const _t:uint = 256;
      
      public var LEFT:Boolean;
      
      public var FOUR:Boolean;
      
      public var TWO:Boolean;
      
      public var CONTROL:Boolean;
      
      public var A:Boolean;
      
      public var B:Boolean;
      
      public var C:Boolean;
      
      public var D:Boolean;
      
      public var E:Boolean;
      
      public var ONE:Boolean;
      
      public var G:Boolean;
      
      public var H:Boolean;
      
      public var I:Boolean;
      
      public var J:Boolean;
      
      public var K:Boolean;
      
      public var F:Boolean;
      
      public var N:Boolean;
      
      public var O:Boolean;
      
      public var Q:Boolean;
      
      public var R:Boolean;
      
      public var S:Boolean;
      
      public var T:Boolean;
      
      public var ESC:Boolean;
      
      public var MINUS:Boolean;
      
      public var Y:Boolean;
      
      public var L:Boolean;
      
      public var Z:Boolean;
      
      public var QUOTE:Boolean;
      
      public var V:Boolean;
      
      public var X:Boolean;
      
      public var P:Boolean;
      
      public var SHIFT:Boolean;
      
      public var SLASH:Boolean;
      
      public var U:Boolean;
      
      public var EIGHT:Boolean;
      
      public var W:Boolean;
      
      public var M:Boolean;
      
      public var THREE:Boolean;
      
      public var SEMICOLON:Boolean;
      
      public var CAPSLOCK:Boolean;
      
      protected var _lookup:Object;
      
      public var PLUS:Boolean;
      
      protected var _map:Array;
      
      public var ZERO:Boolean;
      
      public var DOWN:Boolean;
      
      public var F1:Boolean;
      
      public var F2:Boolean;
      
      public var F3:Boolean;
      
      public var F4:Boolean;
      
      public var F5:Boolean;
      
      public var F6:Boolean;
      
      public var F7:Boolean;
      
      public var NINE:Boolean;
      
      public var F9:Boolean;
      
      public var ALT:Boolean;
      
      public var F8:Boolean;
      
      public var DELETE:Boolean;
      
      public var LBRACKET:Boolean;
      
      public var UP:Boolean;
      
      public var ENTER:Boolean;
      
      public var FIVE:Boolean;
      
      public var SIX:Boolean;
      
      public var COMMA:Boolean;
      
      public var PERIOD:Boolean;
      
      public var BACKSLASH:Boolean;
      
      public var F10:Boolean;
      
      public var F11:Boolean;
      
      public var F12:Boolean;
      
      public var SEVEN:Boolean;
      
      public var SPACE:Boolean;
      
      public var RBRACKET:Boolean;
      
      public function FlxKeyboard()
      {
         super();
         var _loc1_:uint = 0;
         _lookup = new Object();
         _map = new Array(_t);
         _loc1_ = 65;
         while(_loc1_ <= 90)
         {
            addKey(String.fromCharCode(_loc1_),_loc1_);
            _loc1_++;
         }
         _loc1_ = 48;
         addKey("ZERO",_loc1_++);
         addKey("ONE",_loc1_++);
         addKey("TWO",_loc1_++);
         addKey("THREE",_loc1_++);
         addKey("FOUR",_loc1_++);
         addKey("FIVE",_loc1_++);
         addKey("SIX",_loc1_++);
         addKey("SEVEN",_loc1_++);
         addKey("EIGHT",_loc1_++);
         addKey("NINE",_loc1_++);
         _loc1_ = 1;
         while(_loc1_ <= 12)
         {
            addKey("F" + _loc1_,111 + _loc1_);
            _loc1_++;
         }
         addKey("ESC",27);
         addKey("MINUS",189);
         addKey("PLUS",187);
         addKey("DELETE",8);
         addKey("LBRACKET",219);
         addKey("RBRACKET",221);
         addKey("BACKSLASH",220);
         addKey("CAPSLOCK",20);
         addKey("SEMICOLON",186);
         addKey("QUOTE",222);
         addKey("ENTER",13);
         addKey("SHIFT",16);
         addKey("COMMA",188);
         addKey("PERIOD",190);
         addKey("SLASH",191);
         addKey("CONTROL",17);
         addKey("ALT",18);
         addKey("SPACE",32);
         addKey("UP",38);
         addKey("DOWN",40);
         addKey("LEFT",37);
         addKey("RIGHT",39);
      }
      
      public function handleKeyUp(param1:KeyboardEvent) : void
      {
         var _loc2_:Object = _map[param1.keyCode];
         if(_loc2_ == null)
         {
            return;
         }
         if(_loc2_.current > 0)
         {
            _loc2_.current = -1;
         }
         else
         {
            _loc2_.current = 0;
         }
         this[_loc2_.name] = false;
      }
      
      public function pressed(param1:String) : Boolean
      {
         return this[param1];
      }
      
      public function justReleased(param1:String) : Boolean
      {
         return _map[_lookup[param1]].current == -1;
      }
      
      public function handleKeyDown(param1:KeyboardEvent) : void
      {
         var _loc2_:Object = _map[param1.keyCode];
         if(_loc2_ == null)
         {
            return;
         }
         if(_loc2_.current > 0)
         {
            _loc2_.current = 1;
         }
         else
         {
            _loc2_.current = 2;
         }
         this[_loc2_.name] = true;
      }
      
      public function reset() : void
      {
         var _loc2_:Object = null;
         var _loc1_:uint = 0;
         while(_loc1_ < _t)
         {
            if(_map[_loc1_] != null)
            {
               _loc2_ = _map[_loc1_];
               this[_loc2_.name] = false;
               _loc2_.current = 0;
               _loc2_.last = 0;
            }
            _loc1_++;
         }
      }
      
      public function justPressed(param1:String) : Boolean
      {
         return _map[_lookup[param1]].current == 2;
      }
      
      public function update() : void
      {
         var _loc2_:Object = null;
         var _loc1_:uint = 0;
         while(_loc1_ < _t)
         {
            if(_map[_loc1_] != null)
            {
               _loc2_ = _map[_loc1_];
               if(_loc2_.last == -1 && _loc2_.current == -1)
               {
                  _loc2_.current = 0;
               }
               else if(_loc2_.last == 2 && _loc2_.current == 2)
               {
                  _loc2_.current = 1;
               }
               _loc2_.last = _loc2_.current;
            }
            _loc1_++;
         }
      }
      
      protected function addKey(param1:String, param2:uint) : void
      {
         _lookup[param1] = param2;
         _map[param2] = {
            "name":param1,
            "current":0,
            "last":0
         };
      }
   }
}

