package compat
{
   import org.flixel.FlxTilemap;

   /* Flixel 1.x tilemap: the map is a CSV string + a tile sheet. The engine's
      FlxTilemap is built by loadMap(), and 1.x's 4th/5th arguments are the
      collide/draw indices in that order. create() is written in C
      (game/compat1.c, as2c --hand OldTilemap_create) because it also has to
      build the CSV string from the Array without an O(n^2) string concat. */
   public class OldTilemap
   {
      public static function create(Data:Array, Width:int, TileGraphic:Class,
         TileWidth:uint, CollideIndex:uint, DrawIndex:uint) : FlxTilemap
      {
         return null;
      }
   }
}
