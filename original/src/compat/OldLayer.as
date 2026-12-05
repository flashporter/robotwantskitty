package compat
{
   import org.flixel.FlxGroup;

   /* Flixel 1.x FlxLayer: a group that draws its members. */
   public class OldLayer extends FlxGroup
   {
      public function OldLayer()
      {
         super();
      }

      public function add(o:*):* { return super.add(o); }
      public function update():void { super.update(); }
      public function destroy():void { super.destroy(); }
      public function render():void { draw(); }
   }
}
