package xplor
{
   import org.flixel.FlxEmitter;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class Drip extends FlxSprite
   {
      
      protected static const SPEED:Number = 20;
      
      protected static const HEALTH:int = 4;
      
      protected var player:Player;
      
      protected var BlastImage:Class = Drip_BlastImage;
      
      protected var dieSnd:Class = Drip_dieSnd;
      
      protected var boom:FlxEmitter;
      
      protected var bombs:Array;
      
      protected var AlienImage:Class = Drip_AlienImage;
      
      protected var reload:Number;
      
      protected var map:Array;
      
      protected var hitSnd:Class = Drip_hitSnd;
      
      public function Drip(param1:int, param2:int, param3:Array, param4:Array, param5:Player)
      {
         super(AlienImage,param1 * 16,param2 * 16,true,true);
         this.player = param5;
         this.bombs = param4;
         this.map = param3;
         addAnimation("wiggle",[0,1,2,1,0,1,3,1],10,true);
         play("wiggle");
         health = HEALTH;
         reload = 0;
         boom = FlxG.state.add(new FlxEmitter(0,0,10,10,null,-1,-60,60,-60,60,-720,720,10,0,BlastImage,8,true)) as FlxEmitter;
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
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         var _loc2_:int = 0;
         var _loc3_:Bomb = null;
         if(player.x < x - 240 || player.x > x + 240 || player.y < y - 180 || player.y > y + 180)
         {
            return;
         }
         if(reload)
         {
            reload -= FlxG.elapsed;
            if(reload < 0)
            {
               reload = 0;
            }
         }
         _loc1_ = x + width / 2 - 4;
         _loc2_ = y + height / 2;
         super.update();
         if(reload == 0)
         {
            reload = 1;
            for each(_loc3_ in bombs)
            {
               if(_loc3_.exists == false)
               {
                  _loc3_.shoot(_loc1_,_loc2_,0,100);
                  break;
               }
            }
         }
      }
   }
}

