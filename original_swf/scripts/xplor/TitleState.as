package xplor
{
   import flash.net.*;
   import org.flixel.*;
   
   public class TitleState extends FlxState
   {
      
      public static var kong:MyKong;
      
      protected var TitleImage:Class = TitleState_TitleImage;
      
      protected var CursorImage:Class = TitleState_CursorImage;
      
      protected var BtnOffImage:Class = TitleState_BtnOffImage;
      
      protected var btn_off:FlxSprite;
      
      protected var titleSong:Class = TitleState_titleSong;
      
      protected var insBtn:FlxButton;
      
      protected var ticker:Number;
      
      protected var BtnOnBigImage:Class = TitleState_BtnOnBigImage;
      
      protected var btn_onbig:FlxSprite;
      
      protected var btn_on:FlxSprite;
      
      protected var moreText:FlxText;
      
      protected var InvisBtn2Image:Class = TitleState_InvisBtn2Image;
      
      protected var btn_off2:FlxSprite;
      
      protected var goto:int;
      
      protected var InvisBtnImage:Class = TitleState_InvisBtnImage;
      
      protected var kdx:Number;
      
      protected var btn2Txt:FlxText;
      
      protected var stBtn:FlxButton;
      
      protected var copyText:FlxText;
      
      protected var tileMap:FlxTilemap;
      
      protected var kdy:Number;
      
      protected var moreGamesBtn:FlxButton;
      
      protected var hamumuBtn:FlxButton;
      
      protected var btn_on2:FlxSprite;
      
      protected var title:FlxSprite;
      
      protected var PlayerImage:Class = TitleState_PlayerImage;
      
      protected var KittyImage:Class = TitleState_KittyImage;
      
      protected var petterBtn:FlxButton;
      
      protected var kitty:FlxSprite;
      
      protected var BtnOnImage:Class = TitleState_BtnOnImage;
      
      protected var robot:FlxSprite;
      
      protected var kx:Number;
      
      protected var BtnOffBigImage:Class = TitleState_BtnOffBigImage;
      
      protected var petterText:FlxText;
      
      protected var btn1Txt:FlxText;
      
      protected var ky:Number;
      
      protected var TilesImage:Class = TitleState_TilesImage;
      
      protected var btn_invis1:FlxSprite;
      
      protected var btn_invis2:FlxSprite;
      
      protected var btn_offbig:FlxSprite;
      
      public function TitleState()
      {
         super();
         if(Version.v == "Kong")
         {
            kong = null;
         }
         if(Version.v == "Gameshed")
         {
            GameShedAchievement.Init(FlxG._game.root,"sdbhcqvj2475f3");
         }
         LoadTitleMap();
         if(FlxG.music == null || !FlxG.music.active)
         {
            FlxG.playMusic(titleSong,1);
         }
         title = this.add(new FlxSprite(TitleImage,160 - 164 / 2,10)) as FlxSprite;
         title.scrollFactor.x = 0;
         robot = this.add(new FlxSprite(PlayerImage,20,208,true,false)) as FlxSprite;
         robot.scrollFactor.x = 0;
         robot.addAnimation("go",[1,2],10,true);
         robot.play("go");
         kitty = this.add(new FlxSprite(KittyImage,280,188,false,false)) as FlxSprite;
         kitty.scrollFactor.x = 0;
         kx = 280;
         ky = 188;
         kdx = 0;
         kdy = 0;
         btn_off = new FlxSprite(BtnOffImage,0,0);
         btn_on = new FlxSprite(BtnOnImage,0,0);
         btn_off2 = new FlxSprite(BtnOffImage,0,0);
         btn_on2 = new FlxSprite(BtnOnImage,0,0);
         btn_offbig = new FlxSprite(BtnOffBigImage,0,0);
         btn_onbig = new FlxSprite(BtnOnBigImage,0,0);
         btn_invis1 = new FlxSprite(InvisBtnImage,0,0);
         btn_invis2 = new FlxSprite(InvisBtn2Image,0,0);
         btn1Txt = new FlxText(0,5,64,"Play Game",16777215,null,8,"center");
         btn2Txt = new FlxText(0,5,64,"Huh!?",16777215,null,8,"center");
         moreText = new FlxText(-1,5,184,"Play More Games at Maxgames.com",16777215,null,8,"center");
         stBtn = new FlxButton(48,140,btn_off,StartClick,btn_on,btn1Txt,null);
         stBtn.scrollFactor.x = 0;
         this.add(stBtn);
         insBtn = new FlxButton(208,140,btn_off2,InsClick,btn_on2,btn2Txt,null);
         insBtn.scrollFactor.x = 0;
         this.add(insBtn);
         moreGamesBtn = new FlxButton(68,180,btn_offbig,MoreClick,btn_onbig,moreText,null);
         moreGamesBtn.scrollFactor.x = 0;
         this.add(moreGamesBtn);
         ticker = 0;
         copyText = new FlxText(0,0,171,"Copyright 2010, Hamumu Software",16777215,null,8,"left");
         hamumuBtn = new FlxButton(0,228,btn_invis1,HamumuClick,null,copyText,null);
         hamumuBtn.scrollFactor.x = 0;
         this.add(hamumuBtn);
         petterText = new FlxText(0,0,90,"Music by DrPetter",16777215,null,8,"right");
         petterBtn = new FlxButton(230,228,btn_invis2,PetterClick,null,petterText,null);
         petterBtn.scrollFactor.x = 0;
         this.add(petterBtn);
         FlxG.showCursor(CursorImage);
      }
      
      private function onFade() : void
      {
         if(goto == 0)
         {
            FlxG.music.destroy();
            Version.kills = 0;
            Version.deaths = 0;
            FlxG.switchState(PlayState);
         }
         else
         {
            FlxG.switchState(InstrState);
         }
      }
      
      public function MoreClick() : void
      {
         navigateToURL(new URLRequest("http://maxgames.com"),"_blank");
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
         tileMap = new FlxTilemap(FlxTilemap.arrayToCSV(_loc1_,22),TilesImage,16,50,1);
         this.add(tileMap);
         FlxG.scroll.x = 0;
         FlxG.scroll.y = 0;
      }
      
      public function HamumuClick() : void
      {
         navigateToURL(new URLRequest("http://hamumu.com"),"_blank");
      }
      
      public function PetterClick() : void
      {
         navigateToURL(new URLRequest("http://drpetter.se"),"_blank");
      }
      
      public function StartClick() : void
      {
         FlxG.fade(4278190080,0.5,onFade);
         goto = 0;
      }
      
      override public function update() : void
      {
         if(Version.v == "Kong" && kong == null)
         {
            kong = new MyKong();
         }
         if(FlxG.keys.Z || FlxG.keys.Y)
         {
            FlxG.fade(4278190080,0.5,onFade);
            goto = 0;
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
      
      public function InsClick() : void
      {
         FlxG.fade(4278190080,0.5,onFade);
         goto = 1;
      }
   }
}

