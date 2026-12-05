package xplor
{
   import compat.*;
   import org.flixel.*;
   
   public class Player extends OldSprite
   {
      
      protected static const PLAYER_RUN_SPEED:int = 80;
      
      protected static const GRAVITY_ACCELERATION:Number = 420;
      
      protected static const JUMP_ACCELERATION:Number = 200;
      
      protected static const POWER_JUMP:int = 0;
      
      protected static const POWER_SHOOT:int = 1;
      
      protected static const POWER_DOUBLEJUMP:int = 2;
      
      protected static const POWER_ROCKET:int = 3;
      
      protected static const POWER_DASH:int = 4;
      
      protected static const POWER_REDKEY:int = 5;
      
      protected static const POWER_BLUKEY:int = 6;
      
      protected static const POWER_GRNKEY:int = 7;
      
      protected static const POWER_RAPID:int = 8;
      
      protected static const POWER_MISSILE:int = 9;
      
      protected var dashed:Boolean;
      
      public var rocketTime:Number;
      
      protected var doubleTapDir:int;
      
      protected var dieSnd:String = "/_assets/16_xplor.Player_dieSnd_xplor.Player_dieSnd.mp3";
      
      private const mapWidth:int = 188;
      
      protected var missiles:Array;
      
      protected var powers:Array;
      
      protected var timeToDoubleTap:Number;
      
      protected var dashTime:Number;
      
      protected var startx:int;
      
      protected var starty:int;
      
      protected var jumpSnd:String = "/_assets/17_xplor.Player_jumpSnd_xplor.Player_jumpSnd.mp3";
      
      protected var map:FlxTilemap;
      
      protected var reload:Number;
      
      protected var PlayerImage:String = "/_assets/34.png";
      
      private const mapHeight:int = 84;
      
      protected var powerupSnd:String = "/_assets/19_xplor.Player_powerupSnd_xplor.Player_powerupSnd.mp3";
      
      protected var bullets:Array;
      
      protected var doorSnd:String = "/_assets/15_xplor.Player_doorSnd_xplor.Player_doorSnd.mp3";
      
      protected var rocketSnd:String = "/_assets/18_xplor.Player_rocketSnd_xplor.Player_rocketSnd.mp3";
      
      protected var jet:JetFire;
      
      protected var airjump:int;
      
      public function Player(param1:int, param2:int, param3:FlxTilemap, param4:Array, param5:Array)
      {
         startx = param1 * 16;
         starty = param2 * 16;
         this.map = param3;
         super(PlayerImage,param1 * 16,param2 * 16,true,true);
         this.offset.x = 4;
         this.offset.y = 2;
         this.width = 8;
         this.height = 14;
         drag.x = PLAYER_RUN_SPEED * 8;
         acceleration.y = GRAVITY_ACCELERATION;
         maxVelocity.x = PLAYER_RUN_SPEED;
         maxVelocity.y = 1200;
         addAnimation("idle",[0],15,true);
         addAnimation("run",[1,2],8,true);
         addAnimation("jump",[3],1,true);
         addAnimation("duck",[4],0,true);
         addAnimation("dash",[5],0,true);
         addAnimation("rocket",[6],0,true);
         powers = new Array();
         this.bullets = param4;
         this.missiles = param5;
         reload = 0;
         airjump = 0;
         timeToDoubleTap = 0;
         dashTime = 0;
         dashed = false;
         rocketTime = 0;
         this.jet = FlxG.state.add(new JetFire(this)) as JetFire;
         jet.visible = false;
      }
      
      override public function hitWall(param1:OldCore = null) : Boolean
      {
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         if(dashTime)
         {
            dashTime = 0;
         }
         if(facing == RIGHT)
         {
            _loc2_ = (x + 8) / 16;
         }
         else
         {
            _loc2_ = (x - 8) / 16;
         }
         _loc3_ = (y + 8) / 16;
         if(map.getTile(_loc2_,_loc3_) == 55 && powers[POWER_REDKEY] == 1)
         {
            map.setTile(_loc2_,_loc3_,0);
            _loc4_ = 1;
            while(_loc4_ > 0 && map.getTile(_loc2_,_loc3_ - _loc4_) == 55)
            {
               map.setTile(_loc2_,_loc3_ - _loc4_,0);
               _loc4_++;
            }
            _loc4_ = 1;
            while(_loc3_ + _loc4_ < mapHeight && map.getTile(_loc2_,_loc3_ + _loc4_) == 55)
            {
               map.setTile(_loc2_,_loc3_ + _loc4_,0);
               _loc4_++;
            }
            FlxG.play(doorSnd, Xplor.FX_VOL, false, false);
         }
         if(map.getTile(_loc2_,_loc3_) == 56 && powers[POWER_GRNKEY] == 1)
         {
            map.setTile(_loc2_,_loc3_,0);
            _loc4_ = 1;
            while(_loc4_ > 0 && map.getTile(_loc2_,_loc3_ - _loc4_) == 56)
            {
               map.setTile(_loc2_,_loc3_ - _loc4_,0);
               _loc4_++;
            }
            _loc4_ = 1;
            while(_loc3_ + _loc4_ < mapHeight && map.getTile(_loc2_,_loc3_ + _loc4_) == 56)
            {
               map.setTile(_loc2_,_loc3_ + _loc4_,0);
               _loc4_++;
            }
            FlxG.play(doorSnd, Xplor.FX_VOL, false, false);
         }
         if(map.getTile(_loc2_,_loc3_) == 57 && powers[POWER_BLUKEY] == 1)
         {
            map.setTile(_loc2_,_loc3_,0);
            _loc4_ = 1;
            while(_loc4_ > 0 && map.getTile(_loc2_,_loc3_ - _loc4_) == 57)
            {
               map.setTile(_loc2_,_loc3_ - _loc4_,0);
               _loc4_++;
            }
            _loc4_ = 1;
            while(_loc3_ + _loc4_ < mapHeight && map.getTile(_loc2_,_loc3_ + _loc4_) == 57)
            {
               map.setTile(_loc2_,_loc3_ + _loc4_,0);
               _loc4_++;
            }
            FlxG.play(doorSnd, Xplor.FX_VOL, false, false);
         }
         super.hitWall(param1);
         return true;
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         var _loc4_:Missile = null;
         var _loc5_:int = 0;
         var _loc6_:Laser = null;
         if(timeToDoubleTap > 0)
         {
            timeToDoubleTap -= FlxG.elapsed;
            if(timeToDoubleTap < 0)
            {
               timeToDoubleTap = 0;
            }
         }
         if(dashTime > 0)
         {
            velocity.y = 0;
            if(facing == LEFT)
            {
               velocity.x = -400;
            }
            else
            {
               velocity.x = 400;
            }
            dashTime -= FlxG.elapsed;
            if(dashTime < 0)
            {
               dashTime = 0;
            }
         }
         else
         {
            maxVelocity.x = PLAYER_RUN_SPEED;
         }
         if(reload)
         {
            reload -= FlxG.elapsed;
            if(reload < 0)
            {
               reload = 0;
            }
         }
         if(rocketTime > 0)
         {
            velocity.y = -JUMP_ACCELERATION * 2;
            rocketTime -= FlxG.elapsed;
            if(rocketTime <= 0)
            {
               rocketTime = 0;
               jet.visible = false;
            }
         }
         acceleration.x = 0;
         if(FlxG.keys.DOWN && velocity.y == 0)
         {
            play("duck");
            if((FlxG.keys.justPressed("UP") || FlxG.keys.justPressed("C") || FlxG.keys.justPressed("Z")) && dashTime == 0)
            {
               if(powers[POWER_ROCKET] == 1)
               {
                  velocity.y = -JUMP_ACCELERATION * 2;
                  rocketTime = 0.5;
                  FlxG.play(rocketSnd, Xplor.FX_VOL, false, false);
                  jet.visible = true;
                  play("rocket");
               }
               else if(powers[POWER_JUMP] == 1)
               {
                  velocity.y = -JUMP_ACCELERATION;
                  FlxG.play(jumpSnd, Xplor.FX_VOL, false, false);
               }
            }
            if(FlxG.keys.X && powers[POWER_MISSILE] == 1 && reload == 0)
            {
               reload = 0.5;
               for each(_loc4_ in missiles)
               {
                  if(_loc4_.exists == false)
                  {
                     _loc4_.shoot(x,y - 8,0,-80);
                     break;
                  }
               }
            }
         }
         else
         {
            if(powers[POWER_DASH] == 1 && FlxG.keys.justPressed("C") && dashTime == 0 && dashed == false && rocketTime == 0)
            {
               if(facing == LEFT)
               {
                  velocity.x = -400;
               }
               else
               {
                  velocity.x = 400;
               }
               velocity.y = 0;
               maxVelocity.x = 400;
               dashTime = 1;
               FlxG.play(rocketSnd, Xplor.FX_VOL, false, false);
               airjump = 1;
               dashed = true;
            }
            if(dashTime == 0)
            {
               if(FlxG.keys.LEFT)
               {
                  facing = LEFT;
                  acceleration.x = -drag.x;
               }
               else if(FlxG.keys.RIGHT)
               {
                  facing = RIGHT;
                  acceleration.x = drag.x;
               }
            }
            if(FlxG.keys.X)
            {
               if(powers[POWER_SHOOT] == 1 && reload == 0)
               {
                  if(facing == LEFT)
                  {
                     _loc5_ = -180;
                  }
                  else
                  {
                     _loc5_ = 180;
                  }
                  reload = 0.3;
                  if(powers[POWER_RAPID] == 1)
                  {
                     reload = 0.1;
                  }
                  for each(_loc6_ in bullets)
                  {
                     if(_loc6_.exists == false)
                     {
                        _loc6_.shoot(x,y,_loc5_,0);
                        break;
                     }
                  }
               }
            }
            if(FlxG.keys.justPressed("Z") || FlxG.keys.justPressed("Y") || FlxG.keys.justPressed("UP"))
            {
               if(powers[POWER_JUMP] == 1 && !velocity.y)
               {
                  velocity.y = -JUMP_ACCELERATION;
                  FlxG.play(jumpSnd, Xplor.FX_VOL, false, false);
               }
               else if(powers[POWER_DOUBLEJUMP] == 1 && airjump == 0)
               {
                  airjump = 1;
                  FlxG.play(jumpSnd, Xplor.FX_VOL, false, false);
                  velocity.y = -JUMP_ACCELERATION;
               }
            }
            if(velocity.y == 0)
            {
               if(velocity.x == 0)
               {
                  play("idle");
               }
               else
               {
                  play("run");
               }
            }
            else
            {
               play("jump");
            }
         }
         _loc2_ = (x + 7) / 16;
         _loc3_ = (y + 7) / 16;
         if(map.getTile(_loc2_,_loc3_) == 4)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_JUMP] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"Press Z to jump!");
         }
         if(map.getTile(_loc2_,_loc3_) == 5)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_SHOOT] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"Press X to fire deadly lazorz!");
         }
         if(map.getTile(_loc2_,_loc3_) >= 16 && map.getTile(_loc2_,_loc3_) <= 23)
         {
            Die();
         }
         if(map.getTile(_loc2_,_loc3_) == 7)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_DOUBLEJUMP] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"Now you can double-jump!");
         }
         if(map.getTile(_loc2_,_loc3_) == 8)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_ROCKET] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"Hold down and press C to rocket skyward!");
         }
         if(map.getTile(_loc2_,_loc3_) == 9)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_DASH] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"Press C to rocket at ludicrous speed!");
         }
         if(map.getTile(_loc2_,_loc3_) == 11)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_REDKEY] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"This is not a boxing glove.");
         }
         if(map.getTile(_loc2_,_loc3_) == 12)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_GRNKEY] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"You can open Green Gates now!");
         }
         if(map.getTile(_loc2_,_loc3_) == 13)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_BLUKEY] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"WHAT COULD THIS POSSIBLY DO!?!?!");
         }
         if(map.getTile(_loc2_,_loc3_) == 15)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_RAPID] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"Hold X to ANNIHILATE.");
         }
         if(map.getTile(_loc2_,_loc3_) == 25)
         {
            map.setTile(_loc2_,_loc3_,0);
            powers[POWER_MISSILE] = 1;
            FlxG.play(powerupSnd, Xplor.FX_VOL, false, false);
            PlayState(FlxG.state).SetHelp(x,y,"Press X while ducking to fire missiles that smash red bricks.");
         }
         if(map.getTile(_loc2_,_loc3_) == 30)
         {
            if(map.getTile(int(startx / 16),int(starty / 16)) == 31)
            {
               map.setTile(int(startx / 16),int(starty / 16),30);
            }
            startx = _loc2_ * 16;
            starty = _loc3_ * 16;
            map.setTile(_loc2_,_loc3_,31);
            PlayState(FlxG.state).SetHelp(x,y,"Robot Pattern Encoded!");
         }
         if(velocity.y != 0 && dashTime == 0 && rocketTime == 0)
         {
            play("jump");
         }
         else if(dashTime)
         {
            play("dash");
         }
         else if(rocketTime)
         {
            play("rocket");
         }
         super.update();
      }
      
      override public function hitFloor(param1:OldCore = null) : Boolean
      {
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         velocity.y = 0;
         airjump = 0;
         if(dashTime == 0)
         {
            dashed = false;
         }
         _loc2_ = (x + 8) / 16;
         _loc3_ = (y + 20) / 16;
         var _loc4_:int = int(map.getTile(_loc2_,_loc3_));
         if(_loc4_ >= 58 && _loc4_ <= 62)
         {
            PlayState(FlxG.state).SetMusic(1);
         }
         else if(_loc4_ >= 50 && _loc4_ <= 54)
         {
            PlayState(FlxG.state).SetMusic(0);
         }
         else if(_loc4_ >= 63 && _loc4_ <= 66)
         {
            PlayState(FlxG.state).SetMusic(2);
         }
         return true;
      }
      
      public function Die() : void
      {
         x = startx;
         y = starty;
         velocity.x = 0;
         velocity.y = 0;
         ++Version.deaths;
         dashTime = 0;
         rocketTime = 0;
         jet.visible = false;
         play("idle");
         FlxG.play(dieSnd, Xplor.FX_VOL, false, false);
         ;;
         PlayState(FlxG.state).clock = PlayState(FlxG.state).clock + 20;
      }
   }
}

