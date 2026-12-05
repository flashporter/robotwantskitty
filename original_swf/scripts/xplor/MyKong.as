package xplor
{
   import flash.display.Loader;
   import flash.display.LoaderInfo;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.net.URLRequest;
   import flash.system.Security;
   import org.flixel.FlxG;
   
   public class MyKong extends Sprite
   {
      
      public var kongregate:*;
      
      public function MyKong()
      {
         super();
         var _loc1_:Object = LoaderInfo(FlxG._game.root.loaderInfo).parameters;
         var _loc2_:String = _loc1_.kongregate_api_path || "http://www.kongregate.com/flash/API_AS3_Local.swf";
         Security.allowDomain(_loc2_);
         var _loc3_:URLRequest = new URLRequest(_loc2_);
         var _loc4_:Loader = new Loader();
         _loc4_.contentLoaderInfo.addEventListener(Event.COMPLETE,loadComplete);
         _loc4_.load(_loc3_);
         this.addChild(_loc4_);
         FlxG._game.addChild(this);
      }
      
      public function loadComplete(param1:Event) : void
      {
         kongregate = param1.target.content;
         kongregate.services.connect();
      }
   }
}

