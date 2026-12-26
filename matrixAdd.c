#include"matrix.h"
#include<stdio.h>
#include<stdlib.h>

float* matrixAdd(float* A, float* B, int rows, int cols)
{
    if (A == NULL || B == NULL)
    {
        fprintf(stderr, "Error: One or both input matrices are NULL.\n");
        return NULL; // Return NULL for NULL input
    }

    float* result = (float*)malloc(rows * cols * sizeof(float));
    if (result == NULL)
    {
        fprintf(stderr, "Error: Memory allocation failed for result matrix.\n");
        return NULL; // Return NULL if memory allocation fails
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            result[i * cols + j] = A[i * cols + j] + B[i * cols + j];
        }
    }

    return result;
}