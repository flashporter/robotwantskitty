package xplor
{
   import org.flixel.FlxSprite;
   
   public class Kitty extends FlxSprite
   {
      
      protected var KittyImage:Class = Kitty_KittyImage;
      
      public function Kitty(param1:int, param2:int)
      {
         super(KittyImage,param1 * 16,param2 * 16,true,true);
         addAnimation("idle",[0,1,0,2],4,true);
         play("idle");
      }
   }
}

