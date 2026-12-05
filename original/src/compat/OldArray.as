package compat
{
   /* Flixel 1.x FlxArray helpers that do not exist on a plain Array. */
   public class OldArray
   {
      public static function getRandom(a:Array):Object
      {
         if (a == null || a.length == 0) return null;
         return a[int(Math.random() * a.length)];
      }
   }
}
