package xplor
{
   import org.flixel.FlxSprite;
   
   public class JetFire extends FlxSprite
   {
      
      protected var p:Player;
      
      protected var rocketPic:Class = JetFire_rocketPic;
      
      public function JetFire(param1:Player)
      {
         super(rocketPic,0,0,true,true);
         this.p = param1;
         addAnimation("idle",[0],0,true);
         play("idle");
      }
      
      override public function update() : void
      {
         x = p.x - 4;
         y = p.y + 8;
         if(facing == LEFT)
         {
            facing = RIGHT;
         }
         else
         {
            facing = LEFT;
         }
      }
   }
}

