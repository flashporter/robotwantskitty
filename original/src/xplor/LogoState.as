package xplor
{
   import compat.*;
   import flash.display.Bitmap;
   import org.flixel.*;
   
   public class LogoState extends FlxState
   {
      
      protected var bloop:Array;
      
      protected var ticker:Number;
      
      protected var logoX:Number;
      
      protected var insBtn:FlxButton;
      
      protected var textsUp:int;
      
      protected var logoBitmap:FlxSprite;
      
      protected var stBtn:FlxButton;
      
      protected var kdx:Number;
      
      protected var kdy:Number;
      
      protected var tileMap:FlxTilemap;
      
      protected var LogoImage:String = "/_assets/51_xplor.LogoState_LogoImage.png";
      
      protected var kitty:FlxSprite;
      
      protected var title:FlxSprite;
      
      protected var PlayerImage:String = "/_assets/34.png";
      
      protected var goto:int;
      
      protected var texts:Array;
      
      protected var KittyImage:String = "/_assets/46.png";
      
      protected var textClock:Number;
      
      protected var robot:FlxSprite;
      
      protected var bloop1:String = "/_assets/3_xplor.LogoState_bloop1_xplor.LogoState_bloop1.mp3";
      
      protected var bloop2:String = "/_assets/5_xplor.LogoState_bloop2_xplor.LogoState_bloop2.mp3";
      
      protected var bloop3:String = "/_assets/6_xplor.LogoState_bloop3_xplor.LogoState_bloop3.mp3";
      
      protected var bloop4:String = "/_assets/7_xplor.LogoState_bloop4_xplor.LogoState_bloop4.mp3";
      
      protected var bloop5:String = "/_assets/8_xplor.LogoState_bloop5_xplor.LogoState_bloop5.mp3";
      
      protected var bloop6:String = "/_assets/4_xplor.LogoState_bloop6_xplor.LogoState_bloop6.mp3";
      
      protected var ky:Number;
      
      protected var kx:Number;
      
      protected var TilesImage:String = "/_assets/54.png";
      
      public function LogoState()
      {
         super();
         logoBitmap = new OldSprite(LogoImage,0,0,false,false);
         logoBitmap.x = 640;
         logoBitmap.y = (480 - 124) / 2;
         logoX = 640;
         LoadTitleMap();
         robot = this.add(new OldSprite(PlayerImage,20,208,true,false)) as FlxSprite;
         robot.scrollFactor.x = 0;
         robot.addAnimation("go",[1,2],10,true);
         robot.play("go");
         kitty = this.add(new OldSprite(KittyImage,280,188,false,false)) as FlxSprite;
         kitty.scrollFactor.x = 0;
         kx = 280;
         ky = 188;
         kdx = 0;
         kdy = 0;
         ticker = 0;
         bloop = new Array(bloop1,bloop2,bloop3,bloop4,bloop5,bloop6);
         texts = new Array();
         var _loc1_:Array = new Array("FREE","INTERNET","GAMES","TO","THE","MAX");
         var _loc2_:Array = new Array(60,90,145,182,203,231);
         var _loc3_:int = 0;
         while(_loc3_ < _loc1_.length)
         {
            texts[_loc3_] = new OldText(_loc2_[_loc3_],150,100,_loc1_[_loc3_],4294967295,null,8,"left");
            (texts[_loc3_] as FlxText).exists = false;
            (texts[_loc3_] as FlxText).scrollFactor.x = 0;
            add(texts[_loc3_] as FlxText);
            _loc3_++;
         }
         textsUp = 0;
         textClock = 0;
         add(logoBitmap);
      }
      
      override public function update() : void
      {
         if(logoX > (640 - 625) / 2)
         {
            logoX -= FlxG.elapsed * 400;
            logoBitmap.x = logoX;
         }
         else
         {
            textClock += FlxG.elapsed;
            if(textClock > 0.25)
            {
               textClock -= 0.25;
               if(textsUp < 6)
               {
                  (texts[textsUp] as FlxText).exists = true;
                  FlxG.play(bloop[textsUp] as Class, 0.5,false, false, false);
               }
               ++textsUp;
            }
         }
         if(textsUp >= 15)
         {
            logoBitmap.alpha *= 0.9;
         }
         if(textsUp == 15)
         {
            FlxG.fade(4278190080,0.5,onFade);
         }
         if(kx < 300)
         {
            kdx += 0.02;
         }
         if(kx > 300)
         {
            kdx -= 0.02;
         }
         if(ky < 180)
         {
            kdy += 0.02;
         }
         if(ky > 180)
         {
            kdy -= 0.02;
         }
         kx += kdx;
         ky += kdy;
         kitty.x = kx;
         kitty.y = ky;
         ticker += FlxG.elapsed;
         while(ticker >= 0.07)
         {
            --FlxG.scroll.x;
            if(FlxG.scroll.x < -31)
            {
               FlxG.scroll.x += 32;
            }
            ticker -= 0.07;
         }
         super.update();
      }
      
      public function LoadTitleMap() : void
      {
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         var _loc1_:Array = new Array();
         _loc3_ = 0;
         while(_loc3_ < 15)
         {
            _loc2_ = 0;
            while(_loc2_ < 22)
            {
               if(_loc3_ < 14)
               {
                  _loc1_[_loc2_ + _loc3_ * 22] = 26 + _loc2_ % 2 + 2 * (_loc3_ % 2);
               }
               else
               {
                  _loc1_[_loc2_ + _loc3_ * 22] = 51 + _loc2_ % 2 + int(_loc3_ == 15) * 2;
               }
               _loc2_++;
            }
            _loc3_++;
         }
         tileMap = OldTilemap.create(_loc1_,22,TilesImage,16,50,1);
         this.add(tileMap);
         FlxG.scroll.x = 0;
         FlxG.scroll.y = 0;
      }
      
      private function onFade() : void
      {
         remove(logoBitmap);
         FlxG.switchState(new TitleState());
      }
   }
}

