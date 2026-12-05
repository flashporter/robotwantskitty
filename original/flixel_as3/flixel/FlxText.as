package org.flixel
{
   import flash.display.BitmapData;
   import flash.geom.Rectangle;
   import flash.text.TextField;
   import flash.text.TextFormat;
   
   public class FlxText extends FlxSprite
   {
      public function setFormat(font:String = null, size:uint = 8, color:uint = 16777215, align:String = null, shadow:uint = 0):void {}
      public function setText(t:String):void {}
      
      protected var _tf:TextField;
      
      protected var _regen:Boolean;
      
      public function FlxText(param1:Number, param2:Number, param3:uint, param4:String = "", param5:uint = 16777215, param6:String = null, param7:Number = 8, param8:String = null)
      {
         if(param6 == null)
         {
            param6 = "system";
         }
         if(param4 == null)
         {
            param4 = "";
         }
         _tf = new TextField();
         _tf.width = param3;
         _tf.height = 1;
         _tf.embedFonts = true;
         _tf.selectable = false;
         _tf.sharpness = 100;
         _tf.defaultTextFormat = new TextFormat(param6,param7,16777215,null,null,null,null,null,param8);
         _tf.text = param4;
         super(null,param1,param2,false,false,param3,1);
         _regen = true;
         color = param5;
      }
      
      public function get size() : Number
      {
         return _tf.defaultTextFormat.size as Number;
      }
      
      public function set size(param1:Number) : void
      {
         _tf.defaultTextFormat.size = param1;
         _regen = true;
         calcFrame();
      }
      
      public function set text(param1:String) : void
      {
         _tf.text = param1;
         _regen = true;
         calcFrame();
      }
      
      public function get text() : String
      {
         return _tf.text;
      }
      
      override protected function calcFrame() : void
      {
         var _loc2_:uint = 0;
         var _loc3_:uint = 0;
         if(_tf == null || _tf.text == null || _tf.text.length <= 0)
         {
            _pixels.fillRect(_r,0);
            return;
         }
         if(_regen)
         {
            _loc2_ = uint(_tf.numLines);
            height = 0;
            _loc3_ = 0;
            while(_loc3_ < _loc2_)
            {
               height += _tf.getLineMetrics(_loc3_).height;
               _loc3_++;
            }
            height += 4;
            _pixels = new BitmapData(width,height,true,0);
            _bh = height;
            _tf.height = height;
            _r = new Rectangle(0,0,width,height);
            _regen = false;
         }
         else
         {
            _pixels.fillRect(_r,0);
         }
         var _loc1_:TextFormat = _tf.defaultTextFormat;
         _mtx.identity();
         if(_loc1_.align == "center" && _tf.numLines == 1)
         {
            _tf.setTextFormat(new TextFormat(_loc1_.font,_loc1_.size,_loc1_.color,null,null,null,null,null,"left"));
            _mtx.translate(Math.floor((width - _tf.getLineMetrics(0).width) / 2),0);
         }
         _pixels.draw(_tf,_mtx,_ct);
         _tf.setTextFormat(new TextFormat(_loc1_.font,_loc1_.size,_loc1_.color,null,null,null,null,null,_loc1_.align));
      }
   }
}

