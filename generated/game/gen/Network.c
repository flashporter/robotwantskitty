/* xplor/Network.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const As3GcRef Network_gcRefs[] = {
	{(uint16_t)offsetof(Network, conn), 0},
	{(uint16_t)offsetof(Network, result), 0},
};
const As3Class Network_class = {
	"Network", NULL, NULL,
	.gcRefs = Network_gcRefs,
	.gcRefCount = 2,
};

Network *Network_new(Any param1)
{
	Network *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Network_class;
	Network_ctor(self, param1);
	return self;
}

void Network_ctor(Network *self, Any param1)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->conn, "");
	self->complete = false;
	self->fail = false;
	if (any_eq(dyn_index_in(NULL, param1, any_str("conn")), ANY_UNDEF) || any_eq(dyn_index_in(NULL, param1, any_str("conn")), any_num(0))) {
		self->myID = 0;
	} else {
		AS3_STORE_FIELD(const char *, self, self->conn, any_coerce_str(dyn_index_in(NULL, param1, any_str("conn"))));
		self->myID = AS3_INT(any_to_num(dyn_index_in(NULL, param1, any_str("id"))));
	}
}

void Network_Xmit(Network *self, const char *param1)
{
	URLRequest *_loc2_ = NULL;
	URLLoader *_loc3_ = NULL;
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->result, "Saving...");
	_loc2_ = URLRequest_new("http://hamumu.com/kittycall.php");
	AS3_STORE_WB_ANY(AS3_NN(URLRequest *, _loc2_)->data, any_str(AS3_CAT(self->conn, "\n", as3_num_str(self->myID), "\n", param1)));
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, _loc2_), AS3_NN(URLRequest *, _loc2_)->contentType, "text/plain");
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, _loc2_), AS3_NN(URLRequest *, _loc2_)->method, URLRequestMethod_POST);
	_loc3_ = URLLoader_new(NULL);
	V_EventDispatcher_addEventListener(_loc3_, Event_COMPLETE, any_fn(self, (void *)Network_Complete), false, 0, false);
	URLLoader_load((URLLoader *)_loc3_, _loc2_);
}

void Network_Complete(Network *self, Event *volatile param1)
{
	Event *volatile e = NULL;
	AS3_SELF(self);
	e = param1;
	self->complete = true;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			AS3_STORE_FIELD(const char *, self, self->result, any_String(dyn_get_site(&_dx1, NULL, AS3_NN(Event *, e)->target, "data")));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &TypeError_class)) {
			TypeError *e = AS3_ANY_TO(TypeError *, _try1.error, &TypeError_class);
			(void)e;
			AS3_STORE_FIELD(const char *, self, self->result, "Connection failed!");
			self->fail = true;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

const char *Network_ResultString(Network *self)
{
	AS3_SELF(self);
	return self->result;
	return NULL;
}

void Network_static_init(void)
{
}
