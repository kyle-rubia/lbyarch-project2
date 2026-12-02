
# Grayscale Image Converter

A program written in C and x86-64 Assembly that converts grayscale pixel values from single-precision floating-point (0–1) to 8-bit unsigned integer (0–255).

The project implements the conversion function imgCvtGrayFloatToInt() in Assembly and measures its execution time to evaluate its performance.

## Technologies Used

- C
- x86-64 Assembly

## Project Structure

```text
grayscale-image-converter/
├── main.c
├── imgCvtGrayFloatToInt.asm
├── assemble_compile_run.bat
├── screenshot/
│   └── correctness-test.png
├── video/
│   └── project-demo.mp4
├── README.md
└── .gitignore
```

## Execution Time

The execution time of the Assembly function `imgCvtGrayFloatToInt()` was measured for the following image sizes. Each test was run 30 times and the average execution time was calculated.

| Image Size | Average Execution Time |
|---|---|
| 10 × 10 | 0.000083 ms |
| 100 × 100 | 0.006240 ms |
| 1000 × 1000 | 0.758680 ms |

## Performance Analysis

The results show that the execution time increases as the image size becomes larger. This is expected because the Assembly function needs to process more pixels for larger images.

For the 10 × 10 image, the average execution time was 0.000083 ms, while the 100 × 100 image took 0.006240 ms. The 1000 × 1000 image had the highest average execution time at 0.758680 ms.

Although the execution time increased with the number of pixels, the Assembly function was still able to convert the 1000 × 1000 image in less than 1 ms based on the measured results. This shows that the function can handle larger image sizes while maintaining a relatively short execution time.

## Authors

- Ortega, Zamir Adriel - x86-64 Assembly implementation
- Rubia, Kyle Dominique - C implementation
