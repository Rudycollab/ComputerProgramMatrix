#include"matrix.h"
#include<stdio.h>
#include<stdlib.h>

float* invMatrix3x3(float* A, int rows, int cols)
{
    if (A == NULL)
    {
        fprintf(stderr, "Error: Input matrix is NULL.\n");
        return NULL; // Return NULL for NULL input
    }

    if (rows != 3 || cols != 3)
    {
        fprintf(stderr, "Error: Inverse is only defined for 3x3 matrices.\n");
        return NULL; // Return NULL for non-3x3 matrices
    }

    float det = determinant3x3(A);
    if (det == 0.0f)
    {
        fprintf(stderr, "Error: Matrix is singular and cannot be inverted.\n");
        return NULL; // Return NULL for singular matrices
    }

    float* adj = adjoint(A, rows, cols);
    if (adj == NULL)
    {
        fprintf(stderr, "Error: Failed to compute adjoint matrix.\n");
        return NULL; // Return NULL if adjoint computation fails
    }

    float* inv = (float*)malloc(rows * cols * sizeof(float));
    if (inv == NULL)
    {
        fprintf(stderr, "Error: Memory allocation failed for inverse matrix.\n");
        free(adj); // Free the allocated adjoint matrix before returning
        return NULL; // Return NULL if memory allocation fails
    }

    // Calculate the inverse using the formula: A^(-1) = (1/det(A)) * adj(A)
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            inv[i * cols + j] = adj[i * cols + j] / det;
        }
    }

    free(adj); // Free the allocated adjoint matrix after use
    return inv;
}