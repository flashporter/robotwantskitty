package compat
{
   import org.flixel.FlxText;

   /* Flixel 1.37 text constructor: (x, y, width, text, color, font, size, align). */
   public class OldText extends FlxText
   {
      public function OldText(X:Number, Y:Number, Width:uint,
         Text:String = "", Color:uint = 0xffffff, Font:String = null,
         Size:uint = 8, Align:String = null)
      {
         super(X, Y, Width, Text, false);
         setFormat(Font, Size, Color, Align, 0);
      }
   }
}
