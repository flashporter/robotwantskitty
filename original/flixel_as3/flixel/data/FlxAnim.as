package org.flixel.data
{
   public class FlxAnim
   {
      
      public var delay:Number;
      
      public var frames:Array;
      
      public var looped:Boolean;
      
      public var name:String;
      
      public function FlxAnim(param1:String, param2:Array, param3:Number = 0, param4:Boolean = true)
      {
         super();
         name = param1;
         delay = 1 / param3;
         frames = param2;
         looped = param4;
      }
   }
}

