#ifndef WRITE_ASM_H
# define WRITE_ASM_H

#include "Register.h"
#include "Operand.h"
#include "word4.h"

enum Mnemonic : uint32_t {
	ASM_NON_MNEMONIC,
	ASM_MOV,
	ASM_MOVZX,
	ASM_LEA,
	ASM_PUSH,
	ASM_POP,

	ASM_SAHF,	// Store AH Into Flags
	ASM_LAHF,	// Load Status Flags Into AH Register

	ASM_ADD,
	ASM_SUB,
	ASM_IMUL,
	ASM_CDQ,	// Signed extand eax to edx:eax
	ASM_IDIV,
	ASM_NEG,
	ASM_INC,
	ASM_DEC,

	ASM_AND,
	ASM_OR,
	ASM_XOR,
	ASM_SHL,
	ASM_SHR,	// SARX/SHLX/SHRX | Shift Without Affecting Flags
	
	ASM_CMP,	ASM_TEST,
	
	ASM_SETE,	ASM_SETNE,
	ASM_SETL,	ASM_SETLE,
	ASM_SETG,	ASM_SETGE,

	ASM_JE,	ASM_JNE,
	ASM_JL,	ASM_JLE,
	ASM_JG,	ASM_JGE,
	ASM_JMP,
	ASM_CALL,
	ASM_RET,

	// FCOMI -- Compare ST(0) with ST(i) and set status flags accordingly.
	// FCOMIP == Compare ST(0) with ST(i) and set status flags accordingly -- POP

	// FXCH — Exchange Register Contents
	// ASM_FIST		m32int #= ?
	// ASM_FILD,	// Int to Float
	// ASM_FISTP,	// Float to Int (round), for C style -> fnstcw | fldcw
	// ASM_FLD,		// Loat to ST0
	// ASM_FSTP,
	// FCHS // change sign
	// ASM_MUL,
	// // ASM_MULP, // also pop
	// // ASM_FNSTSW,
	// ASM_,
};

typedef enum Mnemonic	Mnemonic;

struct Instruction {
	enum Mnemonic	mnemonic;
	struct Operand	opp1;
	struct Operand	opp2;
};

#define Instruction(mnem, ...) ((struct Instruction){.mnemonic = ASM_##mnem, __VA_ARGS__ })
#define InstructionRaw(mnem, ...) ((struct Instruction){.mnemonic = mnem, __VA_ARGS__ })

void	(WriteInstruction)(const struct Instruction *instr, const char *comment);

#define WriteInstruction(...)				WRITE_INSTR(__VA_ARGS__, NULL, )
#define WRITE_INSTR(instr, comment, ...)	(WriteInstruction)((instr), (comment))
#define WriteNl() 							printf("\n")

#endif
