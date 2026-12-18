.intel_syntax noprefix

.data

str: .string "Yo"

.text
	mov al, byte [3 + 4 * ecx];
