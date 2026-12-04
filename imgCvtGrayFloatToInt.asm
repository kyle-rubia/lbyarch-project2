; Kyle Dominique Rubia - S30H
; Zamir Adriel Ortega - S30H

section .data
    scale_factor dd 255.0

section .text
    bits 64
    default rel
    global imgCvtGrayFloatToInt

imgCvtGrayFloatToInt:

    test r8d, r8d
    jle .done

    movsxd r8, r8d
    movss xmm1, [scale_factor]
    xor rax, rax

.loop:

    movss xmm0, [rcx + rax*4]
    mulss xmm0, xmm1
    cvtss2si r9d, xmm0

    mov [rdx + rax], r9b

    inc rax
    cmp rax, r8
    jl .loop

.done:
    ret
