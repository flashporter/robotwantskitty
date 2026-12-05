package xplor
{
   import flash.display.Bitmap;
   import flash.display.LoaderInfo;
   import flash.net.*;
   import org.flixel.*;
   
   public class WinState extends FlxState
   {
      
      private var logoBitmap:Bitmap;
      
      protected var pic:FlxSprite;
      
      protected var winSnd:Class = WinState_winSnd;
      
      private var network:Network;
      
      protected var LogoImage:Class = WinState_LogoImage;
      
      private var paramObj:Object;
      
      protected var winPic:Class = WinState_winPic;
      
      private var txt:FlxText;
      
      public function WinState()
      {
         var _loc1_:String = null;
         var _loc2_:String = null;
         super();
         pic = this.add(new FlxSprite(winPic,0,0)) as FlxSprite;
         FlxG.play(winSnd);
         if(Version.v == "Hamumu")
         {
            paramObj = LoaderInfo(FlxG._game.root.loaderInfo).parameters;
            network = new Network(paramObj);
            network.Xmit(FlxG.score.toString());
         }
         if(Version.v == "Kong")
         {
            TitleState.kong.kongregate.stats.submit("time",FlxG.score);
            TitleState.kong.kongregate.stats.submit("complete",1);
            TitleState.kong.kongregate.stats.submit("deaths",Version.deaths);
         }
         _loc2_ = int(FlxG.score % 60).toString();
         if(_loc2_.length < 2)
         {
            _loc2_ = "0" + _loc2_;
         }
         _loc1_ = "Total time: " + int(FlxG.score / 60).toString() + ":" + _loc2_ + "!";
         txt = this.add(new FlxText(160,0,160,_loc1_,4294967295,null,8,"right")) as FlxText;
         logoBitmap = new LogoImage() as Bitmap;
         logoBitmap.x = 2;
         logoBitmap.y = 480 - 55;
         FlxG._game.addChild(logoBitmap);
         if(Version.v == "Gameshed")
         {
            if(Version.deaths == 0)
            {
               GameShedAchievement.ActivateAchievement(3225888566);
            }
            if(FlxG.score < 450)
            {
               GameShedAchievement.ActivateAchievement(5628378433);
            }
         }
      }
      
      private function onFade() : void
      {
         FlxG._game.removeChild(logoBitmap);
         FlxG.switchState(TitleState);
      }
      
      override public function update() : void
      {
         if(Version.v == "Hamumu")
         {
            txt.text = network.ResultString();
         }
         if(FlxG.keys.Z || FlxG.keys.Y)
         {
            FlxG.flash(4294967295,0.75);
            FlxG.fade(4278190080,0.5,onFade);
         }
         if(FlxG.mouse.x + FlxG.scroll.x <= 150 && FlxG.mouse.y + FlxG.scroll.y > 240 - 28 && FlxG.mouse.justPressed())
         {
            navigateToURL(new URLRequest("http://maxgames.com"),"_blank");
         }
         super.update();
      }
   }
}

