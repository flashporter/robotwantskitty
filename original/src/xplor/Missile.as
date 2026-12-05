package xplor
{
   import compat.*;
   import org.flixel.OldCore;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   import org.flixel.FlxTilemap;
   
   public class Missile extends OldSprite
   {
      
      protected var shootSnd:String = "/_assets/21_xplor.Missile_shootSnd_xplor.Missile_shootSnd.mp3";
      
      private var missileImage:String = "/_assets/53_xplor.Missile_missileImage.png";
      
      protected var hitSnd:String = "/_assets/20_xplor.Missile_hitSnd_xplor.Missile_hitSnd.mp3";
      
      protected var map:FlxTilemap;
      
      public function Missile(param1:FlxTilemap)
      {
         super(missileImage,0,0,true,false);
         this.offset.x = 4;
         this.offset.y = 0;
         this.width = 8;
         this.height = 13;
         this.map = param1;
         exists = false;
         addAnimation("shoot",[0,1],10,true);
         addAnimation("pop",[2,3],30,false);
      }
      
      override public function hitCeiling(param1:OldCore = null) : Boolean
      {
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         var _loc5_:int = 0;
         _loc2_ = (x + 8) / 16;
         _loc3_ = (y + 8) / 16;
         _loc4_ = _loc2_ - 1;
         while(_loc4_ <= _loc2_ + 1)
         {
            _loc5_ = _loc3_ - 1;
            while(_loc5_ <= _loc3_ + 1)
            {
               if(map.getTile(_loc4_,_loc5_) == 66)
               {
                  map.setTile(_loc4_,_loc5_,0);
               }
               _loc5_++;
            }
            _loc4_++;
         }
         hurt(0);
         FlxG.play(hitSnd, Xplor.FX_VOL, false, false);
         return true;
      }
      
      override public function update() : void
      {
         acceleration.y = -160;
         if(dead && finished)
         {
            exists = false;
         }
         else
         {
            super.update();
         }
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
         FlxG.play(shootSnd, Xplor.FX_VOL, false, false);
         play("shoot");
      }
   }
}

