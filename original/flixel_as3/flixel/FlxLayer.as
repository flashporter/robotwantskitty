package org.flixel
{
   public class FlxLayer extends FlxCore
   {
      public function draw():void {}
      
      protected var _children:Array;
      
      public function FlxLayer()
      {
         super();
         _children = new Array();
      }
      
      public function add(param1:FlxCore) : FlxCore
      {
         _children.push(param1);
         return param1;
      }
      
      public function remove(param1:FlxCore) : void
      {
         var _loc2_:uint = _children.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            if(_children[_loc3_] == param1)
            {
               _children[_loc3_] = null;
               return;
            }
            _loc3_++;
         }
      }
      
      override public function render() : void
      {
         super.render();
         var _loc1_:uint = _children.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            if(Boolean(_children[_loc2_] != null) && Boolean(_children[_loc2_].exists) && Boolean(_children[_loc2_].visible))
            {
               _children[_loc2_].render();
            }
            _loc2_++;
         }
      }
      
      override public function update() : void
      {
         super.update();
         var _loc1_:uint = _children.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            if(Boolean(_children[_loc2_] != null) && Boolean(_children[_loc2_].exists) && Boolean(_children[_loc2_].active))
            {
               _children[_loc2_].update();
            }
            _loc2_++;
         }
      }
      
      override public function destroy() : void
      {
         super.destroy();
         var _loc1_:uint = _children.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            _children[_loc2_].destroy();
            _loc2_++;
         }
         _children.length = 0;
      }
      
      public function children() : Array
      {
         return _children;
      }
   }
}

