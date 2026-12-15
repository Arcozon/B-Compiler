#include "rvalue.h"
#include "asm.h"

void a() {
	t_word4 a = init_Word4_char(4);
	rValue b = ToRval(a);
	// rValuePromise promise = ToRvalPromise(b);
	rValuePromise promise = ToRvalPromise((BinaryRvalFct)NULL, b, b);

	(void)b;
	(void)promise;
}
