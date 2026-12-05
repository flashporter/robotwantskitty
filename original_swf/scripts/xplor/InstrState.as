package xplor
{
   import org.flixel.*;
   
   public class InstrState extends FlxState
   {
      
      protected var BtnOnImage:Class = InstrState_BtnOnImage;
      
      protected var btn_on:FlxSprite;
      
      protected var btn:FlxButton;
      
      protected var CursorImage:Class = InstrState_CursorImage;
      
      protected var BtnOffImage:Class = InstrState_BtnOffImage;
      
      protected var btnText:FlxText;
      
      protected var btn_off:FlxSprite;
      
      protected var TilesImage:Class = InstrState_TilesImage;
      
      protected var map:FlxTilemap;
      
      public function InstrState()
      {
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         super();
         var _loc1_:Array = new Array();
         _loc3_ = 0;
         while(_loc3_ < 15)
         {
            _loc2_ = 0;
            while(_loc2_ < 20)
            {
               _loc1_[_loc2_ + _loc3_ * 20] = 0;
               _loc2_++;
            }
            _loc3_++;
         }
         map = new FlxTilemap(FlxTilemap.arrayToCSV(_loc1_,20),TilesImage,16,1,1);
         this.add(map);
         ItemDesc(4,0,3,"Jump Jets","Press Z to jump");
         ItemDesc(5,10,3,"Blaster","Press X to shoot lazorz");
         ItemDesc(7,0,5,"Super Jump Jets","Jump again in midair");
         ItemDesc(15,10,5,"Super Blaster","Hold X for insane blasting");
         ItemDesc(8,0,7,"Rocket Riser","Down+Z to rocket upwards");
         ItemDesc(9,10,7,"Dash Rocket","Double-tap forward to zip");
         ItemDesc(25,0,9,"Mega Missile","Down+X to fire missiles");
         ItemDesc(11,10,9,"Red Key","Not a boxing glove");
         ItemDesc(12,0,11,"Green Key","Opens green gates");
         ItemDesc(13,10,11,"Blue Key","MYSTERY EFFECT!!!");
         FlxG.scroll.x = 4;
         FlxG.scroll.y = 16;
         this.add(new FlxText(-4,20 - 16,FlxG.width,"Find the kitty!  Arrow keys steer your robot.",4294967295,null,8,"center"));
         this.add(new FlxText(-4,30 - 16,FlxG.width,"Collect power-ups to avoid being totally obsolete.",4294967295,null,8,"center"));
         this.add(new FlxText(-4,40 - 16,FlxG.width,"Dying adds :20 to your time.  Blast aliens to subtract :01.",4294967295,null,8,"center"));
         this.add(new FlxText(-4,-16,FlxG.width,"Instructions",4294967295,null,16,"center")) as FlxText;
         btn_off = new FlxSprite(BtnOffImage,0,0);
         btn_on = new FlxSprite(BtnOnImage,0,0);
         btnText = new FlxText(0,4,64,"Back",16777215,null,8,"center");
         btn = new FlxButton(128 - 4,212 - 16,btn_off,BtnClick,btn_on,btnText,null);
         this.add(btn);
         FlxG.showCursor(CursorImage);
      }
      
      override public function update() : void
      {
         if(FlxG.keys.Z || FlxG.keys.Y)
         {
            FlxG.fade(4278190080,0.5,onFade);
         }
         super.update();
      }
      
      public function ItemDesc(param1:int, param2:int, param3:int, param4:String, param5:String) : void
      {
         map.setTile(param2,param3,param1);
         this.add(new FlxText(param2 * 16 + 16,param3 * 16 - 4,200,param4,4294967295,null,8,"left")) as FlxText;
         this.add(new FlxText(param2 * 16 + 16,param3 * 16 - 4 + 10,200,param5,4294967295,null,8,"left")) as FlxText;
      }
      
      public function BtnClick() : void
      {
         FlxG.fade(4278190080,0.5,onFade);
      }
      
      private function onFade() : void
      {
         FlxG.switchState(TitleState);
      }
   }
}

