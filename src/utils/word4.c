#include "word4.h"
#include "write.h"
#include "ctype.h"

// static inline 
// void	_encode_str(const char *str) {
// 	for (uint32_t i = 0; str[i]; ++i) {
// 		const char	c = str[i];
// 		if (c == '\\')
// 			printf("\\\\");
// 		else if (c == '"')
// 			printf("\\\"");
// 		else if (isprint(c))
// 			printf("%c", c);
// 		else {
// 			switch (c) {
// 				case '\n':	printf("\\n");	break;
// 				case '\r':	printf("\\r");	break;
// 				case '\t':	printf("\\t");	break;
// 				case '\v':	printf("\\v");	break;
// 				case '\f':	printf("\\f");	break;
// 				default:	printf("\\x%02u", c);
// 			}
// 		}
		
// 	}
// }

t_word4	init_Word4_str(const char str[]) {
	const t_label_id	labelID = getNewLabel(LBL_STRING);

	writeRoData(NULL);
	writeLabel(labelID);
	printf(": .string %s\n", str);

	return ((struct word4) {
		.type = W4_STR,
		.raw.lbl = labelID}
	);
}
