package xplor
{
   public class Version
   {
      
      public static var v:String = "Plain";
      
      public static var kills:uint = 0;
      
      public static var deaths:uint = 0;
      
      public function Version()
      {
         super();
      }
      
      public static function GetKill() : void
      {
         ++kills;
         if(v == "Gameshed")
         {
            if(kills == 30)
            {
               GameShedAchievement.ActivateAchievement(1114762057);
            }
         }
         if(v == "Kong")
         {
            TitleState.kong.kongregate.stats.submit("kills",kills);
         }
      }
   }
}

