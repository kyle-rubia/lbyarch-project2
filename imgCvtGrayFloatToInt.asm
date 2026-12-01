; Kyle Dominique Rubia - S30H
; Zamir Adriel Ortega - S30H

section .data
    scale_factor dd 255.0           ; Single-precision float constant 255.0

section .text
    bits 64
    default rel
    global imgCvtGrayFloatToInt

; void imgCvtGrayFloatToInt(float *input, uint8_t *output, int size)
; Windows x64 Calling Convention:
;   RCX = float *input
;   RDX = uint8_t *output
;   R8D = int size

imgCvtGrayFloatToInt:
    ; Check if size <= 0 to prevent out-of-bounds access
    test r8d, r8d
    jle .done

    ; Sign-extend 32-bit int size (R8D) to 64-bit (R8) for pointer/index math
    movsxd r8, r8d

    ; Load scaling factor (255.0f) into scalar SIMD register XMM1
    movss xmm1, [scale_factor]

    ; Initialize loop index counter
    xor rax, rax                    ; RAX = 0 (index i)

.loop:
    ; Load single-precision float input[i] into XMM0
    movss xmm0, [rcx + rax*4]

    ; Multiply by 255.0f (scalar SIMD floating-point instruction)
    mulss xmm0, xmm1

    ; Convert scalar single-precision float to 32-bit signed integer with rounding
    ; (Matches C's roundf() behavior under default MXCSR round-to-nearest-even)
    cvtss2si r9d, xmm0

    ; Store lower 8 bits (uint8_t) into output[i]
    mov [rdx + rax], r9b

    ; Increment index and check loop condition
    inc rax
    cmp rax, r8
    jl .loop

.done:
    ret
