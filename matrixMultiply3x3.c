#include "matrix.h"
#include <stdio.h>
#include <stdlib.h>

float* matrixMultiply3x3(float* A, float* B, int rowsA, int colsA, int colsB)
{
    if (A == NULL || B == NULL)
    {
        fprintf(stderr, "Error: One or both input matrices are NULL.\n");
        return NULL;
    }

    if (rowsA <= 0 || colsA <= 0 || colsB <= 0)
    {
        fprintf(stderr, "Error: Matrix dimensions must be positive.\n");
        return NULL;
    }

    float* result = (float*)malloc((size_t)rowsA * (size_t)colsB * sizeof(float));
    if (result == NULL)
    {
        fprintf(stderr, "Error: Memory allocation failed for result matrix.\n");
        return NULL;
    }

    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            float sum = 0.0f;
            for (int k = 0; k < colsA; k++)
            {
                sum += A[i * colsA + k] * B[k * colsB + j];
            }
            result[i * colsB + j] = sum;
        }
    }

    return result;
}
