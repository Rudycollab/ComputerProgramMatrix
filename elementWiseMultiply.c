#include "matrix.h"
#include <stdio.h>
#include <stdlib.h>

float* elementWiseMultiply(float* A, float* B, int rows, int cols)
{
    if (A == NULL || B == NULL)
    {
        fprintf(stderr, "Error: One or both input matrices are NULL.\n");
        return NULL;
    }

    if (rows <= 0 || cols <= 0)
    {
        fprintf(stderr, "Error: Matrix dimensions must be positive.\n");
        return NULL;
    }

    float* result = (float*)malloc((size_t)rows * (size_t)cols * sizeof(float));
    if (result == NULL)
    {
        fprintf(stderr, "Error: Memory allocation failed for result matrix.\n");
        return NULL;
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            result[i * cols + j] = A[i * cols + j] * B[i * cols + j];
        }
    }

    return result;
}
