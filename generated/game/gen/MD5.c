/* MD5.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *MD5_hex_chr = "0123456789abcdef";

const As3Class MD5_class = {
	"MD5", NULL, (void *(*)(void))MD5_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

MD5 *MD5_new(void)
{
	MD5 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MD5_class;
	MD5_ctor(self);
	return self;
}

void MD5_ctor(MD5 *self)
{
	/* super() */ (void)0;
}

int32_t MD5_ff(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	int32_t _t1;
	int32_t _t2;
	return (_t2 = (_t1 = MD5_bitAND(param2, param3), MD5_bitOR(_t1, MD5_bitAND((~param2), param4))), MD5_cmn(_t2, param1, param2, param5, param6, param7));
	return 0;
}

const char *MD5_calcMD5(const char *param1)
{
	int32_t _loc7_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc10_ = 0;
	int32_t _loc11_ = 0;
	int32_t _loc12_ = 0;
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc8_ = 0;
	_loc7_ = 0;
	_loc9_ = 0;
	_loc10_ = 0;
	_loc11_ = 0;
	_loc12_ = 0;
	_loc2_ = MD5_str2blks_MD5(param1);
	_loc3_ = 1732584193;
	_loc4_ = (-271733879);
	_loc5_ = (-1732584194);
	_loc6_ = 271733878;
	_loc8_ = 0;
	while ((int64_t)_loc8_ < (int64_t)(AS3_NN(As3List *, _loc2_)->length)) {
		_loc9_ = _loc3_;
		_loc10_ = _loc4_;
		_loc11_ = _loc5_;
		_loc12_ = _loc6_;
		_loc7_ = 0;
		_loc3_ = MD5_ff(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 0))))), 7, (-680876936));
		_loc6_ = MD5_ff(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 1))))), 12, (-389564586));
		_loc5_ = MD5_ff(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 2))))), 17, 606105819);
		_loc4_ = MD5_ff(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 3))))), 22, (-1044525330));
		_loc3_ = MD5_ff(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 4))))), 7, (-176418897));
		_loc6_ = MD5_ff(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 5))))), 12, 1200080426);
		_loc5_ = MD5_ff(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 6))))), 17, (-1473231341));
		_loc4_ = MD5_ff(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 7))))), 22, (-45705983));
		_loc3_ = MD5_ff(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 8))))), 7, 1770035416);
		_loc6_ = MD5_ff(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 9))))), 12, (-1958414417));
		_loc5_ = MD5_ff(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 10))))), 17, (-42063));
		_loc4_ = MD5_ff(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 11))))), 22, (-1990404162));
		_loc3_ = MD5_ff(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 12))))), 7, 1804603682);
		_loc6_ = MD5_ff(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 13))))), 12, (-40341101));
		_loc5_ = MD5_ff(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 14))))), 17, (-1502002290));
		_loc4_ = MD5_ff(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 15))))), 22, 1236535329);
		_loc3_ = MD5_gg(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 1))))), 5, (-165796510));
		_loc6_ = MD5_gg(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 6))))), 9, (-1069501632));
		_loc5_ = MD5_gg(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 11))))), 14, 643717713);
		_loc4_ = MD5_gg(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 0))))), 20, (-373897302));
		_loc3_ = MD5_gg(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 5))))), 5, (-701558691));
		_loc6_ = MD5_gg(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 10))))), 9, 38016083);
		_loc5_ = MD5_gg(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 15))))), 14, (-660478335));
		_loc4_ = MD5_gg(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 4))))), 20, (-405537848));
		_loc3_ = MD5_gg(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 9))))), 5, 568446438);
		_loc6_ = MD5_gg(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 14))))), 9, (-1019803690));
		_loc5_ = MD5_gg(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 3))))), 14, (-187363961));
		_loc4_ = MD5_gg(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 8))))), 20, 1163531501);
		_loc3_ = MD5_gg(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 13))))), 5, (-1444681467));
		_loc6_ = MD5_gg(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 2))))), 9, (-51403784));
		_loc5_ = MD5_gg(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 7))))), 14, 1735328473);
		_loc4_ = MD5_gg(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 12))))), 20, (-1926607734));
		_loc3_ = MD5_hh(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 5))))), 4, (-378558));
		_loc6_ = MD5_hh(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 8))))), 11, (-2022574463));
		_loc5_ = MD5_hh(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 11))))), 16, 1839030562);
		_loc4_ = MD5_hh(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 14))))), 23, (-35309556));
		_loc3_ = MD5_hh(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 1))))), 4, (-1530992060));
		_loc6_ = MD5_hh(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 4))))), 11, 1272893353);
		_loc5_ = MD5_hh(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 7))))), 16, (-155497632));
		_loc4_ = MD5_hh(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 10))))), 23, (-1094730640));
		_loc3_ = MD5_hh(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 13))))), 4, 681279174);
		_loc6_ = MD5_hh(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 0))))), 11, (-358537222));
		_loc5_ = MD5_hh(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 3))))), 16, (-722521979));
		_loc4_ = MD5_hh(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 6))))), 23, 76029189);
		_loc3_ = MD5_hh(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 9))))), 4, (-640364487));
		_loc6_ = MD5_hh(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 12))))), 11, (-421815835));
		_loc5_ = MD5_hh(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 15))))), 16, 530742520);
		_loc4_ = MD5_hh(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 2))))), 23, (-995338651));
		_loc3_ = MD5_ii(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 0))))), 6, (-198630844));
		_loc6_ = MD5_ii(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 7))))), 10, 1126891415);
		_loc5_ = MD5_ii(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 14))))), 15, (-1416354905));
		_loc4_ = MD5_ii(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 5))))), 21, (-57434055));
		_loc3_ = MD5_ii(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 12))))), 6, 1700485571);
		_loc6_ = MD5_ii(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 3))))), 10, (-1894986606));
		_loc5_ = MD5_ii(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 10))))), 15, (-1051523));
		_loc4_ = MD5_ii(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 1))))), 21, (-2054922799));
		_loc3_ = MD5_ii(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 8))))), 6, 1873313359);
		_loc6_ = MD5_ii(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 15))))), 10, (-30611744));
		_loc5_ = MD5_ii(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 6))))), 15, (-1560198380));
		_loc4_ = MD5_ii(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 13))))), 21, 1309151649);
		_loc3_ = MD5_ii(_loc3_, _loc4_, _loc5_, _loc6_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 4))))), 6, (-145523070));
		_loc6_ = MD5_ii(_loc6_, _loc3_, _loc4_, _loc5_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 11))))), 10, (-1120210379));
		_loc5_ = MD5_ii(_loc5_, _loc6_, _loc3_, _loc4_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 2))))), 15, 718787259);
		_loc4_ = MD5_ii(_loc4_, _loc5_, _loc6_, _loc3_, AS3_INT(any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc8_ + 9))))), 21, (-343485551));
		_loc3_ = MD5_addme(_loc3_, _loc9_);
		_loc4_ = MD5_addme(_loc4_, _loc10_);
		_loc5_ = MD5_addme(_loc5_, _loc11_);
		_loc6_ = MD5_addme(_loc6_, _loc12_);
		_loc8_ += 16;
	}
	return AS3_CAT(MD5_rhex(_loc3_), MD5_rhex(_loc4_), MD5_rhex(_loc5_), MD5_rhex(_loc6_));
	return NULL;
}

int32_t MD5_cmn(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6)
{
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	return (_t3 = (_t2 = (_t1 = MD5_addme(param2, param1), MD5_addme(_t1, MD5_addme(param4, param6))), MD5_rol(_t2, param5)), MD5_addme(_t3, param3));
	return 0;
}

int32_t MD5_ii(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	int32_t _t1;
	int32_t _t2;
	return (_t2 = (_t1 = param3, MD5_bitXOR(_t1, MD5_bitOR(param2, (~param4)))), MD5_cmn(_t2, param1, param2, param5, param6, param7));
	return 0;
}

int32_t MD5_gg(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	int32_t _t1;
	int32_t _t2;
	return (_t2 = (_t1 = MD5_bitAND(param2, param4), MD5_bitOR(_t1, MD5_bitAND(param3, (~param4)))), MD5_cmn(_t2, param1, param2, param5, param6, param7));
	return 0;
}

int32_t MD5_addme(int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	_loc3_ = (int32_t)(uint32_t)(((int64_t)((param1 & 0xFFFF)) + ((param2 & 0xFFFF))));
	_loc4_ = (int32_t)(uint32_t)(((int64_t)((int64_t)(AS3_SAR(param1, 16)) + (AS3_SAR(param2, 16))) + (AS3_SAR(_loc3_, 16))));
	return (((int32_t)((uint32_t)_loc4_ << (16 & 31))) | (_loc3_ & 0xFFFF));
	return 0;
}

int32_t MD5_bitAND(int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	_loc3_ = ((param1 & 1) & ((param2 & 1)));
	_loc4_ = ((int32_t)(AS3_SHR(param1, 1)) & (int32_t)(AS3_SHR(param2, 1)));
	return (((int32_t)((uint32_t)_loc4_ << (1 & 31))) | _loc3_);
	return 0;
}

int32_t MD5_hh(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	int32_t _t1;
	int32_t _t2;
	return (_t2 = (_t1 = MD5_bitXOR(param2, param3), MD5_bitXOR(_t1, param4)), MD5_cmn(_t2, param1, param2, param5, param6, param7));
	return 0;
}

int32_t MD5_bitXOR(int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	_loc3_ = ((param1 & 1) ^ (param2 & 1));
	_loc4_ = ((int32_t)(AS3_SHR(param1, 1)) ^ (int32_t)(AS3_SHR(param2, 1)));
	return (((int32_t)((uint32_t)_loc4_ << (1 & 31))) | _loc3_);
	return 0;
}

int32_t MD5_rol(int32_t param1, int32_t param2)
{
	return (((int32_t)((uint32_t)param1 << (param2 & 31))) | (int32_t)(AS3_SHR(param1, (int32_t)(uint32_t)(((int64_t)32 - param2)))));
	return 0;
}

int32_t MD5_bitOR(int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	_loc3_ = ((param1 & 1) | (param2 & 1));
	_loc4_ = ((int32_t)(AS3_SHR(param1, 1)) | (int32_t)(AS3_SHR(param2, 1)));
	return (((int32_t)((uint32_t)_loc4_ << (1 & 31))) | _loc3_);
	return 0;
}

const char *MD5_rhex(int32_t param1)
{
	const char *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	As3StrOwn _loc2__own = {0};
	_loc2_ = "";
	_loc3_ = 0;
	while (_loc3_ <= 3) {
		_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, AS3_CAT(as3_str_charAt(AS3_NN(const char *, MD5_hex_chr), (AS3_SAR(param1, AS3_INT((((Number)_loc3_ * 8) + 4))) & 0x0F)), as3_str_charAt(AS3_NN(const char *, MD5_hex_chr), (AS3_SAR(param1, AS3_INT(((Number)_loc3_ * 8))) & 0x0F))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

As3List *MD5_str2blks_MD5(const char *param1)
{
	int32_t _loc2_ = 0;
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	As3List *_t1;
	int32_t _t2;
	int32_t _t3;
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(AS3_SAR((int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) + 8)), 6)) + 1));
	_loc3_ = List_newLength(((Number)_loc2_ * 16));
	_loc4_ = 0;
	while (_loc4_ < ((Number)_loc2_ * 16)) {
		List_set(_loc3_, _loc4_, any_num(0));
		_loc4_++;
	}
	_loc4_ = 0;
	while (_loc4_ < as3_strlen(AS3_NN(const char *, param1))) {
		_t1 = _loc3_, _t2 = AS3_SAR(_loc4_, 2), _t3 = (AS3_INT(any_to_num(List_get(_loc3_, AS3_SAR(_loc4_, 2)))) | ((int32_t)((uint32_t)(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), _loc4_))) << (AS3_INT((as3_mod(((((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8) + _loc4_)), 4) * 8)) & 31)))), List_set(_t1, _t2, any_num(_t3));
		_loc4_++;
	}
	List_set(_loc3_, AS3_SAR(_loc4_, 2), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_SAR(_loc4_, 2)))) | ((int32_t)((uint32_t)128 << (AS3_INT((as3_mod(((((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8) + _loc4_)), 4) * 8)) & 31))))));
	_loc5_ = AS3_INT(((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8));
	List_set(_loc3_, AS3_INT((((Number)_loc2_ * 16) - 2)), any_num((_loc5_ & 0xFF)));
	List_set(_loc3_, AS3_INT((((Number)_loc2_ * 16) - 2)), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_INT((((Number)_loc2_ * 16) - 2))))) | ((int32_t)((uint32_t)(((int32_t)(AS3_SHR(_loc5_, 8)) & 0xFF)) << (8 & 31))))));
	List_set(_loc3_, AS3_INT((((Number)_loc2_ * 16) - 2)), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_INT((((Number)_loc2_ * 16) - 2))))) | ((int32_t)((uint32_t)(((int32_t)(AS3_SHR(_loc5_, 16)) & 0xFF)) << (16 & 31))))));
	List_set(_loc3_, AS3_INT((((Number)_loc2_ * 16) - 2)), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_INT((((Number)_loc2_ * 16) - 2))))) | ((int32_t)((uint32_t)(((int32_t)(AS3_SHR(_loc5_, 24)) & 0xFF)) << (24 & 31))))));
	return _loc3_;
	return NULL;
}

void MD5_static_init(void)
{
}
