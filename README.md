
# Grayscale Image Converter

A program written in C and x86-64 Assembly that converts grayscale pixel values from single-precision floating-point (0–1) to 8-bit unsigned integer (0–255), while comparing the execution time and performance of both implementations.

## Requirements

<!-- Project requirements here -->

## Technologies Used

- C
- x86-64 Assembly

## Project Structure

```text
grayscale-image-converter/
├── main.c
├── img_convert.asm
├── screenshots/
├── videos/
├── README.md
└── .gitignore
```

## How to Run

<!-- Compilation and execution instructions here -->
```
Compilation and execution:
1. nasm -f win64 imgCvtGrayFloatToInt.asm
2. gcc -c main.c -o main.obj -m64
3. gcc main.obj imgCvtGrayFLoatToInt.obj -o main.exe -m64
4. Run main
```

## Results

<!-- Correctness screenshots and execution time results here -->

## Performance Analysis

<!-- Performance comparison and observations here -->

## Demo Video

<!-- Demo video link here -->

## Authors

- Ortega, Zamir Adriel - x86-64 Assembly implementation
- Rubia, Kyle Dominique - C implementation
