package org.flixel.data
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.Sprite;
   import flash.text.AntiAliasType;
   import flash.text.GridFitType;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import org.flixel.FlxG;
   
   public class FlxConsole extends Sprite
   {
      
      protected var _lines:Array;
      
      protected var _text:TextField;
      
      protected var _fpsUpdate:Boolean;
      
      protected var _console:Sprite;
      
      protected var _Y:Number;
      
      protected const MAX_CONSOLE_LINES:uint = 256;
      
      protected var _curFPS:uint;
      
      protected var _fps:Array;
      
      protected var _bx:int;
      
      protected var _by:int;
      
      protected var _fpsDisplay:TextField;
      
      protected var _YT:Number;
      
      protected var _byt:int;
      
      public function FlxConsole(param1:uint, param2:uint, param3:uint)
      {
         super();
         visible = false;
         x = param1 * param3;
         _by = param2 * param3;
         _byt = _by - FlxG.height * param3;
         _YT = _Y = y = _byt;
         var _loc4_:Bitmap = new Bitmap(new BitmapData(FlxG.width * param3,FlxG.height * param3,true,2130706432));
         addChild(_loc4_);
         _fps = new Array(8);
         _curFPS = 0;
         _fpsUpdate = true;
         _text = new TextField();
         _text.width = _loc4_.width;
         _text.height = _loc4_.height;
         _text.multiline = true;
         _text.wordWrap = true;
         _text.embedFonts = true;
         _text.antiAliasType = AntiAliasType.NORMAL;
         _text.gridFitType = GridFitType.PIXEL;
         _text.defaultTextFormat = new TextFormat("system",8,16777215);
         addChild(_text);
         _fpsDisplay = new TextField();
         _fpsDisplay.width = _loc4_.width;
         _fpsDisplay.height = 20;
         _fpsDisplay.multiline = true;
         _fpsDisplay.wordWrap = true;
         _fpsDisplay.embedFonts = true;
         _fpsDisplay.antiAliasType = AntiAliasType.NORMAL;
         _fpsDisplay.gridFitType = GridFitType.PIXEL;
         _fpsDisplay.defaultTextFormat = new TextFormat("system",16,16777215,true,null,null,null,null,"right");
         addChild(_fpsDisplay);
         _lines = new Array();
      }
      
      public function log(param1:String) : void
      {
         var _loc2_:String = null;
         var _loc3_:uint = 0;
         if(param1 == null)
         {
            param1 = "NULL";
         }
         trace(param1);
         _lines.push(param1);
         if(_lines.length > MAX_CONSOLE_LINES)
         {
            _lines.shift();
            _loc2_ = "";
            _loc3_ = 0;
            while(_loc3_ < _lines.length)
            {
               _loc2_ += _lines[_loc3_] + "\n";
               _loc3_++;
            }
            _text.text = _loc2_;
         }
         else
         {
            _text.appendText(param1 + "\n");
         }
         _text.scrollV = _text.height;
      }
      
      public function update() : void
      {
         var _loc1_:uint = 0;
         var _loc2_:uint = 0;
         if(visible)
         {
            _fps[_curFPS] = 1 / FlxG.elapsed;
            if(++_curFPS >= _fps.length)
            {
               _curFPS = 0;
            }
            _fpsUpdate = !_fpsUpdate;
            if(_fpsUpdate)
            {
               _loc1_ = 0;
               _loc2_ = 0;
               while(_loc2_ < _fps.length)
               {
                  _loc1_ += _fps[_loc2_];
                  _loc2_++;
               }
               _fpsDisplay.text = Math.floor(_loc1_ / _fps.length) + " fps";
            }
         }
         if(_Y < _YT)
         {
            _Y += FlxG.height * 10 * FlxG.elapsed;
         }
         else if(_Y > _YT)
         {
            _Y -= FlxG.height * 10 * FlxG.elapsed;
         }
         if(_Y > _by)
         {
            _Y = _by;
         }
         else if(_Y < _byt)
         {
            _Y = _byt;
            visible = false;
         }
         y = Math.floor(_Y);
      }
      
      public function toggle() : void
      {
         if(_YT == _by)
         {
            _YT = _byt;
         }
         else
         {
            _YT = _by;
            visible = true;
         }
      }
   }
}

