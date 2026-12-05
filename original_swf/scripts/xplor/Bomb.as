package xplor
{
   import org.flixel.FlxCore;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class Bomb extends FlxSprite
   {
      
      private var LaserImage:Class = Bomb_LaserImage;
      
      protected var shootSnd:Class = Bomb_shootSnd;
      
      protected var hitSnd:Class = Bomb_hitSnd;
      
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
      
      override public function hitCeiling(param1:FlxCore = null) : Boolean
      {
         hurt(0);
         FlxG.play(hitSnd,Xplor.FX_VOL);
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
      
      override public function hitFloor(param1:FlxCore = null) : Boolean
      {
         hurt(0);
         FlxG.play(hitSnd,Xplor.FX_VOL);
         return true;
      }
      
      override public function hitWall(param1:FlxCore = null) : Boolean
      {
         hurt(0);
         FlxG.play(hitSnd,Xplor.FX_VOL);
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
         FlxG.play(shootSnd,Xplor.FX_VOL);
         play("shoot");
      }
   }
}

