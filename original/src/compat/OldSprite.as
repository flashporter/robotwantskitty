package compat
{
   import org.flixel.FlxSprite;
   import org.flixel.FlxG;
   import flash.display.BitmapData;

   /* Flixel 1.x sprite constructor: (Graphic, X, Y, Animated, Reverse, Width, Height, Color). */
   public class OldSprite extends FlxSprite
   {
      public function OldSprite(Graphic:Class = null, X:Number = 0, Y:Number = 0,
         Animated:Boolean = false, Reverse:Boolean = false,
         Width:uint = 0, Height:uint = 0, Color:uint = 0)
      {
         super(X, Y, null);
         if (Graphic != null)
         {
            pixels = FlxG.addBitmap(Graphic, Reverse, false, null);
            if (Width == 0)
               Width = Animated ? pixels.height : pixels.width;
            if (Height == 0)
               Height = Animated ? Width : pixels.height;
            width = frameWidth = Width;
            height = frameHeight = Height;
            resetHelpers();
         }
         else if (Width > 0 && Height > 0)
         {
            pixels = new BitmapData(Width, Height, true, Color);
            width = frameWidth = Width;
            height = frameHeight = Height;
            resetHelpers();
         }
      }

      /* Flixel 1.x collision callbacks; Canabalt's Player/Obstacle override them. */
      public function hitWall(param1:OldCore = null):Boolean { return false; }
      public function hitFloor(param1:OldCore = null):Boolean { return false; }
      public function hitCeiling(param1:OldCore = null):Boolean { return false; }
   }
}
