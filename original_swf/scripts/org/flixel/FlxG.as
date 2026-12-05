package org.flixel
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.geom.Matrix;
   import flash.geom.Point;
   import flash.net.URLRequest;
   import flash.net.navigateToURL;
   import org.flixel.data.FlxKeyboard;
   import org.flixel.data.FlxKong;
   import org.flixel.data.FlxMouse;
   
   public class FlxG
   {
      
      public static var kong:FlxKong;
      
      public static var scores:Array;
      
      public static var music:FlxSound;
      
      public static var height:uint;
      
      protected static var _volume:Number;
      
      public static var buffer:BitmapData;
      
      public static var sounds:Array;
      
      protected static var _seed:Number;
      
      public static var debug:Boolean;
      
      public static var levels:Array;
      
      public static var elapsed:Number;
      
      public static var save:int;
      
      protected static var _cache:Object;
      
      public static var level:int;
      
      public static var state:FlxState;
      
      public static var score:int;
      
      public static var saves:Array;
      
      protected static var _scrollTarget:Point;
      
      public static var followTarget:FlxCore;
      
      public static var mouse:FlxMouse;
      
      public static var followLead:Point;
      
      protected static var _originalSeed:Number;
      
      public static var width:uint;
      
      public static var followLerp:Number;
      
      public static var scroll:Point;
      
      public static var _game:FlxGame;
      
      public static var followMin:Point;
      
      public static var followMax:Point;
      
      public static var keys:FlxKeyboard;
      
      protected static var _pause:Boolean;
      
      protected static var _mute:Boolean;
      
      private static var ImgDefaultCursor:Class = FlxG_ImgDefaultCursor;
      
      public static var LIBRARY_NAME:String = "flixel";
      
      public static var LIBRARY_MAJOR_VERSION:uint = 1;
      
      public static var LIBRARY_MINOR_VERSION:uint = 37;
      
      public static var pauseType:uint = 0;
      
      public function FlxG()
      {
         super();
      }
      
      public static function changeBackgroundColor(param1:uint) : void
      {
         _game._bgColor = param1;
      }
      
      public static function flash(param1:uint, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         _game._flash.restart(param1,param2,param3,param4);
      }
      
      public static function collideArrays(param1:Array, param2:Array) : void
      {
         var _loc3_:uint = 0;
         var _loc4_:uint = 0;
         var _loc5_:FlxCore = null;
         var _loc6_:FlxCore = null;
         var _loc7_:uint = param1.length;
         var _loc8_:uint = param2.length;
         if(param1 === param2)
         {
            _loc3_ = 0;
            while(_loc3_ < _loc7_)
            {
               _loc5_ = param1[_loc3_];
               if(!(_loc5_ == null || !_loc5_.exists || _loc5_.dead))
               {
                  _loc4_ = _loc3_ + 1;
                  while(_loc4_ < _loc8_)
                  {
                     _loc6_ = param2[_loc4_];
                     if(!(_loc6_ == null || !_loc6_.exists || _loc6_.dead))
                     {
                        _loc5_.collide(_loc6_);
                     }
                     _loc4_++;
                  }
               }
               _loc3_++;
            }
         }
         else
         {
            _loc3_ = 0;
            while(_loc3_ < _loc7_)
            {
               _loc5_ = param1[_loc3_];
               if(!(_loc5_ == null || !_loc5_.exists || _loc5_.dead))
               {
                  _loc4_ = 0;
                  while(_loc4_ < _loc8_)
                  {
                     _loc6_ = param2[_loc4_];
                     if(!(_loc5_ === _loc6_ || _loc6_ == null || !_loc6_.exists || _loc6_.dead))
                     {
                        _loc5_.collide(_loc6_);
                     }
                     _loc4_++;
                  }
               }
               _loc3_++;
            }
         }
      }
      
      public static function get mute() : Boolean
      {
         return _mute;
      }
      
      public static function get volume() : Number
      {
         return _volume;
      }
      
      protected static function changeSounds() : void
      {
         if(music != null && music.active)
         {
            music.updateTransform();
         }
         var _loc1_:uint = sounds.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            if(sounds[_loc2_].active)
            {
               sounds[_loc2_].updateTransform();
            }
            _loc2_++;
         }
      }
      
      internal static function doFollow() : void
      {
         if(followTarget != null)
         {
            if(followTarget.exists && !followTarget.dead)
            {
               _scrollTarget.x = (width >> 1) - followTarget.x - (followTarget.width >> 1);
               _scrollTarget.y = (height >> 1) - followTarget.y - (followTarget.height >> 1);
               if(followLead != null && followTarget is FlxSprite)
               {
                  _scrollTarget.x -= (followTarget as FlxSprite).velocity.x * followLead.x;
                  _scrollTarget.y -= (followTarget as FlxSprite).velocity.y * followLead.y;
               }
            }
            scroll.x += (_scrollTarget.x - scroll.x) * followLerp * FlxG.elapsed;
            scroll.y += (_scrollTarget.y - scroll.y) * followLerp * FlxG.elapsed;
            if(followMin != null)
            {
               if(scroll.x > followMin.x)
               {
                  scroll.x = followMin.x;
               }
               if(scroll.y > followMin.y)
               {
                  scroll.y = followMin.y;
               }
            }
            if(followMax != null)
            {
               if(scroll.x < followMax.x)
               {
                  scroll.x = followMax.x;
               }
               if(scroll.y < followMax.y)
               {
                  scroll.y = followMax.y;
               }
            }
         }
      }
      
      public static function randRange(param1:Number, param2:Number, param3:Boolean = true) : Number
      {
         var _loc4_:Number = NaN;
         if(param1 > param2)
         {
            _loc4_ = param1;
            param1 = param2;
            param2 = param1;
         }
         return param1 + random() * (param2 - param1);
      }
      
      public static function showSupportPanel(param1:Boolean = true) : void
      {
         _game._panel.show(param1);
      }
      
      public static function addBitmap(param1:Class, param2:Boolean = false) : BitmapData
      {
         var _loc6_:BitmapData = null;
         var _loc7_:Matrix = null;
         var _loc3_:Boolean = false;
         var _loc4_:String = String(param1);
         if(_cache[_loc4_] == undefined || _cache[_loc4_] == null)
         {
            _cache[_loc4_] = new param1().bitmapData;
            if(param2)
            {
               _loc3_ = true;
            }
         }
         var _loc5_:BitmapData = _cache[_loc4_];
         if(!_loc3_ && param2 && _loc5_.width == new param1().bitmapData.width)
         {
            _loc3_ = true;
         }
         if(_loc3_)
         {
            _loc6_ = new BitmapData(_loc5_.width << 1,_loc5_.height,true,0);
            _loc6_.draw(_loc5_);
            _loc7_ = new Matrix();
            _loc7_.scale(-1,1);
            _loc7_.translate(_loc6_.width,0);
            _loc6_.draw(_loc5_,_loc7_);
            _loc5_ = _loc6_;
         }
         return _loc5_;
      }
      
      public static function getMuteValue() : uint
      {
         if(_mute)
         {
            return 0;
         }
         return 1;
      }
      
      public static function set mute(param1:Boolean) : void
      {
         _mute = param1;
         changeSounds();
      }
      
      public static function play(param1:Class, param2:Number = 1, param3:Boolean = false) : FlxSound
      {
         var _loc4_:uint = 0;
         var _loc5_:uint = sounds.length;
         _loc4_ = 0;
         while(_loc4_ < _loc5_)
         {
            if(!sounds[_loc4_].active)
            {
               break;
            }
            _loc4_++;
         }
         if(sounds[_loc4_] == null)
         {
            sounds[_loc4_] = new FlxSound();
         }
         var _loc6_:FlxSound = sounds[_loc4_];
         _loc6_.loadEmbedded(param1,param3);
         _loc6_.volume = param2;
         _loc6_.play();
         return _loc6_;
      }
      
      public static function getAngle(param1:Number, param2:Number) : Number
      {
         return Math.atan2(param2,param1) * 180 / Math.PI;
      }
      
      public static function hideCursor() : void
      {
         if(_game._cursor == null)
         {
            return;
         }
         _game._buffer.removeChild(_game._cursor);
         _game._cursor = null;
      }
      
      public static function set volume(param1:Number) : void
      {
         _volume = param1;
         if(_volume < 0)
         {
            _volume = 0;
         }
         else if(_volume > 1)
         {
            _volume = 1;
         }
         changeSounds();
      }
      
      internal static function setGameData(param1:FlxGame, param2:uint, param3:uint) : void
      {
         _game = param1;
         _cache = new Object();
         width = param2;
         height = param3;
         _mute = false;
         _volume = 0.5;
         sounds = new Array();
         mouse = new FlxMouse();
         keys = new FlxKeyboard();
         unfollow();
         FlxG.levels = new Array();
         FlxG.scores = new Array();
         level = 0;
         score = 0;
         seed = NaN;
         kong = null;
         pause = false;
      }
      
      public static function computeVelocity(param1:Number, param2:Number = 0, param3:Number = 0, param4:Number = 10000) : Number
      {
         var _loc5_:Number = NaN;
         if(param2 != 0)
         {
            param1 += param2 * FlxG.elapsed;
         }
         else if(param3 != 0)
         {
            _loc5_ = param3 * FlxG.elapsed;
            if(param1 - _loc5_ > 0)
            {
               param1 -= _loc5_;
            }
            else if(param1 + _loc5_ < 0)
            {
               param1 += _loc5_;
            }
            else
            {
               param1 = 0;
            }
         }
         if(param1 != 0 && param4 != 10000)
         {
            if(param1 > param4)
            {
               param1 = param4;
            }
            else if(param1 < -param4)
            {
               param1 = -param4;
            }
         }
         return param1;
      }
      
      public static function mutate(param1:Number, param2:Number) : Number
      {
         param1 += param2;
         if(param1 > 1)
         {
            param1 -= int(param1);
         }
         return param1;
      }
      
      public static function collideArraysX(param1:Array, param2:Array) : void
      {
         var _loc3_:uint = 0;
         var _loc4_:uint = 0;
         var _loc5_:FlxCore = null;
         var _loc6_:FlxCore = null;
         var _loc7_:uint = param1.length;
         var _loc8_:uint = param2.length;
         if(param1 === param2)
         {
            _loc3_ = 0;
            while(_loc3_ < _loc7_)
            {
               _loc5_ = param1[_loc3_];
               if(!(_loc5_ == null || !_loc5_.exists || _loc5_.dead))
               {
                  _loc4_ = _loc3_ + 1;
                  while(_loc4_ < _loc8_)
                  {
                     _loc6_ = param2[_loc4_];
                     if(!(_loc6_ == null || !_loc6_.exists || _loc6_.dead))
                     {
                        _loc5_.collideX(_loc6_);
                     }
                     _loc4_++;
                  }
               }
               _loc3_++;
            }
         }
         else
         {
            _loc3_ = 0;
            while(_loc3_ < _loc7_)
            {
               _loc5_ = param1[_loc3_];
               if(!(_loc5_ == null || !_loc5_.exists || _loc5_.dead))
               {
                  _loc4_ = 0;
                  while(_loc4_ < _loc8_)
                  {
                     _loc6_ = param2[_loc4_];
                     if(!(_loc5_ === _loc6_ || _loc6_ == null || !_loc6_.exists || _loc6_.dead))
                     {
                        _loc5_.collideX(_loc6_);
                     }
                     _loc4_++;
                  }
               }
               _loc3_++;
            }
         }
      }
      
      public static function collideArraysY(param1:Array, param2:Array) : void
      {
         var _loc3_:uint = 0;
         var _loc4_:uint = 0;
         var _loc5_:FlxCore = null;
         var _loc6_:FlxCore = null;
         var _loc7_:uint = param1.length;
         var _loc8_:uint = param2.length;
         if(param1 === param2)
         {
            _loc3_ = 0;
            while(_loc3_ < _loc7_)
            {
               _loc5_ = param1[_loc3_];
               if(!(_loc5_ == null || !_loc5_.exists || _loc5_.dead))
               {
                  _loc4_ = _loc3_ + 1;
                  while(_loc4_ < _loc8_)
                  {
                     _loc6_ = param2[_loc4_];
                     if(!(_loc6_ == null || !_loc6_.exists || _loc6_.dead))
                     {
                        _loc5_.collideY(_loc6_);
                     }
                     _loc4_++;
                  }
               }
               _loc3_++;
            }
         }
         else
         {
            _loc3_ = 0;
            while(_loc3_ < _loc7_)
            {
               _loc5_ = param1[_loc3_];
               if(!(_loc5_ == null || !_loc5_.exists || _loc5_.dead))
               {
                  _loc4_ = 0;
                  while(_loc4_ < _loc8_)
                  {
                     _loc6_ = param2[_loc4_];
                     if(!(_loc5_ === _loc6_ || _loc6_ == null || !_loc6_.exists || _loc6_.dead))
                     {
                        _loc5_.collideY(_loc6_);
                     }
                     _loc4_++;
                  }
               }
               _loc3_++;
            }
         }
      }
      
      public static function createBitmap(param1:uint, param2:uint, param3:uint, param4:Boolean) : BitmapData
      {
         var _loc7_:uint = 0;
         var _loc8_:String = null;
         var _loc5_:String = param1 + "x" + param2 + ":" + param3;
         var _loc6_:Boolean = false;
         if(param4 && _cache[_loc8_] != undefined && _cache[_loc8_] != null)
         {
            _loc7_ = 0;
            do
            {
               _loc8_ = _loc5_ + _loc7_++;
            }
            while(_cache[_loc8_] != undefined && _cache[_loc8_] != null);
            _loc5_ = _loc8_;
         }
         _cache[_loc5_] = new BitmapData(param1,param2,true,param3);
         return _cache[_loc5_];
      }
      
      public static function playMusic(param1:Class, param2:Number = 1) : void
      {
         if(music == null)
         {
            music = new FlxSound();
         }
         else if(music.active)
         {
            music.stop();
         }
         music.loadEmbedded(param1,true);
         music.volume = param2;
         music.survive = true;
         music.play();
      }
      
      public static function overlapArray(param1:Array, param2:FlxCore, param3:Function = null) : void
      {
         var _loc4_:FlxCore = null;
         if(param2 == null || !param2.exists || param2.dead)
         {
            return;
         }
         var _loc5_:uint = param1.length;
         var _loc6_:uint = 0;
         while(_loc6_ < _loc5_)
         {
            _loc4_ = param1[_loc6_];
            if(!(_loc4_ === param2 || _loc4_ == null || !_loc4_.exists || _loc4_.dead))
            {
               if(_loc4_.overlaps(param2))
               {
                  if(param3 != null)
                  {
                     param3(_loc4_,param2);
                  }
                  else
                  {
                     _loc4_.kill();
                     param2.kill();
                  }
               }
            }
            _loc6_++;
         }
      }
      
      public static function log(param1:Object) : void
      {
         _game._console.log(param1.toString());
      }
      
      public static function overlapArrays(param1:Array, param2:Array, param3:Function = null) : void
      {
         var _loc4_:uint = 0;
         var _loc5_:uint = 0;
         var _loc6_:FlxCore = null;
         var _loc7_:FlxCore = null;
         var _loc8_:uint = param1.length;
         var _loc9_:uint = param2.length;
         if(param1 === param2)
         {
            _loc4_ = 0;
            while(_loc4_ < _loc8_)
            {
               _loc6_ = param1[_loc4_];
               if(!(_loc6_ == null || !_loc6_.exists || _loc6_.dead))
               {
                  _loc5_ = _loc4_ + 1;
                  while(_loc5_ < _loc9_)
                  {
                     _loc7_ = param2[_loc5_];
                     if(!(_loc7_ == null || !_loc7_.exists || _loc7_.dead))
                     {
                        if(_loc6_.overlaps(_loc7_))
                        {
                           if(param3 != null)
                           {
                              param3(_loc6_,_loc7_);
                           }
                           else
                           {
                              _loc6_.kill();
                              _loc7_.kill();
                           }
                        }
                     }
                     _loc5_++;
                  }
               }
               _loc4_++;
            }
         }
         else
         {
            _loc4_ = 0;
            while(_loc4_ < param1.length)
            {
               _loc6_ = param1[_loc4_];
               if(!(_loc6_ == null || !_loc6_.exists || _loc6_.dead))
               {
                  _loc5_ = 0;
                  while(_loc5_ < param2.length)
                  {
                     _loc7_ = param2[_loc5_];
                     if(!(_loc6_ === _loc7_ || _loc7_ == null || !_loc7_.exists || _loc7_.dead))
                     {
                        if(_loc6_.overlaps(_loc7_))
                        {
                           if(param3 != null)
                           {
                              param3(_loc6_,_loc7_);
                           }
                           else
                           {
                              _loc6_.kill();
                              _loc7_.kill();
                           }
                        }
                     }
                     _loc5_++;
                  }
               }
               _loc4_++;
            }
         }
      }
      
      internal static function updateSounds() : void
      {
         if(music != null && music.active)
         {
            music.update();
         }
         var _loc1_:uint = sounds.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            if(sounds[_loc2_].active)
            {
               sounds[_loc2_].update();
            }
            _loc2_++;
         }
      }
      
      public static function get seed() : Number
      {
         return _originalSeed;
      }
      
      internal static function updateInput() : void
      {
         keys.update();
         mouse.update(state.mouseX - scroll.x,state.mouseY - scroll.y);
      }
      
      public static function stream(param1:String, param2:Number = 1, param3:Boolean = false) : FlxSound
      {
         var _loc4_:uint = 0;
         var _loc5_:uint = sounds.length;
         _loc4_ = 0;
         while(_loc4_ < _loc5_)
         {
            if(!sounds[_loc4_].active)
            {
               break;
            }
            _loc4_++;
         }
         if(sounds[_loc4_] == null)
         {
            sounds[_loc4_] = new FlxSound();
         }
         var _loc6_:FlxSound = sounds[_loc4_];
         _loc6_.loadStream(param1,param3);
         _loc6_.volume = param2;
         _loc6_.play();
         return _loc6_;
      }
      
      internal static function unfollow() : void
      {
         followTarget = null;
         followLead = null;
         followLerp = 1;
         followMin = null;
         followMax = null;
         scroll = new Point();
         _scrollTarget = new Point();
      }
      
      public static function fade(param1:uint, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         _game._fade.restart(param1,param2,param3,param4);
      }
      
      protected static function playSounds() : void
      {
         if(music != null && music.active)
         {
            music.play();
         }
         var _loc1_:uint = sounds.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            if(sounds[_loc2_].active)
            {
               sounds[_loc2_].play();
            }
            _loc2_++;
         }
      }
      
      public static function followAdjust(param1:Number = 0, param2:Number = 0) : void
      {
         followLead = new Point(param1,param2);
      }
      
      public static function follow(param1:FlxCore, param2:Number = 1) : void
      {
         followTarget = param1;
         followLerp = param2;
         scroll.x = _scrollTarget.x = (width >> 1) - followTarget.x - (followTarget.width >> 1);
         scroll.y = _scrollTarget.y = (height >> 1) - followTarget.y - (followTarget.height >> 1);
         doFollow();
      }
      
      public static function showCursor(param1:Class = null) : void
      {
         if(param1 == null)
         {
            _game._cursor = _game._buffer.addChild(new ImgDefaultCursor()) as Bitmap;
         }
         else
         {
            _game._cursor = _game._buffer.addChild(new param1()) as Bitmap;
         }
      }
      
      public static function getRandom(param1:Array) : Object
      {
         return param1[int(FlxG.random() * param1.length)];
      }
      
      public static function resetInput() : void
      {
         keys.reset();
         mouse.reset();
      }
      
      public static function switchState(param1:Class) : void
      {
         _game.switchState(param1);
      }
      
      public static function getNonexist(param1:Array) : FlxCore
      {
         var _loc2_:uint = param1.length;
         if(_loc2_ <= 0)
         {
            return null;
         }
         var _loc3_:uint = 0;
         while(param1[_loc3_].exists)
         {
            if(++_loc3_ >= _loc2_)
            {
               return null;
            }
         }
         return param1[_loc3_];
      }
      
      public static function random(param1:Boolean = true) : Number
      {
         var _loc2_:Number = NaN;
         if(param1 && !isNaN(_seed))
         {
            _loc2_ = randomize(_seed);
            _seed = mutate(_seed,_loc2_);
            return _loc2_;
         }
         return Math.random();
      }
      
      public static function openURL(param1:String) : void
      {
         navigateToURL(new URLRequest(param1),"_blank");
      }
      
      public static function randomize(param1:Number) : Number
      {
         return 69621 * int(param1 * 2147483647) % 2147483647 / 2147483647;
      }
      
      public static function collideArray(param1:Array, param2:FlxCore) : void
      {
         var _loc3_:FlxCore = null;
         if(param2 == null || !param2.exists || param2.dead)
         {
            return;
         }
         var _loc4_:uint = param1.length;
         var _loc5_:uint = 0;
         while(_loc5_ < _loc4_)
         {
            _loc3_ = param1[_loc5_];
            if(!(_loc3_ === param2 || _loc3_ == null || !_loc3_.exists || _loc3_.dead))
            {
               _loc3_.collide(param2);
            }
            _loc5_++;
         }
      }
      
      public static function followBounds(param1:int = 0, param2:int = 0, param3:int = 0, param4:int = 0) : void
      {
         followMin = new Point(-param1,-param2);
         followMax = new Point(-param3 + width,-param4 + height);
         if(followMax.x > followMin.x)
         {
            followMax.x = followMin.x;
         }
         if(followMax.y > followMin.y)
         {
            followMax.y = followMin.y;
         }
         doFollow();
      }
      
      public static function quake(param1:Number, param2:Number = 0.5) : void
      {
         _game._quake.reset(param1,param2);
      }
      
      protected static function pauseSounds() : void
      {
         if(music != null && music.active)
         {
            music.pause();
         }
         var _loc1_:uint = sounds.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            if(sounds[_loc2_].active)
            {
               sounds[_loc2_].pause();
            }
            _loc2_++;
         }
      }
      
      public static function set seed(param1:Number) : void
      {
         _seed = param1;
         _originalSeed = _seed;
      }
      
      internal static function destroySounds(param1:Boolean = false) : void
      {
         if(sounds == null)
         {
            return;
         }
         if(music != null && (param1 || !music.survive))
         {
            music.destroy();
         }
         var _loc2_:uint = sounds.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            if(param1 || !sounds[_loc3_].survive)
            {
               sounds[_loc3_].destroy();
            }
            _loc3_++;
         }
      }
      
      public static function set pause(param1:Boolean) : void
      {
         var _loc2_:Boolean = _pause;
         _pause = param1;
         if(_pause != _loc2_)
         {
            if(_pause)
            {
               _game.pause();
               pauseSounds();
            }
            else
            {
               _game.unpause();
               playSounds();
            }
         }
      }
      
      public static function hideSupportPanel() : void
      {
         _game._panel.hide();
      }
      
      public static function rotatePoint(param1:Number, param2:Number, param3:Number, param4:Number, param5:Number) : Point
      {
         var _loc6_:Number = -param5 / 180 * Math.PI;
         var _loc7_:Number = param1 - param3;
         var _loc8_:Number = param4 - param2;
         return new Point(param3 + Math.cos(_loc6_) * _loc7_ - Math.sin(_loc6_) * _loc8_,param4 - (Math.sin(_loc6_) * _loc7_ + Math.cos(_loc6_) * _loc8_));
      }
      
      public static function get pause() : Boolean
      {
         return _pause;
      }
      
      public static function collideArrayX(param1:Array, param2:FlxCore) : void
      {
         var _loc3_:FlxCore = null;
         if(param2 == null || !param2.exists || param2.dead)
         {
            return;
         }
         var _loc4_:uint = param1.length;
         var _loc5_:uint = 0;
         while(_loc5_ < _loc4_)
         {
            _loc3_ = param1[_loc5_];
            if(!(_loc3_ === param2 || _loc3_ == null || !_loc3_.exists || _loc3_.dead))
            {
               _loc3_.collideX(param2);
            }
            _loc5_++;
         }
      }
      
      public static function collideArrayY(param1:Array, param2:FlxCore) : void
      {
         var _loc3_:FlxCore = null;
         if(param2 == null || !param2.exists || param2.dead)
         {
            return;
         }
         var _loc4_:uint = param1.length;
         var _loc5_:uint = 0;
         while(_loc5_ < _loc4_)
         {
            _loc3_ = param1[_loc5_];
            if(!(_loc3_ === param2 || _loc3_ == null || !_loc3_.exists || _loc3_.dead))
            {
               _loc3_.collideY(param2);
            }
            _loc5_++;
         }
      }
   }
}

