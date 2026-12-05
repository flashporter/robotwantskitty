package xplor
{
   import org.flixel.FlxGame;
   
   [SWF(width="640", height="480", backgroundColor="#000000", frameRate="30")]
   public class Xplor extends FlxGame
   {
      
      public static const FX_VOL:Number = 0.7;
      
      public function Xplor()
      {
         super(320,240,LogoState,2,4278190080,false);
         useDefaultHotKeys = true;
      }
   }
}

