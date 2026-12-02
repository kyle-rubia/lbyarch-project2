@echo off

nasm -f win64 imgCvtGrayFloatToInt.asm -o imgCvtGrayFloatToInt.obj

gcc main.c imgCvtGrayFloatToInt.obj -o grayscale.exe

grayscale.exe

pause
