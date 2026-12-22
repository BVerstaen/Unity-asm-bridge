bits 64
default rel

section .text

; int32 asm_add(int32_t a, int32_t b)
; a -> ECX, b -> EDX, Retour -> EAX
global asm_add
asm_add:
    mov eax, ecx
    add eax, edx
    ret

; int32 asm_sub(int32_t a, int32_t b)
; a -> ECX, b -> EDX, Retour -> EAX
global asm_sub
asm_sub:
    mov eax, ecx
    sub eax, edx
    ret