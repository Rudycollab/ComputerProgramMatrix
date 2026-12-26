#include"matrix.h"
#include<stdio.h>
#include<stdlib.h>
float* transpose(float* A, int rows, int cols)
{
    if (A == NULL)
    {
        fprintf(stderr, "Error: Input matrix is NULL.\n");
        return NULL; // Return NULL for NULL input
    }

    float* transposed = (float*)malloc(rows * cols * sizeof(float));
    if (transposed == NULL)
    {
        fprintf(stderr, "Error: Memory allocation failed for transposed matrix.\n");
        return NULL; // Return NULL if memory allocation fails
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            transposed[j * rows + i] = A[i * cols + j];
        }
    }

    return transposed;
}