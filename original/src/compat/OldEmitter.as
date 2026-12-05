package compat
{
   import org.flixel.FlxEmitter;
   import flash.geom.Point;

   /* Flixel 1.x emitter constructor (speed/rotation ranges). */
   public class OldEmitter extends FlxEmitter
   {
      public var minVelocity:Point;
      public var maxVelocity:Point;
      public var _particle:Class;
      public var _layer:*;

      public function OldEmitter(X:Number, Y:Number, Width:Number, Height:Number,
         Particles:Array = null, Gravity:Number = 0, MinX:Number = -100, MaxX:Number = 100,
         MinY:Number = -100, MaxY:Number = 100, MinRot:Number = -360, MaxRot:Number = 360,
         Life:Number = 500, Fade:Number = 0, Particle:Class = null, Quantity:uint = 0,
         Baked:Boolean = false, Layer:* = null)
      {
         super(X, Y, Particles != null ? Particles.length : Quantity);
         minVelocity = new Point(MinX, MinY);
         maxVelocity = new Point(MaxX, MaxY);
         _particle = Particle;
         _layer = Layer;
      }
   }
}
