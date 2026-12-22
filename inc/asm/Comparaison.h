#ifndef COMPARAISON_H
# define COMPARAISON_H

#include <stdint.h>
#include "Mnemonic.h"

enum ComparaisonType : uint8_t {
	CMP_NONE_TYPE,
	// ==
	CMP_E,
	CMP_Z = CMP_E,
	CMP_FE = CMP_E,
	CMP_FZ = CMP_E,

	// !=
	CMP_NE,
	CMP_NZ = CMP_NE,
	CMP_FNE = CMP_NE,
	CMP_FNFZ = CMP_NE,
	
	// <
	CMP_L,
	CMP_NGE = CMP_L,
	CMP_FL = CMP_L,
	CMP_FNGE = CMP_L,

	// <=
	CMP_LE,
	CMP_NG = CMP_LE,
	CMP_FLE = CMP_LE,
	CMP_FNG = CMP_LE,

	// >
	CMP_G,
	CMP_NLE = CMP_G,
	CMP_FG = CMP_G,
	CMP_FNLE = CMP_G,

	// >=
	CMP_GE,
	CMP_NL = CMP_GE,
	CMP_FGE = CMP_GE,
	CMP_FNL = CMP_GE,

	CMP_MAX_TYPE,
};

typedef enum ComparaisonType	ComparaisonType;

Mnemonic	Comp_getJmpCC(const ComparaisonType cmp);
Mnemonic	Comp_getSetCC(const ComparaisonType cmp);

#endif
