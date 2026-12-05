package compat
{
   import org.flixel.FlxSprite;
   import flash.display.BitmapData;
   import flash.geom.Point;

   /* Flixel 1.x FlxBlock: fields and constructor; the port keeps the old tile rect list. */
   public class OldBlock extends FlxSprite
   {
      protected var _rects:Array;
      protected var _p:Point;
      protected var _tileSize:uint;

      public function OldBlock(X:int, Y:int, Width:uint, Height:uint,
         Graphic:Class = null, Empties:uint = 0)
      {
         super(X, Y, null);
         width = Width;
         height = Height;
         if (Graphic != null)
         {
            _pixels = FlxG.addBitmap(Graphic, false, false, null);
            _rects = [];
            _p = new Point();
            _tileSize = _pixels.height;
            var cols:uint = Math.ceil(Width / _tileSize);
            var rows:uint = Math.ceil(Height / _tileSize);
            width = cols * _tileSize;
            height = rows * _tileSize;
         }
      }
   }
}

