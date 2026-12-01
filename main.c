// Kyle Dominique Rubia - S30H
// Zamir Adriel Ortega - S30H

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>
#include <math.h>

extern void imgCvtGrayFloatToInt(float *input, uint8_t *output, int size);

int main() {
    // Declare variables
    int height, width;
    int size;

    // Get valid image dimensions
    do {
        printf("Enter image width: ");
        if (scanf("%d", &width) != 1) {
            printf("Invalid input. Please enter a whole number.\n");
            
            while (getchar() != '\n');
            width = 0;
            height = 0;
            continue;
        }

        printf("Enter image height: ");
        if (scanf("%d", &height) != 1) {
            printf("Invalid input. Please enter a whole number.\n");
            
            while (getchar() != '\n');
            height = 0;
            continue;
        }

        if (width <= 0 || height <= 0) {
            printf("Invalid image dimensions. Try again.\n");
        }
    } while (width <= 0 || height <= 0);

    size = width * height;

    // Allocate memory for the image rows
    float **input = malloc(height * sizeof(float *));
    uint8_t **output = malloc(height * sizeof(uint8_t *));

    // Allocate memory for all pixel values
    float *inputData = malloc(size * sizeof(float));
    uint8_t *outputData = malloc(size * sizeof(uint8_t));

    // Check if memory allocation was successful
    if (input == NULL || output == NULL ||
        inputData == NULL || outputData == NULL) {
        printf("Memory allocation failed.\n");

        free(input);
        free(output);
        free(inputData);
        free(outputData);

        return 1;
    }

    // Connect each row to its pixel data
    for (int i = 0; i < height; i++) {
        input[i] = inputData + (i * width);
        output[i] = outputData + (i * width);
    }

    // Generate random pixel values
    srand((unsigned int)time(NULL));

    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            input[i][j] = (float)rand() / (float)RAND_MAX;
        }
    }

    // Convert the image using assembly
    imgCvtGrayFloatToInt(inputData, outputData, size);

    // Display original image
    printf("\nOriginal Image:\n");

    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            printf("%.2f ", input[i][j]);
        }
        printf("\n");
    }

    // Display converted image
    printf("\nConverted Image:\n");

    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            printf("%d ", output[i][j]);
        }
        printf("\n");
    }

    // Check if the output is correct
    int correct = 1;

    for (int i = 0; i < size; i++) {
        uint8_t expected = (uint8_t)roundf(inputData[i] * 255.0f);

        if (outputData[i] != expected) {
            correct = 0;
            printf("Mismatch at pixel %d: Expected %u but got %u\n",
                   i, expected, outputData[i]);
        }
    }

    if (correct) {
        printf("\nCorrectness Check: Passed\n");
    }
    else {
        printf("\nCorrectness Check: Failed\n");
    }

    // Free allocated memory
    free(inputData);
    free(outputData);
    free(input);
    free(output);

    return 0;
}
