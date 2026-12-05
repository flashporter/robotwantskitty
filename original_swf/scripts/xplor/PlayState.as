package xplor
{
   import flash.display.Bitmap;
   import flash.net.*;
   import flash.utils.ByteArray;
   import org.flixel.*;
   
   public class PlayState extends FlxState
   {
      
      protected var song1Snd:Class = PlayState_song1Snd;
      
      public var clock:Number;
      
      protected var bombs:Array;
      
      private const mapHeight:int = 84;
      
      protected var missiles:Array;
      
      private const mapData:Class = PlayState_mapData;
      
      protected var helpTxt2:FlxText;
      
      protected var songStarted:Boolean;
      
      protected var enemies:Array;
      
      protected var helpTime:Number;
      
      protected var bullets:Array;
      
      protected var acidTime:Number;
      
      protected var logoBitmap:Bitmap;
      
      protected var money:uint;
      
      protected var songToPlay:int;
      
      private const mapWidth:int = 188;
      
      protected var song3Snd:Class = PlayState_song3Snd;
      
      protected var tileMap:FlxTilemap;
      
      protected var LogoImage:Class = PlayState_LogoImage;
      
      protected var songPlaying:int;
      
      protected var kitty:Kitty;
      
      protected var player:Player;
      
      protected var timeTxt:FlxText;
      
      protected var helpTxt:FlxText;
      
      protected var timeToMusicSwitch:Number;
      
      protected var song2Snd:Class = PlayState_song2Snd;
      
      protected var backMap:FlxTilemap;
      
      protected var acidList:Array;
      
      protected var TilesImage:Class = PlayState_TilesImage;
      
      protected var songs:Array;
      
      public function PlayState()
      {
         super();
         songs = new Array();
         songs[0] = new FlxSound();
         FlxSound(songs[0]).loadEmbedded(song1Snd,true);
         FlxSound(songs[0]).volume = 1;
         songs[1] = new FlxSound();
         FlxSound(songs[1]).loadEmbedded(song2Snd,true);
         FlxSound(songs[1]).volume = 0;
         songs[2] = new FlxSound();
         FlxSound(songs[2]).loadEmbedded(song3Snd,true);
         FlxSound(songs[2]).volume = 0;
         FlxSound(songs[0]).play();
         FlxSound(songs[1]).play();
         FlxSound(songs[2]).play();
         songToPlay = 0;
         songPlaying = 0;
         timeToMusicSwitch = 1;
         songStarted = false;
         enemies = new Array();
         bullets = new Array();
         bombs = new Array();
         missiles = new Array();
         acidTime = 0;
         clock = 0;
         money = 100;
         LoadMap();
         var _loc1_:int = 0;
         while(_loc1_ < 10)
         {
            missiles.push(this.add(new Missile(tileMap)));
            _loc1_++;
         }
         timeTxt = this.add(new FlxText(0,0,90,"0:00")) as FlxText;
         timeTxt.scrollFactor.x = 0;
         timeTxt.scrollFactor.y = 0;
         helpTxt = new FlxText(0,95,320,"Arrow keys to move!",16777215,null,8,"center");
         helpTxt.scrollFactor.x = 0;
         helpTxt.scrollFactor.y = 0;
         this.add(helpTxt);
         helpTxt2 = new FlxText(0,140,320,"Collect power-ups to jump, shoot, and more!",16777215,null,8,"center");
         helpTxt2.scrollFactor.x = 0;
         helpTxt2.scrollFactor.y = 0;
         this.add(helpTxt2);
         helpTime = -2;
         logoBitmap = new LogoImage() as Bitmap;
         logoBitmap.x = 640 - 160;
         logoBitmap.y = 0;
         FlxG._game.addChild(logoBitmap);
      }
      
      public function SetMusic(param1:int) : void
      {
         if(param1 != songToPlay)
         {
            songToPlay = param1;
            timeToMusicSwitch = 0;
         }
      }
      
      public function LoadMap() : void
      {
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         var _loc1_:ByteArray = new mapData() as ByteArray;
         var _loc2_:Array = new Array();
         acidList = new Array();
         _loc4_ = 0;
         while(_loc4_ < mapHeight)
         {
            _loc3_ = 0;
            while(_loc3_ < mapWidth)
            {
               _loc2_[_loc3_ + _loc4_ * mapWidth] = 26 + _loc3_ % 2 + 2 * (_loc4_ % 2);
               _loc3_++;
            }
            _loc4_++;
         }
         backMap = new FlxTilemap(FlxTilemap.arrayToCSV(_loc2_,mapWidth),TilesImage,16,50,1);
         backMap.scrollFactor.x = 0.5;
         backMap.scrollFactor.y = 0.5;
         this.add(backMap);
         var _loc5_:int = 0;
         while(_loc5_ < 20)
         {
            bullets.push(this.add(new Laser()));
            _loc5_++;
         }
         _loc5_ = 0;
         while(_loc5_ < 20)
         {
            bombs.push(this.add(new Bomb()));
            _loc5_++;
         }
         _loc1_.position = 0;
         _loc5_ = 0;
         while(_loc5_ < _loc1_.length)
         {
            _loc2_[_loc5_] = int(_loc1_.readUnsignedByte());
            _loc5_++;
         }
         tileMap = new FlxTilemap(FlxTilemap.arrayToCSV(_loc2_,mapWidth),TilesImage,16,50,1);
         this.add(tileMap);
         _loc3_ = 0;
         _loc4_ = 0;
         _loc5_ = 0;
         while(_loc5_ < _loc1_.length)
         {
            if(++_loc3_ == mapWidth)
            {
               _loc3_ = 0;
               _loc4_++;
            }
            if(_loc2_[_loc5_] == 255)
            {
               player = new Player(_loc5_ % mapWidth,_loc5_ / mapWidth,tileMap,bullets,missiles);
               this.add(player);
               FlxG.follow(player,2.5);
               _loc2_[_loc5_] = 0;
               tileMap.setTileByIndex(_loc5_,0);
            }
            if(_loc2_[_loc5_] == 254)
            {
               _loc2_[_loc5_] = 0;
               tileMap.setTileByIndex(_loc5_,0);
               kitty = new Kitty(_loc5_ % mapWidth,_loc5_ / mapWidth);
               this.add(kitty);
            }
            _loc5_++;
         }
         _loc3_ = 0;
         _loc4_ = 0;
         _loc5_ = 0;
         while(_loc5_ < _loc1_.length)
         {
            if(++_loc3_ == mapWidth)
            {
               _loc3_ = 0;
               _loc4_++;
            }
            if(_loc2_[_loc5_] == 6)
            {
               if(_loc5_ > mapWidth - 1 && _loc2_[_loc5_ - mapWidth] == 0)
               {
                  _loc2_[_loc5_] = 20;
               }
               else
               {
                  _loc2_[_loc5_] = 16;
               }
               acidList.push(_loc5_);
               tileMap.setTileByIndex(_loc5_,_loc2_[_loc5_]);
            }
            if(_loc2_[_loc5_] == 58)
            {
               if(IsYellow(_loc3_ - 1,_loc4_,_loc2_[_loc5_ - 1]) && IsYellow(_loc3_ + 1,_loc4_,_loc2_[_loc5_ + 1]) && IsYellow(_loc3_,_loc4_ - 1,_loc2_[_loc5_ - mapWidth]) && IsYellow(_loc3_,_loc4_ + 1,_loc2_[_loc5_ + mapWidth]) && IsYellow(_loc3_ - 1,_loc4_ - 1,_loc2_[_loc5_ - 1 - mapWidth]) && IsYellow(_loc3_ + 1,_loc4_ - 1,_loc2_[_loc5_ + 1 - mapWidth]) && IsYellow(_loc3_ - 1,_loc4_ + 1,_loc2_[_loc5_ - 1 + mapWidth]) && IsYellow(_loc3_ + 1,_loc4_ + 1,_loc2_[_loc5_ + 1 + mapWidth]))
               {
                  _loc2_[_loc5_] = 59 + _loc5_ % 2 + 2 * (_loc5_ / mapWidth % 2);
                  tileMap.setTileByIndex(_loc5_,_loc2_[_loc5_]);
               }
            }
            if(_loc2_[_loc5_] == 63)
            {
               _loc2_[_loc5_] = 63 + int(Math.random() * 3);
               tileMap.setTileByIndex(_loc5_,_loc2_[_loc5_]);
            }
            if(_loc2_[_loc5_] == 3)
            {
               _loc2_[_loc5_] = 0;
               tileMap.setTileByIndex(_loc5_,0);
               enemies.push(this.add(new Alien(_loc5_ % mapWidth,_loc5_ / mapWidth,_loc2_)));
            }
            if(_loc2_[_loc5_] == 10)
            {
               _loc2_[_loc5_] = 0;
               tileMap.setTileByIndex(_loc5_,0);
               enemies.push(this.add(new Alien2(_loc5_ % mapWidth,_loc5_ / mapWidth,_loc2_)));
            }
            if(_loc2_[_loc5_] == 24)
            {
               _loc2_[_loc5_] = 0;
               tileMap.setTileByIndex(_loc5_,0);
               enemies.push(this.add(new Drip(_loc5_ % mapWidth,_loc5_ / mapWidth,_loc2_,bombs,player)));
            }
            if(_loc2_[_loc5_] == 14)
            {
               _loc2_[_loc5_] = 0;
               tileMap.setTileByIndex(_loc5_,0);
               enemies.push(this.add(new Boss(_loc5_ % mapWidth,_loc5_ / mapWidth,_loc2_,bombs,player)));
            }
            if(_loc2_[_loc5_] == 50)
            {
               if(_loc5_ % 2 == 0 && _loc5_ % mapWidth < mapWidth - 1 && _loc2_[_loc5_ + 1] == 50 && _loc5_ / mapWidth < mapHeight - 1 && _loc2_[_loc5_ + mapWidth] == 50 && _loc2_[_loc5_ + mapWidth + 1] == 50)
               {
                  if(Math.random() < 0.5)
                  {
                     _loc2_[_loc5_] = 51;
                     _loc2_[_loc5_ + 1] = 52;
                     _loc2_[_loc5_ + mapWidth] = 53;
                     _loc2_[_loc5_ + mapWidth + 1] = 54;
                     tileMap.setTileByIndex(_loc5_,51);
                     tileMap.setTileByIndex(_loc5_ + 1,52);
                     tileMap.setTileByIndex(_loc5_ + mapWidth,53);
                     tileMap.setTileByIndex(_loc5_ + mapWidth + 1,54);
                  }
               }
            }
            _loc5_++;
         }
         FlxG.followAdjust(0,0);
         tileMap.follow();
      }
      
      private function MissileShotGuy(param1:FlxSprite, param2:FlxSprite) : void
      {
         param1.hurt(0);
         param2.hurt(20);
         if(param2.dead)
         {
            clock = clock - 1;
         }
      }
      
      public function SetHelp(param1:Number, param2:Number, param3:String) : void
      {
         helpTxt.alpha = 1;
         helpTxt.text = param3;
         helpTime = 0;
      }
      
      private function PlayerBumped(param1:FlxSprite, param2:FlxSprite) : void
      {
         Player(param2).Die();
      }
      
      public function TimeText() : void
      {
         var _loc1_:String = null;
         var _loc2_:int = 0;
         _loc2_ = int(clock);
         _loc1_ = int(_loc2_ / 60).toString();
         _loc1_ += ":";
         _loc2_ = int(clock) % 60;
         if(_loc2_ < 10)
         {
            _loc1_ += "0";
         }
         _loc1_ += _loc2_.toString();
         timeTxt.text = _loc1_;
      }
      
      override public function update() : void
      {
         var _loc2_:int = 0;
         super.update();
         timeToMusicSwitch += FlxG.elapsed;
         if(songToPlay != songPlaying)
         {
            if(timeToMusicSwitch >= 2)
            {
               timeToMusicSwitch = 0;
               songPlaying = songToPlay;
            }
         }
         var _loc1_:int = 0;
         while(_loc1_ < 3)
         {
            if(_loc1_ != songPlaying)
            {
               FlxSound(songs[_loc1_]).volume = FlxSound(songs[_loc1_]).volume - FlxG.elapsed;
            }
            else
            {
               FlxSound(songs[_loc1_]).volume = FlxSound(songs[_loc1_]).volume + FlxG.elapsed;
            }
            _loc1_++;
         }
         clock += FlxG.elapsed;
         helpTime += FlxG.elapsed;
         if(helpTime > 4)
         {
            helpTxt.alpha *= 0.95;
            helpTxt2.alpha *= 0.95;
         }
         TimeText();
         acidTime += FlxG.elapsed;
         while(acidTime >= 0.1)
         {
            acidTime -= 0.1;
            for each(_loc1_ in acidList)
            {
               _loc2_ = int(tileMap.getTile(_loc1_ % mapWidth,_loc1_ / mapWidth));
               if(_loc2_ >= 16 && _loc2_ <= 23)
               {
                  if(++_loc2_ == 20)
                  {
                     _loc2_ = 16;
                  }
                  if(_loc2_ == 24)
                  {
                     _loc2_ = 20;
                  }
                  tileMap.setTileByIndex(_loc1_,_loc2_);
               }
            }
         }
         tileMap.collide(player);
         tileMap.collideArray(enemies);
         tileMap.collideArray(bullets);
         tileMap.collideArray(missiles);
         tileMap.collideArray(bombs);
         FlxG.overlapArray(bombs,player,PlayerBumped);
         FlxG.overlapArrays(bullets,enemies,LaserShotGuy);
         FlxG.overlapArrays(missiles,enemies,MissileShotGuy);
         FlxG.overlapArray(enemies,player,PlayerBumped);
         if(Math.abs(player.x - kitty.x) < 30 && Math.abs(player.y - kitty.y) < 30)
         {
            FlxG.score = int(clock);
            FlxSound(songs[0]).destroy();
            FlxSound(songs[1]).destroy();
            FlxSound(songs[2]).destroy();
            FlxG._game.removeChild(logoBitmap);
            FlxG.switchState(WinState);
         }
         if(FlxG.keys.justPressed("R"))
         {
            FlxSound(songs[0]).destroy();
            FlxSound(songs[1]).destroy();
            FlxSound(songs[2]).destroy();
            FlxG._game.removeChild(logoBitmap);
            Version.kills = 0;
            Version.deaths = 0;
            FlxG.switchState(PlayState);
         }
         if(FlxG.mouse.x + FlxG.scroll.x > 320 - 80 && FlxG.mouse.y + FlxG.scroll.y < 16 && FlxG.mouse.justPressed())
         {
            navigateToURL(new URLRequest("http://maxgames.com"),"_blank");
         }
      }
      
      public function IsYellow(param1:int, param2:int, param3:int) : Boolean
      {
         return param1 < 0 || param2 < 0 || param1 > mapWidth - 1 || param2 > mapHeight - 1 || param3 >= 58 && param3 <= 62;
      }
      
      private function LaserShotGuy(param1:FlxSprite, param2:FlxSprite) : void
      {
         param1.hurt(0);
         param2.hurt(1);
         if(param2.dead)
         {
            clock = clock - 1;
         }
      }
   }
}

