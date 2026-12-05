package org.flixel
{
   import flash.display.Sprite;
   
   public class FlxState extends Sprite
   {
      
      protected var _layer:FlxLayer;
      
      public function FlxState()
      {
         super();
         _layer = new FlxLayer();
         FlxG.state = this;
      }
      
      public function add(param1:FlxCore) : FlxCore
      {
         return _layer.add(param1);
      }
      
      public function render() : void
      {
         _layer.render();
      }
      
      public function update() : void
      {
         _layer.update();
      }
      
      public function destroy() : void
      {
         _layer.destroy();
      }
      
      public function remove(param1:FlxCore) : void
      {
         _layer.remove(param1);
      }
   }
}

