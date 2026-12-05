package
{
   import flash.display.DisplayObject;
   import flash.net.URLLoader;
   import flash.net.URLRequest;
   import flash.net.URLRequestMethod;
   import flash.net.URLVariables;
   import flash.system.Security;
   
   public class GameShedAchievement
   {
      
      private static const NOT_INITIALIZED:String = "-2";
      
      private static const USER_ID_NOT_FOUND:String = "-1";
      
      private static var _userId:String = "-2";
      
      private static var _crypto:String = "sdbhcqvj2475f3";
      
      private static const GAME_SHED_ACHIEVEMENT_URL:String = "http://www.gameshed.com/_a_a/ach_r_w_k.php";
      
      private static var _locked:Boolean = false;
      
      public function GameShedAchievement()
      {
         super();
      }
      
      public static function GetGameShedUserId() : String
      {
         return _userId;
      }
      
      private static function SendStuff(param1:Number) : void
      {
         if(_locked)
         {
            return;
         }
         if(_userId == NOT_INITIALIZED)
         {
            throw new Error("GameShedAchievement API hasn\'t been initialized.  You must call GameShedAchievement.Init(this.root) before sending achievements.");
         }
         if(_userId == USER_ID_NOT_FOUND)
         {
            trace("GameShedAchievementAPI.ActivateAchievement() :: The API has been installed.");
            return;
         }
         var _loc2_:String = "user_id=" + GetGameShedUserId();
         var _loc3_:String = "achievement_id=" + param1;
         var _loc4_:String = param1 + _crypto + GetGameShedUserId();
         var _loc5_:String = "key=" + MD5.calcMD5(_loc4_);
         var _loc6_:URLVariables = new URLVariables(_loc2_ + "&" + _loc3_ + "&" + _loc5_);
         var _loc7_:URLRequest = new URLRequest(GAME_SHED_ACHIEVEMENT_URL);
         _loc7_.data = _loc6_;
         _loc7_.method = URLRequestMethod.POST;
         var _loc8_:URLLoader = new URLLoader();
         _loc8_.load(_loc7_);
      }
      
      public static function set locked(param1:Boolean) : void
      {
         _locked = param1;
      }
      
      public static function Init(param1:DisplayObject, param2:String) : void
      {
         _crypto = param2;
         Security.allowDomain("http://www.gameshed.com");
         var _loc3_:Object = param1.root.loaderInfo.parameters;
         if(_loc3_.user == null)
         {
            _userId = USER_ID_NOT_FOUND;
         }
         else
         {
            _userId = String(_loc3_.user);
         }
      }
      
      public static function get locked() : Boolean
      {
         return _locked;
      }
      
      public static function ActivateAchievement(param1:Number) : void
      {
         SendStuff(param1);
      }
   }
}

