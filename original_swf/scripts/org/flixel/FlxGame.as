package org.flixel
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.Sprite;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.*;
   import flash.geom.ColorTransform;
   import flash.geom.Rectangle;
   import flash.media.SoundTransform;
   import flash.text.AntiAliasType;
   import flash.text.GridFitType;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.ui.Mouse;
   import flash.utils.getTimer;
   import org.flixel.data.*;
   
   public class FlxGame extends Sprite
   {
      
      internal var _flash:FlxFlash;
      
      internal var _bmpFront:Bitmap;
      
      private var SndFlixel:Class = FlxGame_SndFlixel;
      
      internal var _panel:FlxPanel;
      
      private var SndBeep:Class = FlxGame_SndBeep;
      
      internal var _console:FlxConsole;
      
      internal var _curState:FlxState;
      
      internal var _logoFade:Bitmap;
      
      internal var _showLogo:Boolean;
      
      internal var _created:Boolean;
      
      internal var _zoom:uint;
      
      internal var _gameXOffset:int;
      
      internal var _elapsed:Number;
      
      internal var _flipped:Boolean;
      
      internal var _total:uint;
      
      internal var _soundTrayBars:Array;
      
      internal var _iState:Class;
      
      private var junk:String = "FlxGame_junk";
      
      internal var _helpStrings:Array;
      
      internal var _bmpBack:Bitmap;
      
      internal var _paused:Boolean;
      
      internal var _quake:FlxQuake;
      
      internal var _gameYOffset:int;
      
      internal var _buffer:Sprite;
      
      internal const MAX_ELAPSED:Number = 0.0333;
      
      internal var _fc:uint;
      
      internal var _bgColor:Number;
      
      internal var _f:Array;
      
      internal var _fSound:Class;
      
      public var useDefaultHotKeys:Boolean;
      
      internal var _poweredBy:Bitmap;
      
      internal var _soundTray:Sprite;
      
      internal var _frame:Class;
      
      internal var _logoComplete:Boolean;
      
      internal var _fade:FlxFade;
      
      internal var _cursor:Bitmap;
      
      private var ImgPoweredBy:Class = FlxGame_ImgPoweredBy;
      
      internal var _pausePopup:FlxPause;
      
      internal var _logoTimer:Number;
      
      internal var _soundTrayTimer:Number;
      
      public function FlxGame(param1:uint, param2:uint, param3:Class, param4:uint = 2, param5:Number = 4278190080, param6:Boolean = true, param7:Number = 4294967295, param8:Class = null, param9:Class = null, param10:uint = 0, param11:uint = 0)
      {
         super();
         _zoom = param4;
         _gameXOffset = param10;
         _gameYOffset = param11;
         _bgColor = param5;
         _fc = param7;
         FlxG.setGameData(this,param1,param2);
         _created = false;
         addEventListener(Event.ENTER_FRAME,onEnterFrame);
         _elapsed = 0;
         _total = 0;
         Mouse.hide();
         _logoComplete = false;
         _f = null;
         _quake = new FlxQuake(_zoom);
         _flash = new FlxFlash();
         _fade = new FlxFade();
         if(param8 == null)
         {
            _fSound = SndFlixel;
         }
         else
         {
            _fSound = param8;
         }
         _curState = null;
         _frame = param9;
         _iState = param3;
         _paused = false;
         _helpStrings = new Array();
         _helpStrings.push("Button 1");
         _helpStrings.push("Button 2");
         _helpStrings.push("Mouse");
         _helpStrings.push("Move");
         _showLogo = param6;
         _panel = new FlxPanel();
         useDefaultHotKeys = false;
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         var _loc2_:uint = 0;
         var _loc4_:Bitmap = null;
         var _loc5_:uint = 0;
         var _loc6_:uint = 0;
         var _loc7_:int = 0;
         var _loc8_:int = 0;
         var _loc9_:ColorTransform = null;
         var _loc10_:String = null;
         var _loc11_:String = null;
         var _loc12_:TextField = null;
         var _loc13_:uint = 0;
         var _loc14_:uint = 0;
         var _loc15_:Bitmap = null;
         var _loc3_:uint = uint(getTimer());
         _elapsed = (_loc3_ - _total) / 1000;
         _total = _loc3_;
         FlxG.elapsed = _elapsed;
         if(FlxG.elapsed > MAX_ELAPSED)
         {
            FlxG.elapsed = MAX_ELAPSED;
         }
         if(_logoComplete)
         {
            _panel.update();
            _console.update();
            if(_soundTrayTimer > 0)
            {
               _soundTrayTimer -= _elapsed;
            }
            else if(_soundTray.y > -_soundTray.height)
            {
               _soundTray.y -= _elapsed * FlxG.height * 2;
               if(_soundTray.y < -_soundTray.height)
               {
                  _soundTray.visible = false;
               }
            }
            if(!_paused)
            {
               FlxG.updateInput();
               if(_cursor != null)
               {
                  _cursor.x = FlxG.mouse.x + FlxG.scroll.x;
                  _cursor.y = FlxG.mouse.y + FlxG.scroll.y;
               }
               FlxG.doFollow();
               _curState.update();
               FlxG.updateSounds();
               _flash.update();
               _fade.update();
               _quake.update();
               _buffer.x = _quake.x;
               _buffer.y = _quake.y;
               if(_flipped)
               {
                  _bmpFront.bitmapData.fillRect(new Rectangle(0,0,_bmpFront.width,_bmpFront.height),_bgColor);
                  FlxG.buffer = _bmpFront.bitmapData;
               }
               else
               {
                  _bmpBack.bitmapData.fillRect(new Rectangle(0,0,_bmpBack.width,_bmpBack.height),_bgColor);
                  FlxG.buffer = _bmpBack.bitmapData;
               }
               _curState.render();
               _flash.render();
               _fade.render();
               _panel.render();
               _bmpBack.visible = !(_bmpFront.visible = _flipped);
               _flipped = !_flipped;
            }
         }
         else if(_created)
         {
            if(!_showLogo)
            {
               _logoComplete = true;
               FlxG.switchState(_iState);
            }
            else
            {
               if(_f == null)
               {
                  _f = new Array();
                  _loc5_ = 1;
                  if(FlxG.height > 200)
                  {
                     _loc5_ = 2;
                  }
                  _loc6_ = 32 * _loc5_;
                  _loc7_ = FlxG.height * _zoom / 2 - _loc6_ * 2;
                  _loc8_ = FlxG.width * _zoom / 2 - _loc6_;
                  _f.push(addChild(new FlxLogoPixel(_loc8_ + _loc6_,_loc7_,_loc6_,0,_fc)) as FlxLogoPixel);
                  _f.push(addChild(new FlxLogoPixel(_loc8_,_loc7_ + _loc6_,_loc6_,1,_fc)) as FlxLogoPixel);
                  _f.push(addChild(new FlxLogoPixel(_loc8_,_loc7_ + _loc6_ * 2,_loc6_,2,_fc)) as FlxLogoPixel);
                  _f.push(addChild(new FlxLogoPixel(_loc8_ + _loc6_,_loc7_ + _loc6_ * 2,_loc6_,3,_fc)) as FlxLogoPixel);
                  _f.push(addChild(new FlxLogoPixel(_loc8_,_loc7_ + _loc6_ * 3,_loc6_,4,_fc)) as FlxLogoPixel);
                  _poweredBy = new ImgPoweredBy();
                  _poweredBy.scaleX = _loc5_;
                  _poweredBy.scaleY = _loc5_;
                  _poweredBy.x = FlxG.width * _zoom / 2 - _poweredBy.width / 2;
                  _poweredBy.y = _loc7_ + _loc6_ * 4 + 16;
                  _loc9_ = new ColorTransform();
                  _loc9_.color = _fc;
                  _poweredBy.bitmapData.colorTransform(new Rectangle(0,0,_poweredBy.width,_poweredBy.height),_loc9_);
                  addChild(_poweredBy);
                  _logoFade = addChild(new Bitmap(new BitmapData(FlxG.width * _zoom,FlxG.height * _zoom,true,4278190080))) as Bitmap;
                  _logoFade.x = _gameXOffset * _zoom;
                  _logoFade.y = _gameYOffset * _zoom;
                  if(_fSound != null)
                  {
                     new _fSound().play(0,0,new SoundTransform(0.35,0));
                  }
               }
               _logoTimer += _elapsed;
               _loc2_ = 0;
               while(_loc2_ < _f.length)
               {
                  _f[_loc2_].update();
                  _loc2_++;
               }
               if(_logoFade.alpha > 0)
               {
                  _logoFade.alpha -= _elapsed * 0.5;
               }
               if(_logoTimer > 2)
               {
                  removeChild(_poweredBy);
                  _loc2_ = 0;
                  while(_loc2_ < _f.length)
                  {
                     removeChild(_f[_loc2_]);
                     _loc2_++;
                  }
                  _f.length = 0;
                  removeChild(_logoFade);
                  FlxG.switchState(_iState);
                  _logoComplete = true;
               }
            }
         }
         else if(root != null)
         {
            stage.scaleMode = StageScaleMode.NO_SCALE;
            stage.align = StageAlign.TOP_LEFT;
            stage.frameRate = 90;
            _buffer = new Sprite();
            _buffer.scaleX = _zoom;
            _buffer.scaleY = _zoom;
            addChild(_buffer);
            _bmpBack = new Bitmap(new BitmapData(FlxG.width,FlxG.height,true,_bgColor));
            _bmpBack.x = _gameXOffset;
            _bmpBack.y = _gameYOffset;
            _buffer.addChild(_bmpBack);
            _bmpFront = new Bitmap(new BitmapData(_bmpBack.width,_bmpBack.height,true,_bgColor));
            _bmpFront.x = _bmpBack.x;
            _bmpFront.y = _bmpBack.y;
            _buffer.addChild(_bmpFront);
            _flipped = false;
            _console = new FlxConsole(_gameXOffset,_gameYOffset,_zoom);
            addChild(_console);
            _loc10_ = FlxG.LIBRARY_NAME + " v" + FlxG.LIBRARY_MAJOR_VERSION + "." + FlxG.LIBRARY_MINOR_VERSION;
            if(FlxG.debug)
            {
               _loc10_ += " [debug]";
            }
            else
            {
               _loc10_ += " [release]";
            }
            _loc11_ = "";
            _loc2_ = 0;
            while(_loc2_ < _loc10_.length + 32)
            {
               _loc11_ += "-";
               _loc2_++;
            }
            FlxG.log(_loc10_);
            FlxG.log(_loc11_);
            stage.addEventListener(KeyboardEvent.KEY_DOWN,onKeyDown);
            stage.addEventListener(KeyboardEvent.KEY_UP,onKeyUp);
            stage.addEventListener(MouseEvent.MOUSE_DOWN,onMouseDown);
            stage.addEventListener(MouseEvent.MOUSE_UP,onMouseUp);
            _pausePopup = new FlxPause(_gameXOffset,_gameYOffset,_zoom,_helpStrings);
            addChild(_pausePopup);
            stage.addEventListener(Event.DEACTIVATE,onFocusLost);
            stage.addEventListener(Event.ACTIVATE,onFocus);
            _soundTray = new Sprite();
            _soundTray.visible = false;
            _soundTray.scaleX = 2;
            _soundTray.scaleY = 2;
            _loc4_ = new Bitmap(new BitmapData(80,30,true,2130706432));
            _soundTray.x = (_gameXOffset + FlxG.width / 2) * _zoom - _loc4_.width / 2 * _soundTray.scaleX;
            _soundTray.addChild(_loc4_);
            _loc12_ = new TextField();
            _loc12_.width = _loc4_.width;
            _loc12_.height = _loc4_.height;
            _loc12_.multiline = true;
            _loc12_.wordWrap = true;
            _loc12_.selectable = false;
            _loc12_.embedFonts = true;
            _loc12_.antiAliasType = AntiAliasType.NORMAL;
            _loc12_.gridFitType = GridFitType.PIXEL;
            _loc12_.defaultTextFormat = new TextFormat("system",8,16777215,null,null,null,null,null,"center");
            _soundTray.addChild(_loc12_);
            _loc12_.text = "VOLUME";
            _loc12_.y = 16;
            _loc13_ = 10;
            _loc14_ = 14;
            _soundTrayBars = new Array();
            _loc2_ = 0;
            while(_loc2_ < 10)
            {
               _loc4_ = new Bitmap(new BitmapData(4,_loc2_ + 1,false,16777215));
               _loc4_.x = _loc13_;
               _loc4_.y = _loc14_;
               _soundTrayBars.push(_soundTray.addChild(_loc4_));
               _loc13_ += 6;
               _loc14_--;
               _loc2_++;
            }
            addChild(_soundTray);
            if(_frame != null)
            {
               _loc15_ = new _frame();
               _loc15_.scaleX = _zoom;
               _loc15_.scaleY = _zoom;
               addChild(_loc15_);
            }
            _created = true;
            _logoTimer = 0;
         }
      }
      
      protected function setupSupportPanel(param1:String, param2:Number, param3:String, param4:String, param5:String) : void
      {
         _panel.init(param1,param2,param3,param4,param5);
      }
      
      private function onFocusLost(param1:Event = null) : void
      {
         FlxG.pause = true;
      }
      
      private function onFocus(param1:Event = null) : void
      {
         FlxG.pause = false;
      }
      
      private function onKeyUp(param1:KeyboardEvent) : void
      {
         var _loc2_:int = 0;
         var _loc3_:String = null;
         if(param1.keyCode == 192)
         {
            _console.toggle();
            return;
         }
         if(useDefaultHotKeys)
         {
            _loc2_ = int(param1.keyCode);
            _loc3_ = String.fromCharCode(param1.charCode);
            switch(_loc2_)
            {
               case 48:
                  FlxG.mute = !FlxG.mute;
                  showSoundTray();
                  return;
               case 189:
                  FlxG.mute = false;
                  FlxG.volume -= 0.1;
                  showSoundTray();
                  return;
               case 187:
                  FlxG.mute = false;
                  FlxG.volume += 0.1;
                  showSoundTray();
                  return;
               case 80:
                  FlxG.pause = !FlxG.pause;
            }
         }
         FlxG.keys.handleKeyUp(param1);
      }
      
      protected function help(param1:String = null, param2:String = null, param3:String = null, param4:String = null) : void
      {
         if(param1 != null)
         {
            _helpStrings[0] = param1;
         }
         if(param2 != null)
         {
            _helpStrings[1] = param2;
         }
         if(param3 != null)
         {
            _helpStrings[2] = param3;
         }
         if(param4 != null)
         {
            _helpStrings[3] = param4;
         }
      }
      
      public function switchState(param1:Class) : void
      {
         _panel.hide();
         FlxG.unfollow();
         FlxG.keys.reset();
         FlxG.mouse.reset();
         FlxG.hideCursor();
         FlxG.destroySounds();
         _flash.restart(0,0);
         _fade.restart(0,0);
         _quake.reset(0);
         _buffer.x = 0;
         _buffer.y = 0;
         var _loc2_:FlxState = new param1();
         _buffer.addChild(_loc2_);
         if(_curState != null)
         {
            _buffer.swapChildren(_loc2_,_curState);
            _buffer.removeChild(_curState);
            _curState.destroy();
         }
         _curState = _loc2_;
      }
      
      private function onMouseDown(param1:MouseEvent) : void
      {
         FlxG.mouse.handleMouseDown(param1);
      }
      
      private function onKeyDown(param1:KeyboardEvent) : void
      {
         FlxG.keys.handleKeyDown(param1);
      }
      
      private function onMouseUp(param1:MouseEvent) : void
      {
         FlxG.mouse.handleMouseUp(param1);
      }
      
      internal function unpause() : void
      {
         if(!_panel.visible)
         {
            Mouse.hide();
         }
         _pausePopup.visible = false;
         FlxG.resetInput();
         _paused = false;
         stage.frameRate = 90;
      }
      
      internal function pause() : void
      {
         if(x != 0 || y != 0)
         {
            x = 0;
            y = 0;
         }
         Mouse.show();
         _pausePopup.visible = true;
         _paused = true;
         stage.frameRate = 10;
      }
      
      public function showSoundTray() : void
      {
         FlxG.play(SndBeep);
         _soundTrayTimer = 1;
         _soundTray.y = _gameYOffset * _zoom;
         _soundTray.visible = true;
         var _loc1_:uint = Math.round(FlxG.volume * 10);
         if(FlxG.mute)
         {
            _loc1_ = 0;
         }
         var _loc2_:uint = 0;
         while(_loc2_ < _soundTrayBars.length)
         {
            if(_loc2_ < _loc1_)
            {
               _soundTrayBars[_loc2_].alpha = 1;
            }
            else
            {
               _soundTrayBars[_loc2_].alpha = 0.5;
            }
            _loc2_++;
         }
      }
   }
}

