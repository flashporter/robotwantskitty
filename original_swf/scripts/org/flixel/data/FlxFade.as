package org.flixel.data
{
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class FlxFade extends FlxSprite
   {
      
      protected var _delay:Number;
      
      protected var _helper:Number;
      
      protected var _complete:Function;
      
      public function FlxFade()
      {
         super(null,0,0,false,false,FlxG.width,FlxG.height,0,true);
         scrollFactor.x = 0;
         scrollFactor.y = 0;
         visible = false;
      }
      
      public function restart(param1:uint = 0, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         if(param2 == 0)
         {
            visible = false;
            return;
         }
         if(!param4 && visible)
         {
            return;
         }
         draw(new FlxSprite(null,0,0,false,false,width,height,param1),0,0);
         _delay = param2;
         _complete = param3;
         _helper = 0;
         alpha = 0;
         visible = true;
      }
      
      override public function update() : void
      {
         if(visible && alpha != 1)
         {
            _helper += FlxG.elapsed / _delay;
            alpha = _helper;
            if(alpha >= 1)
            {
               alpha = 1;
               if(_complete != null)
               {
                  _complete();
               }
            }
         }
      }
   }
}

