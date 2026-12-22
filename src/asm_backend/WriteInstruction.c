#include <stdbool.h>
#include "Mnemonic.h"
#include "WriteInstruction.h"

__always_inline __attribute_pure__
static const char	*_getRegisterName(const Register reg) {
	static const char *const	_floatReg[8] = {
		[0] = "st0", [1] = "st1", [2] = "st2", [3] = "st3", 
		[4] = "st4", [5] = "st5", [6] = "st6", [7] = "st7", 
	};
	static const char *const	_regularReg[] = {
		[AH] = "ah", [AL] = "al", [AX] = "ax", [EAX] = "eax",
		[CH] = "ch", [CL] = "cl", [CX] = "cx", [ECX] = "ecx",
		[DH] = "dh", [DL] = "dl", [DX] = "dx", [EDX] = "edx",
		[BH] = "bh", [BL] = "bl", [BX] = "bx", [EBX] = "ebx",

		[_REGISTER(ID_SP, REG_SIZE_8H)] = "[ERROR SPH]", [_REGISTER(ID_SP, REG_SIZE_8L)] = "[ERROR SPL]",
		[SP] = "sp", [ESP] = "esp",

		[_REGISTER(ID_BP, REG_SIZE_8H)] = "[ERROR BPH]", [_REGISTER(ID_BP, REG_SIZE_8L)] = "[ERROR BPL]",
		[BP] = "bp", [EBP] = "ebp",

		[_REGISTER(ID_SI, REG_SIZE_8H)] = "[ERROR SIH]", [_REGISTER(ID_SI, REG_SIZE_8L)] = "[ERROR SIL]",
		[SI] = "si", [ESI] = "esi",

		[_REGISTER(ID_DI, REG_SIZE_8H)] = "[ERROR DIH]", [_REGISTER(ID_DI, REG_SIZE_8L)] = "[ERROR DIL]",
		[DI] = "di", [EDI] = "edi",
	};

	if (REG_SIZE_GET(reg) == REG_SIZE_FLAGS)	return ("[ ? EFLAGS ? ]");
	if (REG_SIZE_GET(reg) == REG_SIZE_NONE)	return ("[ ? REGISTER_NONE ? ]");
	if (REG_SIZE_GET(reg) == REG_SIZE_FLOAT)	return (_floatReg[REG_ID_GET(reg)]);
	if (reg >= sizeof(_regularReg) / sizeof(*_regularReg))
		return ("[ERROR REG]");
	return (_regularReg[reg]);
}

static const char *const MNEMONIC_NAMES[] = {
	[ASM_MOV]   = "mov",
	[ASM_MOVZX] = "movzx",
	[ASM_LEA]   = "lea",
	[ASM_PUSH]  = "push",
	[ASM_POP]   = "pop",

	[ASM_SAHF]  = "sahf",
	[ASM_LAHF]   = "lahf",

	[ASM_ADD]   = "add",
	[ASM_SUB]   = "sub",
	[ASM_IMUL]  = "imul",
	[ASM_CDQ]   = "cdq",
	[ASM_IDIV]  = "idiv",
	[ASM_NEG]   = "neg",
	[ASM_INC]   = "inc",
	[ASM_DEC]   = "dec",

	[ASM_AND]   = "and",
	[ASM_OR]    = "or",
	[ASM_XOR]   = "xor",
	[ASM_SHL]   = "shl",
	[ASM_SHR]   = "shr",

	[ASM_CMP]   = "cmp",
	[ASM_TEST]  = "test",

	[ASM_SETE]  = "sete",
	[ASM_SETNE] = "setne",
	[ASM_SETL]  = "setl",
	[ASM_SETLE] = "setle",
	[ASM_SETG]  = "setg",
	[ASM_SETGE] = "setge",

	[ASM_JMP]   = "jmp",
	[ASM_JE]    = "je",
	[ASM_JNE]   = "jne",
	[ASM_JL]    = "jl",
	[ASM_JLE]   = "jle",
	[ASM_JG]    = "jg",
	[ASM_JGE]   = "jge",
	[ASM_CALL]  = "call",
	[ASM_RET]   = "ret",
};

static const uint8_t MNEMONIC_ARGC[] = {
	[ASM_MOV]   = 2,
	[ASM_MOVZX] = 2,
	[ASM_LEA]   = 2,
	[ASM_PUSH]  = 1,
	[ASM_POP]   = 1,

	[ASM_SAHF]  = 0,
	[ASM_LAHF]   = 0,

	[ASM_ADD]   = 2,
	[ASM_SUB]   = 2,
	[ASM_IMUL]  = 2,
	[ASM_CDQ]   = 0,
	[ASM_IDIV]  = 1,
	[ASM_NEG]   = 1,
	[ASM_INC]   = 1,
	[ASM_DEC]   = 1,

	[ASM_AND]   = 2,
	[ASM_OR]    = 2,
	[ASM_XOR]   = 2,
	[ASM_SHL]   = 2,
	[ASM_SHR]   = 2,

	[ASM_CMP]   = 2,
	[ASM_TEST]  = 2,

	[ASM_SETE]  = 1,
	[ASM_SETNE] = 1,
	[ASM_SETL]  = 1,
	[ASM_SETLE] = 1,
	[ASM_SETG]  = 1,
	[ASM_SETGE] = 1,

	[ASM_JMP]   = 1,
	[ASM_JE]    = 1,
	[ASM_JNE]   = 1,
	[ASM_JL]    = 1,
	[ASM_JLE]   = 1,
	[ASM_JG]    = 1,
	[ASM_JGE]   = 1,
	[ASM_CALL]  = 1,
	[ASM_RET]   = 0,
};

typedef enum {	// Actuall section
	SCT_NONE,
	SCT_TEXT,
	SCT_DATA,
	SCT_RODATA,
	SCT_BSS,
	SCT_MAX
}	e_section;

static e_section	currSection = SCT_NONE;

static __always_inline
void	_annonceSection(const e_section nSection) {
	static const char *sctStr[SCT_MAX] = {
		[SCT_TEXT]		= "text",
		[SCT_DATA]		= "data",
		[SCT_RODATA]	= "rodata",
		[SCT_BSS]		= "bss",
	};

	if (nSection == SCT_NONE || nSection > SCT_MAX) {
		exit(255);
	} 
	else if (nSection != currSection) {
		currSection = nSection;
		printf(".%s\n", sctStr[nSection]);
	}
}

__always_inline
static void	_WriteOperandLabelImmediate(const struct LabelOperand *labelImm) {
	if (labelImm->name || labelImm->labelId.type != LBL_TYPE_MAX) {
		const char	*labelName = (labelImm->name != NULL) ? labelImm->name : getLabelStr(labelImm->labelId);
		
		if (labelImm->disp == 0)
			printf("%s", labelName);
		else if (labelImm->disp < 0)
			printf("%s - %#x", labelName, labelImm->disp);
		else
			printf("%s + %#x", labelName, (uint32_t)-labelImm->disp);
	} else
		printf("%#x", (uint32_t)labelImm->disp);
}

__always_inline
static void	_WriteOperandMemory(const struct MemoryOperand *mem, bool writeSize) {
	if (writeSize) {
		const char	*sizeStr = (mem->size == SIZE_DWORD) ? "dword" :
								(mem->size == SIZE_WORD) ? "word" : "byte";
		printf("%s ", sizeStr);
	}
	if (mem->base != REGISTER_NONE) {
		if (mem->index != REGISTER_NONE) {
			printf("[%s + 4 * %s]", _getRegisterName(mem->base), _getRegisterName(mem->index));
		} else if (mem->label.disp < 0) {
			printf("[%s - %#x]", _getRegisterName(mem->base), 4 * (uint32_t)-mem->label.disp);
		} else if (mem->label.disp > 0) {
			printf("[%s - %#x]", _getRegisterName(mem->base), 4 * (uint32_t)mem->label.disp);
		} else {
			printf("[%s]", _getRegisterName(mem->base));
		}
	} else if (mem->label.name || mem->label.labelId.type != LBL_TYPE_MAX) {  // [label + ...]
		const char	*labelName = (mem->label.name != NULL) ? mem->label.name : getLabelStr(mem->label.labelId);
		if (mem->label.disp == 0)
			printf("[%s]", labelName);
		else if (mem->label.disp < 0)
			printf("[%s - %#x]", labelName, 4 * (uint32_t)mem->label.disp);
		else
			printf("[%s + %#x]", labelName, 4 * (uint32_t)-mem->label.disp);
	} else {
		if (mem->index != REGISTER_NONE)
			printf("[%#x + 4 * %s]", mem->label.disp, _getRegisterName(mem->index));
		else
			printf("[%#x]", mem->label.disp);
	}
}

__always_inline
static void	_WriteOperand(const struct Operand *opp, bool writeSize) {
	switch (opp->type) {
		case (REGISTER): {
			printf("%s", _getRegisterName(opp->val.reg));
		}	break;
		case (IMMEDIATE): {
			printf("%#x", opp->val.imm);
		}	break;
		case (LABEL_IMMEDIATE): {
			_WriteOperandLabelImmediate(&opp->val.label);
		}	break;
		case (MEMORY): {
			_WriteOperandMemory(&opp->val.mem, writeSize);
		}	break;
	}
}

void	WriteOperand(const struct Operand *opp) {
	_WriteOperand(opp, true);
}

void	(WriteInstruction)(const struct Instruction *instr, const char *comment) {
	const uint8_t	mnemonicArgc = MNEMONIC_ARGC[instr->mnemonic];

	_annonceSection(SCT_TEXT);
	printf("\t%s", MNEMONIC_NAMES[instr->mnemonic]);
	if (mnemonicArgc >= 1) {
		printf(" ");
		_WriteOperand(&instr->opp1, true);
	}
	if (mnemonicArgc >= 2) {
		printf(", ");
		_WriteOperand(&instr->opp2, (instr->mnemonic != ASM_LEA));
	}
	if (comment != NULL)	printf("\t# %s\n", comment);
	else					printf("\n");
}

static inline void	_writeToSection(const e_section _nSection, const char _format[], va_list vp) {
	_annonceSection(_nSection);
	if (_format)
		vprintf(_format, vp);
}

__attribute__((format(printf, 1, 2)))
inline void	writeText(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_TEXT, _format, vp);
	va_end(vp);
}

__attribute__((format(printf, 1, 2)))
void	writeData(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_DATA, _format, vp);
	va_end(vp);
}

__attribute__((format(printf, 1, 2)))
void	writeRoData(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_RODATA, _format, vp);
	va_end(vp);
}

__attribute__((format(printf, 1, 2)))
void	writeBss(const char _format[], ...) {
	va_list	 vp;
	va_start(vp, _format);
	_writeToSection(SCT_BSS, _format, vp);
	va_end(vp);
}

void	_writeInstruction0(const char instr[]) {
	writeText("\t%s\n", instr);
}

void	_writeInstruction1(const char instr[], const char r1[]) {
	writeText("\t%s %s\n", instr, r1);
}

void	_writeInstruction1i(const char instr[], const i32 i) {
	writeText("\t%s %d\n", instr, i);
}
void	_writeInstruction1u(const char instr[], const u32 u) { 
	writeText("\t%s %u\n", instr, u);
}
void	_writeInstruction1f(const char instr[], const f32 f) {
	writeText("\t%s %f\n", instr, f);
}

void	_writeInstruction2(const char instr[], const char r1[], const char r2[]) {
	writeText("\t%s %s, %s\n", instr, r1, r2);
}

void	_writeInstruction2i(const char instr[], const char r1[], const i32 i) {
	writeText("\t%s %s, %d\n", instr, r1, i);
}

void	_writeInstruction2u(const char instr[], const char r1[], const u32 u) {
	writeText("\t%s %s, %u\n", instr, r1, u);
}

void	_writeInstruction2f(const char instr[], const char r1[], const f32 f) {
	writeText("\t%s %s, %f\n", instr, r1, f);
}

void	_writeInstruction3(const char instr[], const char r1[], const char r2[], const char r3[]) {
	writeText("\t%s %s, %s, %s\n", instr, r1, r2, r3);
}

void	WriteSectionText(void) {
	_annonceSection(SCT_TEXT);
}

void	WriteSectionData(void) {
	_annonceSection(SCT_DATA);
}

void	WriteSectionRoData(void) {
	_annonceSection(SCT_RODATA);
}

void	WriteSectionBss(void) {
	_annonceSection(SCT_BSS);
}

void	WriteComment(const char comment[]) {
	if (!comment)	return;
	printf("\t# %s\n", comment);
}


