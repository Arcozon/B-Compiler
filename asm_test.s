
section .data

str: db "Yo"
 
section .text
main:
	mov al, byte [3 + 4 * ecx];
