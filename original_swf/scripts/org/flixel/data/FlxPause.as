package org.flixel.data
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.Sprite;
   import flash.text.AntiAliasType;
   import flash.text.GridFitType;
   import flash.text.TextField;
   import flash.text.TextFormat;
   
   public class FlxPause extends Sprite
   {
      
      private var InstrPic:Class = FlxPause_InstrPic;
      
      public function FlxPause(param1:uint, param2:uint, param3:uint, param4:Array)
      {
         var _loc5_:uint = 0;
         var _loc7_:Bitmap = null;
         super();
         visible = false;
         _loc5_ = 640;
         var _loc6_:uint = 480;
         addChild(new Bitmap(new BitmapData(640,480,true,4278190080)));
         x = 0;
         y = 0;
         _loc7_ = addChild(new InstrPic()) as Bitmap;
         _loc7_.x = 4;
         _loc7_.y = 4;
         var _loc8_:TextField = new TextField();
         _loc8_.width = _loc5_;
         _loc8_.height = 20;
         _loc8_.multiline = true;
         _loc8_.wordWrap = true;
         _loc8_.selectable = false;
         _loc8_.embedFonts = true;
         _loc8_.antiAliasType = AntiAliasType.NORMAL;
         _loc8_.gridFitType = GridFitType.PIXEL;
         _loc8_.defaultTextFormat = new TextFormat("system",16,16777215,null,null,null,null,null,"center");
         _loc8_.text = "[Click or P to resume]";
         _loc8_.y = 460;
         addChild(_loc8_);
      }
   }
}

