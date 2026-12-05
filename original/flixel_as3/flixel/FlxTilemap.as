package org.flixel
{
   import flash.display.BitmapData;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class FlxTilemap extends FlxCore
   {
      
      protected var _screenRows:uint;
      
      protected var _ci:uint;
      
      protected var _data:Array;
      
      protected var _pixels:BitmapData;
      
      protected var _block:FlxCore;
      
      protected var _callbacks:Array;
      
      protected var _rects:Array;
      
      protected var _screenCols:uint;
      
      protected var _di:uint;
      
      protected var _tileSize:uint;
      
      protected var _p:Point;
      
      public var heightInTiles:uint;
      
      public var widthInTiles:uint;
      
      /* engine 2.x API used by the compatibility class: declaration only */
      public function loadMap(param1:String, param2:Class, param3:uint, param4:uint, param5:uint, param6:uint, param7:uint, param8:uint) : void {}

      public function FlxTilemap(param1:String, param2:Class, param3:uint, param4:uint = 1, param5:uint = 1)
      {
         var _loc6_:uint = 0;
         var _loc7_:Array = null;
         super();
         _ci = param4;
         _di = param5;
         widthInTiles = 0;
         heightInTiles = 0;
         _data = new Array();
         var _loc8_:Array = param1.split("\n");
         heightInTiles = _loc8_.length;
         var _loc9_:uint = 0;
         while(_loc9_ < heightInTiles)
         {
            _loc7_ = _loc8_[_loc9_].split(",");
            if(_loc7_.length <= 1)
            {
               --heightInTiles;
            }
            else
            {
               if(widthInTiles == 0)
               {
                  widthInTiles = _loc7_.length;
               }
               _loc6_ = 0;
               while(_loc6_ < widthInTiles)
               {
                  _data.push(uint(_loc7_[_loc6_]));
                  _loc6_++;
               }
            }
            _loc9_++;
         }
         _p = new Point();
         _tileSize = param3;
         width = widthInTiles * _tileSize;
         height = heightInTiles * _tileSize;
         _pixels = FlxG.addBitmap(param2);
         var _loc10_:uint = widthInTiles * heightInTiles;
         _rects = new Array(_loc10_);
         var _loc11_:uint = 0;
         while(_loc11_ < _loc10_)
         {
            setTileByIndex(_loc11_,_data[_loc11_]);
            _loc11_++;
         }
         _block = new FlxCore();
         _block.width = _tileSize;
         _block.height = _tileSize;
         _block.fixed = true;
         _screenRows = Math.ceil(FlxG.height / _tileSize) + 1;
         if(_screenRows > heightInTiles)
         {
            _screenRows = heightInTiles;
         }
         _screenCols = Math.ceil(FlxG.width / _tileSize) + 1;
         if(_screenCols > widthInTiles)
         {
            _screenCols = widthInTiles;
         }
         _callbacks = new Array();
      }
      
      public static function arrayToCSV(param1:Array, param2:int) : String
      {
         var _loc3_:String = null;
         var _loc6_:int = 0;
         var _loc4_:int = param1.length / param2;
         var _loc5_:int = 0;
         while(_loc5_ < _loc4_)
         {
            _loc6_ = 0;
            while(_loc6_ < param2)
            {
               if(_loc6_ == 0)
               {
                  if(_loc5_ == 0)
                  {
                     _loc3_ += param1[0];
                  }
                  else
                  {
                     _loc3_ += "\n" + param1[_loc5_ * param2];
                  }
               }
               else
               {
                  _loc3_ += ", " + param1[_loc5_ * param2 + _loc6_];
               }
               _loc6_++;
            }
            _loc5_++;
         }
         return _loc3_;
      }
      
      public function getTile(param1:uint, param2:uint) : uint
      {
         return _data[param2 * widthInTiles + param1];
      }
      
      public function setTileCallback(param1:uint, param2:Function, param3:uint = 1) : void
      {
         if(param3 <= 0)
         {
            return;
         }
         var _loc4_:uint = param1;
         while(_loc4_ < param1 + param3)
         {
            _callbacks[_loc4_] = param2;
            _loc4_++;
         }
      }
      
      override public function render() : void
      {
         var _loc5_:uint = 0;
         var _loc6_:uint = 0;
         super.render();
         getScreenXY(_p);
         var _loc1_:int = Math.floor(-_p.x / _tileSize);
         var _loc2_:int = Math.floor(-_p.y / _tileSize);
         if(_loc1_ < 0)
         {
            _loc1_ = 0;
         }
         if(_loc1_ > widthInTiles - _screenCols)
         {
            _loc1_ = widthInTiles - _screenCols;
         }
         if(_loc2_ < 0)
         {
            _loc2_ = 0;
         }
         if(_loc2_ > heightInTiles - _screenRows)
         {
            _loc2_ = heightInTiles - _screenRows;
         }
         var _loc3_:int = _loc2_ * widthInTiles + _loc1_;
         _p.x += _loc1_ * _tileSize;
         _p.y += _loc2_ * _tileSize;
         var _loc4_:int = _p.x;
         var _loc7_:uint = 0;
         while(_loc7_ < _screenRows)
         {
            _loc6_ = uint(_loc3_);
            _loc5_ = 0;
            while(_loc5_ < _screenCols)
            {
               if(_rects[_loc6_] != null)
               {
                  FlxG.buffer.copyPixels(_pixels,_rects[_loc6_],_p,null,null,true);
               }
               _loc6_++;
               _p.x += _tileSize;
               _loc5_++;
            }
            _loc3_ += widthInTiles;
            _p.x = _loc4_;
            _p.y += _tileSize;
            _loc7_++;
         }
      }
      
      public function setTileByIndex(param1:uint, param2:uint) : void
      {
         _data[param1] = param2;
         var _loc3_:uint = param2 * _tileSize;
         var _loc4_:uint = 0;
         if(_loc3_ > _pixels.width)
         {
            _loc4_ = uint(_loc3_ / _pixels.width) * _tileSize;
            _loc3_ %= _pixels.width;
         }
         if(param2 >= _di)
         {
            _rects[param1] = new Rectangle(_loc3_,_loc4_,_tileSize,_tileSize);
         }
         else
         {
            _rects[param1] = null;
         }
      }
      
      public function setTile(param1:uint, param2:uint, param3:uint) : void
      {
         setTileByIndex(param2 * widthInTiles + param1,param3);
      }
      
      public function follow() : void
      {
         FlxG.followBounds(x,y,width,height);
      }
      
      override public function collide(param1:FlxCore) : Boolean
      {
         var _loc2_:uint = 0;
         var _loc3_:uint = 0;
         var _loc4_:uint = 0;
         var _loc5_:uint = 0;
         var _loc6_:Array = null;
         _loc6_ = new Array();
         var _loc7_:uint = Math.floor((param1.x - x) / _tileSize);
         var _loc8_:uint = Math.floor((param1.y - y) / _tileSize);
         var _loc9_:uint = Math.ceil(param1.width / _tileSize) + 1;
         var _loc10_:uint = Math.ceil(param1.height / _tileSize) + 1;
         var _loc11_:uint = 0;
         while(_loc11_ < _loc10_)
         {
            if(_loc11_ < 0 || _loc11_ >= heightInTiles)
            {
               break;
            }
            _loc3_ = (_loc8_ + _loc11_) * widthInTiles + _loc7_;
            _loc2_ = 0;
            while(_loc2_ < _loc9_)
            {
               if(_loc2_ < 0 || _loc2_ >= widthInTiles)
               {
                  break;
               }
               _loc5_ = uint(_data[_loc3_ + _loc2_]);
               if(_loc5_ >= _ci)
               {
                  _loc6_.push({
                     "x":x + (_loc7_ + _loc2_) * _tileSize,
                     "y":y + (_loc8_ + _loc11_) * _tileSize,
                     "data":_loc5_
                  });
               }
               _loc2_++;
            }
            _loc11_++;
         }
         var _loc12_:Boolean = false;
         _loc4_ = 0;
         while(_loc4_ < _loc6_.length)
         {
            _block.last.x = _block.x = _loc6_[_loc4_].x;
            _block.last.y = _block.y = _loc6_[_loc4_].y;
            if(_block.collideX(param1))
            {
               _loc3_ = uint(_loc6_[_loc4_].data);
               if(_callbacks[_loc3_] != null)
               {
                  _callbacks[_loc3_](param1,_block.x / _tileSize,_block.y / _tileSize,_loc3_);
               }
               _loc12_ = true;
            }
            _loc4_++;
         }
         var _loc13_:Boolean = false;
         _loc4_ = 0;
         while(_loc4_ < _loc6_.length)
         {
            _block.last.x = _block.x = _loc6_[_loc4_].x;
            _block.last.y = _block.y = _loc6_[_loc4_].y;
            if(_block.collideY(param1))
            {
               _loc3_ = uint(_loc6_[_loc4_].data);
               if(_callbacks[_loc3_] != null)
               {
                  _callbacks[_loc3_](param1,_block.x / _tileSize,_block.y / _tileSize,_loc3_);
               }
               _loc13_ = true;
            }
            _loc4_++;
         }
         return _loc12_ || _loc13_;
      }
   }
}

