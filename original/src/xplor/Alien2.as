package xplor
{
   import compat.*;
   import org.flixel.OldCore;
   import org.flixel.FlxEmitter;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class Alien2 extends OldSprite
   {
      
      protected static const SPEED:Number = 20;
      
      protected static const HEALTH:int = 1;
      
      protected var BlastImage:String = "/_assets/52.png";
      
      protected var dieSnd:String = "/_assets/13_xplor.Alien2_dieSnd_xplor.Alien2_dieSnd.mp3";
      
      protected var boom:FlxEmitter;
      
      protected var AlienImage:String = "/_assets/49_xplor.Alien2_AlienImage.png";
      
      protected var map:Array;
      
      protected var hitSnd:String = "/_assets/14_xplor.Alien2_hitSnd_xplor.Alien2_hitSnd.mp3";
      
      public function Alien2(param1:int, param2:int, param3:Array)
      {
         super(AlienImage,param1 * 16,param2 * 16,true,true);
         this.map = param3;
         addAnimation("float",[0,1,2,3],16,true);
         play("float");
         health = HEALTH;
         velocity.y = SPEED;
         boom = FlxG.state.add(new OldEmitter(0,0,10,10,null,-1,-60,60,-60,60,-720,720,10,0,BlastImage,8,true)) as FlxEmitter;
      }
      
      override public function hitCeiling(param1:OldCore = null) : Boolean
      {
         this.velocity.y = SPEED;
         if(Math.random() < 0.5)
         {
            this.facing = LEFT;
         }
         else
         {
            this.facing = RIGHT;
         }
         return true;
      }
      
      override public function hurt(param1:Number) : void
      {
         super.hurt(param1);
         if(dead)
         {
            Version.GetKill();
            FlxG.play(dieSnd, Xplor.FX_VOL, false, false);
            boom.x = x + width / 2;
            boom.y = y + height / 2;
            boom.restart();
            return;
         }
         FlxG.play(hitSnd, Xplor.FX_VOL, false, false);
         velocity.y = -velocity.y;
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         var _loc2_:int = 0;
         super.update();
      }
      
      override public function hitFloor(param1:OldCore = null) : Boolean
      {
         this.velocity.y = -SPEED;
         if(Math.random() < 0.5)
         {
            this.facing = LEFT;
         }
         else
         {
            this.facing = RIGHT;
         }
         return true;
      }
   }
}

