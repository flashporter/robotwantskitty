package xplor
{
   import compat.*;
   import org.flixel.*;
   
   public class Boss extends OldSprite
   {
      
      protected static const SPEED:Number = 20;
      
      protected static const HEALTH:int = 50;
      
      protected var BlastImage:String = "/_assets/52.png";
      
      protected var maxReload:Number;
      
      protected var dieSnd:String = "/_assets/28_xplor.Boss_dieSnd_xplor.Boss_dieSnd.mp3";
      
      protected var boom:FlxEmitter;
      
      protected var player:Player;
      
      protected var bombs:Array;
      
      protected var AlienImage:String = "/_assets/68_xplor.Boss_AlienImage.png";
      
      protected var reload:Number;
      
      protected var map:Array;
      
      protected var hitSnd:String = "/_assets/27_xplor.Boss_hitSnd_xplor.Boss_hitSnd.mp3";
      
      public function Boss(param1:int, param2:int, param3:Array, param4:Array, param5:Player)
      {
         super(AlienImage,param1 * 16,param2 * 16,true,true);
         this.player = param5;
         this.bombs = param4;
         this.map = param3;
         addAnimation("chomp",[0,1,2,3,2,1],5,true);
         play("chomp");
         health = HEALTH;
         velocity.x = SPEED;
         acceleration.y = 420;
         this.offset.x = 0;
         this.offset.y = 28;
         this.width = 64;
         this.height = 34;
         reload = 0;
         maxReload = 1;
         boom = FlxG.state.add(new OldEmitter(0,28,64,34,null,-3,-60,60,-60,60,-720,720,10,0,BlastImage,30,true)) as FlxEmitter;
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         var _loc2_:int = 0;
         var _loc3_:Bomb = null;
         if(reload)
         {
            reload -= FlxG.elapsed;
            if(reload < 0)
            {
               reload = 0;
            }
         }
         _loc1_ = x + width / 2;
         _loc2_ = y + height / 2;
         super.update();
         if(reload == 0)
         {
            reload = maxReload;
            if(player.x < x - 240 || player.x > x + 240 || player.y < y - 180 || player.y > y + 180)
            {
               return;
            }
            for each(_loc3_ in bombs)
            {
               if(_loc3_.exists == false)
               {
                  _loc3_.shoot(_loc1_,_loc2_,-120,-200);
                  break;
               }
            }
            for each(_loc3_ in bombs)
            {
               if(_loc3_.exists == false)
               {
                  _loc3_.shoot(_loc1_,_loc2_,120,-200);
                  break;
               }
            }
         }
      }
      
      override public function hitWall(param1:OldCore = null) : Boolean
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
            if(Version.v == "Gameshed")
            {
               GameShedAchievement.ActivateAchievement(1889831162);
            }
            if(Version.v == "Kong")
            {
               TitleState.kong.kongregate.stats.submit("bossdead",1);
            }
            FlxG.play(dieSnd, Xplor.FX_VOL, false, false);
            boom.x = x + width / 2;
            boom.y = y + height / 2;
            boom.restart();
            return;
         }
         FlxG.play(hitSnd, Xplor.FX_VOL, false, false);
         this.velocity.x *= 1.05;
         maxReload *= 0.95;
      }
   }
}

