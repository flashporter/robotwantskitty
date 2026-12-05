package compat
{
   import org.flixel.FlxSprite;

   /* Flixel 1.x FlxCore: position/size base used by Sequence and CraneTrigger. */
   public class OldCore extends FlxSprite
   {
      public function OldCore(X:Number = 0, Y:Number = 0, Width:uint = 0, Height:uint = 0)
      {
         super(X, Y, null);
         width = Width;
         height = Height;
      }
   }
}
