package compat
{
   import org.flixel.FlxButton;
   import org.flixel.FlxText;

   /* Flixel 1.x button: the engine's FlxButton with the label text taken from
      the FlxText the game passes (the old FlxButton added that object itself). */
   public class OldButton extends FlxButton
   {
      public function OldButton(X:Number, Y:Number, Up:*, Callback:Function,
         Down:* = null, Label:* = null, Label2:* = null)
      {
         var text:String = "";
         if(Label != null)
            text = (Label as FlxText).text;
         super(X, Y, text, Callback);
      }
   }
}
