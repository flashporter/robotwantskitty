package xplor
{
   import org.flixel.*;
   
   public class Alien extends FlxSprite
   {
      
      protected static const SPEED:Number = 20;
      
      protected static const HEALTH:int = 3;
      
      protected var BlastImage:Class = Alien_BlastImage;
      
      protected var dieSnd:Class = Alien_dieSnd;
      
      private const mapHeight:int = 84;
      
      protected var boom:FlxEmitter;
      
      private const mapWidth:int = 188;
      
      protected var AlienImage:Class = Alien_AlienImage;
      
      protected var hitSnd:Class = Alien_hitSnd;
      
      protected var map:Array;
      
      public function Alien(param1:int, param2:int, param3:Array)
      {
         super(AlienImage,param1 * 16,param2 * 16,true,true);
         this.map = param3;
         addAnimation("walk",[0,1,2,3],12,true);
         play("walk");
         health = HEALTH;
         velocity.x = SPEED;
         boom = FlxG.state.add(new FlxEmitter(0,0,10,10,null,-1,-60,60,-60,60,-720,720,10,0,BlastImage,8,true)) as FlxEmitter;
      }
      
      override public function hitWall(param1:FlxCore = null) : Boolean
      {
         this.velocity.x = -this.velocity.x;
         if(velocity.x > 0)
         {
            facing = RIGHT;
         }
         else
         {
            facing = LEFT;
         }
         return true;
      }
      
      override public function hurt(param1:Number) : void
      {
         super.hurt(param1);
         if(dead)
         {
            Version.GetKill();
            FlxG.play(dieSnd,Xplor.FX_VOL);
            boom.x = x + width / 2;
            boom.y = y + height / 2;
            boom.restart();
            return;
         }
         FlxG.play(hitSnd,Xplor.FX_VOL);
         velocity.x = -velocity.x;
         if(velocity.x > 0)
         {
            facing = RIGHT;
         }
         else
         {
            facing = LEFT;
         }
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         var _loc2_:int = 0;
         super.update();
         _loc1_ = this.x + 8 + velocity.x / 5;
         _loc2_ = this.y + 16;
         _loc1_ /= 16;
         _loc2_ /= 16;
         if(map[_loc1_ + _loc2_ * mapWidth] < 50)
         {
            velocity.x = -velocity.x;
         }
         if(velocity.x > 0)
         {
            facing = RIGHT;
         }
         else
         {
            facing = LEFT;
         }
      }
   }
}

