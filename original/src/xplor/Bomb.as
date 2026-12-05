package xplor
{
   import compat.*;
   import org.flixel.OldCore;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class Bomb extends OldSprite
   {
      
      private var LaserImage:String = "/_assets/50.png";
      
      protected var shootSnd:String = "/_assets/32_xplor.Bomb_shootSnd_xplor.Bomb_shootSnd.mp3";
      
      protected var hitSnd:String = "/_assets/31_xplor.Bomb_hitSnd_xplor.Bomb_hitSnd.mp3";
      
      public function Bomb()
      {
         super(LaserImage,0,0,true,true);
         exists = false;
         addAnimation("shoot",[1,2,3,2],30,true);
         addAnimation("pop",[1,2,3],50,false);
      }
      
      override public function update() : void
      {
         acceleration.y = 420;
         if(dead && finished)
         {
            exists = false;
         }
         else
         {
            super.update();
         }
      }
      
      override public function hitCeiling(param1:OldCore = null) : Boolean
      {
         hurt(0);
         FlxG.play(hitSnd, Xplor.FX_VOL, false, false);
         return true;
      }
      
      override public function hurt(param1:Number) : void
      {
         if(dead)
         {
            return;
         }
         velocity.x = 0;
         velocity.y = 0;
         dead = true;
         play("pop");
      }
      
      override public function hitFloor(param1:OldCore = null) : Boolean
      {
         hurt(0);
         FlxG.play(hitSnd, Xplor.FX_VOL, false, false);
         return true;
      }
      
      override public function hitWall(param1:OldCore = null) : Boolean
      {
         hurt(0);
         FlxG.play(hitSnd, Xplor.FX_VOL, false, false);
         return true;
      }
      
      public function shoot(param1:int, param2:int, param3:int, param4:int) : void
      {
         super.reset(param1,param2);
         velocity.x = param3;
         velocity.y = param4;
         if(velocity.x > 0)
         {
            facing = RIGHT;
         }
         else
         {
            facing = LEFT;
         }
         FlxG.play(shootSnd, Xplor.FX_VOL, false, false);
         play("shoot");
      }
   }
}

