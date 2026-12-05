package
{
   internal class MD5
   {
      
      private static var hex_chr:String = "0123456789abcdef";
      
      public function MD5()
      {
         super();
      }
      
      private static function ff(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:int) : int
      {
         return cmn(bitOR(bitAND(param2,param3),bitAND(~param2,param4)),param1,param2,param5,param6,param7);
      }
      
      public static function calcMD5(param1:String) : String
      {
         var _loc7_:int = 0;
         var _loc9_:int = 0;
         var _loc10_:int = 0;
         var _loc11_:int = 0;
         var _loc12_:int = 0;
         var _loc2_:Array = str2blks_MD5(param1);
         var _loc3_:int = 1732584193;
         var _loc4_:int = -271733879;
         var _loc5_:int = -1732584194;
         var _loc6_:int = 271733878;
         var _loc8_:int = 0;
         while(_loc8_ < _loc2_.length)
         {
            _loc9_ = _loc3_;
            _loc10_ = _loc4_;
            _loc11_ = _loc5_;
            _loc12_ = _loc6_;
            _loc7_ = 0;
            _loc3_ = ff(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 0],7,-680876936);
            _loc6_ = ff(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 1],12,-389564586);
            _loc5_ = ff(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 2],17,606105819);
            _loc4_ = ff(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 3],22,-1044525330);
            _loc3_ = ff(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 4],7,-176418897);
            _loc6_ = ff(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 5],12,1200080426);
            _loc5_ = ff(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 6],17,-1473231341);
            _loc4_ = ff(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 7],22,-45705983);
            _loc3_ = ff(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 8],7,1770035416);
            _loc6_ = ff(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 9],12,-1958414417);
            _loc5_ = ff(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 10],17,-42063);
            _loc4_ = ff(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 11],22,-1990404162);
            _loc3_ = ff(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 12],7,1804603682);
            _loc6_ = ff(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 13],12,-40341101);
            _loc5_ = ff(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 14],17,-1502002290);
            _loc4_ = ff(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 15],22,1236535329);
            _loc3_ = gg(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 1],5,-165796510);
            _loc6_ = gg(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 6],9,-1069501632);
            _loc5_ = gg(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 11],14,643717713);
            _loc4_ = gg(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 0],20,-373897302);
            _loc3_ = gg(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 5],5,-701558691);
            _loc6_ = gg(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 10],9,38016083);
            _loc5_ = gg(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 15],14,-660478335);
            _loc4_ = gg(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 4],20,-405537848);
            _loc3_ = gg(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 9],5,568446438);
            _loc6_ = gg(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 14],9,-1019803690);
            _loc5_ = gg(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 3],14,-187363961);
            _loc4_ = gg(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 8],20,1163531501);
            _loc3_ = gg(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 13],5,-1444681467);
            _loc6_ = gg(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 2],9,-51403784);
            _loc5_ = gg(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 7],14,1735328473);
            _loc4_ = gg(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 12],20,-1926607734);
            _loc3_ = hh(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 5],4,-378558);
            _loc6_ = hh(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 8],11,-2022574463);
            _loc5_ = hh(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 11],16,1839030562);
            _loc4_ = hh(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 14],23,-35309556);
            _loc3_ = hh(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 1],4,-1530992060);
            _loc6_ = hh(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 4],11,1272893353);
            _loc5_ = hh(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 7],16,-155497632);
            _loc4_ = hh(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 10],23,-1094730640);
            _loc3_ = hh(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 13],4,681279174);
            _loc6_ = hh(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 0],11,-358537222);
            _loc5_ = hh(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 3],16,-722521979);
            _loc4_ = hh(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 6],23,76029189);
            _loc3_ = hh(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 9],4,-640364487);
            _loc6_ = hh(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 12],11,-421815835);
            _loc5_ = hh(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 15],16,530742520);
            _loc4_ = hh(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 2],23,-995338651);
            _loc3_ = ii(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 0],6,-198630844);
            _loc6_ = ii(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 7],10,1126891415);
            _loc5_ = ii(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 14],15,-1416354905);
            _loc4_ = ii(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 5],21,-57434055);
            _loc3_ = ii(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 12],6,1700485571);
            _loc6_ = ii(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 3],10,-1894986606);
            _loc5_ = ii(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 10],15,-1051523);
            _loc4_ = ii(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 1],21,-2054922799);
            _loc3_ = ii(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 8],6,1873313359);
            _loc6_ = ii(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 15],10,-30611744);
            _loc5_ = ii(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 6],15,-1560198380);
            _loc4_ = ii(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 13],21,1309151649);
            _loc3_ = ii(_loc3_,_loc4_,_loc5_,_loc6_,_loc2_[_loc8_ + 4],6,-145523070);
            _loc6_ = ii(_loc6_,_loc3_,_loc4_,_loc5_,_loc2_[_loc8_ + 11],10,-1120210379);
            _loc5_ = ii(_loc5_,_loc6_,_loc3_,_loc4_,_loc2_[_loc8_ + 2],15,718787259);
            _loc4_ = ii(_loc4_,_loc5_,_loc6_,_loc3_,_loc2_[_loc8_ + 9],21,-343485551);
            _loc3_ = addme(_loc3_,_loc9_);
            _loc4_ = addme(_loc4_,_loc10_);
            _loc5_ = addme(_loc5_,_loc11_);
            _loc6_ = addme(_loc6_,_loc12_);
            _loc8_ += 16;
         }
         return rhex(_loc3_) + rhex(_loc4_) + rhex(_loc5_) + rhex(_loc6_);
      }
      
      private static function cmn(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int) : int
      {
         return addme(rol(addme(addme(param2,param1),addme(param4,param6)),param5),param3);
      }
      
      private static function ii(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:int) : int
      {
         return cmn(bitXOR(param3,bitOR(param2,~param4)),param1,param2,param5,param6,param7);
      }
      
      private static function gg(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:int) : int
      {
         return cmn(bitOR(bitAND(param2,param4),bitAND(param3,~param4)),param1,param2,param5,param6,param7);
      }
      
      private static function addme(param1:int, param2:int) : int
      {
         var _loc3_:int = (param1 & 0xFFFF) + (param2 & 0xFFFF);
         var _loc4_:int = (param1 >> 16) + (param2 >> 16) + (_loc3_ >> 16);
         return _loc4_ << 16 | _loc3_ & 0xFFFF;
      }
      
      private static function bitAND(param1:int, param2:int) : int
      {
         var _loc3_:int = param1 & 1 & (param2 & 1);
         var _loc4_:int = param1 >>> 1 & param2 >>> 1;
         return _loc4_ << 1 | _loc3_;
      }
      
      private static function hh(param1:int, param2:int, param3:int, param4:int, param5:int, param6:int, param7:int) : int
      {
         return cmn(bitXOR(bitXOR(param2,param3),param4),param1,param2,param5,param6,param7);
      }
      
      private static function bitXOR(param1:int, param2:int) : int
      {
         var _loc3_:int = param1 & 1 ^ param2 & 1;
         var _loc4_:int = param1 >>> 1 ^ param2 >>> 1;
         return _loc4_ << 1 | _loc3_;
      }
      
      private static function rol(param1:int, param2:int) : int
      {
         return param1 << param2 | param1 >>> 32 - param2;
      }
      
      private static function bitOR(param1:int, param2:int) : int
      {
         var _loc3_:int = param1 & 1 | param2 & 1;
         var _loc4_:int = param1 >>> 1 | param2 >>> 1;
         return _loc4_ << 1 | _loc3_;
      }
      
      private static function rhex(param1:int) : String
      {
         var _loc2_:String = "";
         var _loc3_:int = 0;
         while(_loc3_ <= 3)
         {
            _loc2_ += hex_chr.charAt(param1 >> _loc3_ * 8 + 4 & 0x0F) + hex_chr.charAt(param1 >> _loc3_ * 8 & 0x0F);
            _loc3_++;
         }
         return _loc2_;
      }
      
      private static function str2blks_MD5(param1:String) : Array
      {
         var _loc2_:int = (param1.length + 8 >> 6) + 1;
         var _loc3_:Array = new Array(_loc2_ * 16);
         var _loc4_:int = 0;
         while(_loc4_ < _loc2_ * 16)
         {
            _loc3_[_loc4_] = 0;
            _loc4_++;
         }
         _loc4_ = 0;
         while(_loc4_ < param1.length)
         {
            _loc3_[_loc4_ >> 2] |= param1.charCodeAt(_loc4_) << (param1.length * 8 + _loc4_) % 4 * 8;
            _loc4_++;
         }
         _loc3_[_loc4_ >> 2] |= 128 << (param1.length * 8 + _loc4_) % 4 * 8;
         var _loc5_:int = param1.length * 8;
         _loc3_[_loc2_ * 16 - 2] = _loc5_ & 0xFF;
         _loc3_[_loc2_ * 16 - 2] |= (_loc5_ >>> 8 & 0xFF) << 8;
         _loc3_[_loc2_ * 16 - 2] |= (_loc5_ >>> 16 & 0xFF) << 16;
         _loc3_[_loc2_ * 16 - 2] |= (_loc5_ >>> 24 & 0xFF) << 24;
         return _loc3_;
      }
   }
}

