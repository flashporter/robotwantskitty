package org.flixel
{
   import flash.events.MouseEvent;
   import flash.geom.Point;
   
   public class FlxButton extends FlxCore
   {
      
      protected var _onTO:Point;
      
      protected var _initialized:Boolean;
      
      protected var _pressed:Boolean;
      
      protected var _onT:FlxText;
      
      protected var _callback:Function;
      
      protected var _off:FlxSprite;
      
      protected var _onToggle:Boolean;
      
      protected var _offTO:Point;
      
      protected var _offT:FlxText;
      
      protected var _on:FlxSprite;
      
      public function FlxButton(param1:int, param2:int, param3:FlxSprite, param4:Function, param5:FlxSprite = null, param6:FlxText = null, param7:FlxText = null)
      {
         super();
         x = param1;
         y = param2;
         _off = param3;
         if(param5 == null)
         {
            _on = _off;
         }
         else
         {
            _on = param5;
         }
         width = _off.width;
         height = _off.height;
         if(param6 != null)
         {
            _offT = param6;
         }
         if(param7 == null)
         {
            _onT = _offT;
         }
         else
         {
            _onT = param7;
         }
         if(_offT != null)
         {
            _offTO = new Point(_offT.x,_offT.y);
         }
         if(_onT != null)
         {
            _onTO = new Point(_onT.x,_onT.y);
         }
         _off.scrollFactor = scrollFactor;
         _on.scrollFactor = scrollFactor;
         if(_offT != null)
         {
            _offT.scrollFactor = scrollFactor;
            _onT.scrollFactor = scrollFactor;
         }
         _callback = param4;
         _onToggle = false;
         _pressed = false;
         updatePositions();
         _initialized = false;
      }
      
      override public function destroy() : void
      {
         FlxG.state.parent.stage.removeEventListener(MouseEvent.MOUSE_UP,onMouseUp);
      }
      
      override public function update() : void
      {
         if(!_initialized)
         {
            if(FlxG.state == null)
            {
               return;
            }
            if(FlxG.state.parent == null)
            {
               return;
            }
            if(FlxG.state.parent.stage == null)
            {
               return;
            }
            FlxG.state.parent.stage.addEventListener(MouseEvent.MOUSE_UP,onMouseUp);
            _initialized = true;
         }
         super.update();
         if(_off != null && _off.exists && _off.active)
         {
            _off.update();
         }
         if(_on != null && _on.exists && _on.active)
         {
            _on.update();
         }
         if(_offT != null)
         {
            if(_offT != null && _offT.exists && _offT.active)
            {
               _offT.update();
            }
            if(_onT != null && _onT.exists && _onT.active)
            {
               _onT.update();
            }
         }
         visibility(false);
         if(_off.overlapsPoint(FlxG.mouse.x,FlxG.mouse.y))
         {
            if(!FlxG.mouse.pressed())
            {
               _pressed = false;
            }
            else if(!_pressed)
            {
               _pressed = true;
               if(!_initialized)
               {
                  _callback();
               }
            }
            visibility(!_pressed);
         }
         if(_onToggle)
         {
            visibility(_off.visible);
         }
         updatePositions();
      }
      
      private function onMouseUp(param1:MouseEvent) : void
      {
         if(!exists || !visible)
         {
            return;
         }
         if(_off.overlapsPoint(FlxG.mouse.x + (1 - scrollFactor.x) * FlxG.scroll.x,FlxG.mouse.y + (1 - scrollFactor.y) * FlxG.scroll.y))
         {
            _callback();
         }
      }
      
      private function visibility(param1:Boolean) : void
      {
         if(param1)
         {
            _off.visible = false;
            if(_offT != null)
            {
               _offT.visible = false;
            }
            _on.visible = true;
            if(_onT != null)
            {
               _onT.visible = true;
            }
         }
         else
         {
            _on.visible = false;
            if(_onT != null)
            {
               _onT.visible = false;
            }
            _off.visible = true;
            if(_offT != null)
            {
               _offT.visible = true;
            }
         }
      }
      
      override public function render() : void
      {
         super.render();
         if(_off != null && _off.exists && _off.visible)
         {
            _off.render();
         }
         if(_on != null && _on.exists && _on.visible)
         {
            _on.render();
         }
         if(_offT != null)
         {
            if(_offT != null && _offT.exists && _offT.visible)
            {
               _offT.render();
            }
            if(_onT != null && _onT.exists && _onT.visible)
            {
               _onT.render();
            }
         }
      }
      
      public function switchOff() : void
      {
         _onToggle = false;
      }
      
      public function on() : Boolean
      {
         return _onToggle;
      }
      
      private function updatePositions() : void
      {
         _off.x = x;
         _off.y = y;
         if(_offT)
         {
            _offT.x = _offTO.x + x;
            _offT.y = _offTO.y + y;
         }
         _on.x = x;
         _on.y = y;
         if(_onT)
         {
            _onT.x = _onTO.x + x;
            _onT.y = _onTO.y + y;
         }
      }
      
      public function switchOn() : void
      {
         _onToggle = true;
      }
   }
}

