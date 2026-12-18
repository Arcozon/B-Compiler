#include "word4.h"
#include "WriteInstruction.h"
#include "ctype.h"
#include "debug.h"
#include "math.h"

t_word4	init_Word4_str(const char str[]) {
	const t_label_id	labelID = getNewLabel(LBL_STRING);

	WriteSectionRoData();
	WriteLabel(labelID);
	printf(": .string %s\n", str);

	return ((struct word4) {
		.type = W4_STR,
		.raw.lbl = labelID}
	);
}

t_word4	word4_getI32(t_word4 w4) {
	switch (w4.type) {
		case (W4_CHAR):
			DEBUG("Warning: vector constant is a char");
		[[fallthrough]];
		case (W4_INT):
			return (w4);
		case (W4_FLOAT): {
			DEBUG("Warning: vector constant is a float");
			w4.raw.i32 = ceilf(w4.raw.f32);
			return (w4);
		}
		case (W4_STR):
			DEBUG("Warning: vector constant is a string ???");
	}
	return (init_Word4_i32(0));
}

