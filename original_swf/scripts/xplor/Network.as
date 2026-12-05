package xplor
{
   import flash.events.Event;
   import flash.net.*;
   
   public class Network
   {
      
      public var myID:int;
      
      public var conn:String;
      
      public var complete:Boolean;
      
      public var result:String;
      
      public var fail:Boolean;
      
      public function Network(param1:Object)
      {
         super();
         conn = new String();
         complete = false;
         fail = false;
         if(param1["conn"] == undefined || param1["conn"] == 0)
         {
            myID = 0;
         }
         else
         {
            conn = param1["conn"];
            myID = param1["id"];
         }
      }
      
      public function Xmit(param1:String) : void
      {
         result = "Saving...";
         var _loc2_:URLRequest = new URLRequest("http://hamumu.com/kittycall.php");
         _loc2_.data = conn + "\n" + myID + "\n" + param1;
         _loc2_.contentType = "text/plain";
         _loc2_.method = URLRequestMethod.POST;
         var _loc3_:URLLoader = new URLLoader();
         _loc3_.addEventListener(Event.COMPLETE,Complete);
         _loc3_.load(_loc2_);
      }
      
      public function Complete(param1:Event) : void
      {
         var e:Event = param1;
         complete = true;
         try
         {
            result = new String(e.target.data);
         }
         catch(e:TypeError)
         {
            result = "Connection failed!";
            fail = true;
         }
      }
      
      public function ResultString() : String
      {
         return result;
      }
   }
}

