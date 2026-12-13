/* mx/utils/NameUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *NameUtil_VERSION = "3.3.0.4852";
int32_t NameUtil_counter = 0;

const As3Class NameUtil_class = {
	"NameUtil", NULL, (void *(*)(void))NameUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

NameUtil *NameUtil_new(void)
{
	NameUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NameUtil_class;
	NameUtil_ctor(self);
	return self;
}

void NameUtil_ctor(NameUtil *self)
{
	/* super() */ (void)0;
}

const char *NameUtil_displayObjectToString(DisplayObject *volatile param1)
{
	const char *volatile result = NULL;
	DisplayObject *volatile o = NULL;
	const char *volatile s = NULL;
	As3List *volatile indices = NULL;
	DisplayObject *volatile displayObject = NULL;
	void *_t2;
	result = NULL;
	o = NULL;
	s = NULL;
	indices = NULL;
	displayObject = param1;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			o = displayObject;
			while (o != NULL) {
				if (((DisplayObject_get_parent(o) != NULL) && (DisplayObject_get_stage(o) != NULL)) && ((void *)DisplayObject_get_parent(o) == (void *)DisplayObject_get_stage(o))) {
					break;
				}
				s = AS3_NN(DisplayObject *, o)->name;
				if (as3_is_IRepeaterClient((void *)o)) {
					indices = V_IRepeaterClient_get_instanceIndices((_t2 = (void *)o, _t2 == NULL || as3_is_IRepeaterClient(_t2) ? (IRepeaterClient *)_t2 : (IRepeaterClient *)as3_cast_fail(any_obj(_t2), "IRepeaterClient")));
					if (indices != NULL) {
						s = AS3_CAT(s, AS3_CAT("[", List_join(AS3_NN(As3List *, indices), "]["), "]"));
					}
				}
				result = ((result == NULL) ? s : AS3_CAT(s, ".", result));
				o = (DisplayObject *)DisplayObject_get_parent(o);
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
			SecurityError *e = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return result;
	return NULL;
}

const char *NameUtil_createUniqueName(Any param1)
{
	const char *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	if (!(any_to_bool(param1))) {
		return NULL;
	}
	_loc2_ = any_className(param1);
	_loc3_ = as3_str_indexOf(AS3_NN(const char *, _loc2_), "::", 0);
	if (_loc3_ != (-1)) {
		_loc2_ = as3_str_substr(AS3_NN(const char *, _loc2_), (Number)(((int64_t)_loc3_ + 2)), 0x7fffffff);
	}
	_loc4_ = AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, _loc2_), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, _loc2_))) - 1))));
	if ((_loc4_ >= 48) && (_loc4_ <= 57)) {
		_loc2_ = AS3_CAT(_loc2_, "_");
	}
	return AS3_CAT(as3_str_or_empty(_loc2_), as3_num_str(NameUtil_counter++));
	return NULL;
}

void NameUtil_static_init(void)
{
}
