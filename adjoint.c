#include"matrix.h"
#include<stdio.h>
#include<stdlib.h>

float* adjoint(float* A, int rows, int cols)
{
    if (A == NULL)
    {
        fprintf(stderr, "Error: Input matrix is NULL.\n");
        return NULL; // Return NULL for NULL input
    }

    if (rows != cols)
    {
        fprintf(stderr, "Error: Adjoint is only defined for square matrices.\n");
        return NULL; // Return NULL for non-square matrices
    }

    float* adj = (float*)malloc(rows * cols * sizeof(float));
    if (adj == NULL)
    {
        fprintf(stderr, "Error: Memory allocation failed for adjoint matrix.\n");
        return NULL; // Return NULL if memory allocation fails
    }

    // Calculate the adjoint of the matrix A
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            // Calculate the minor matrix by excluding row i and column j
            float minor[4]; // For 2x2 minors
            int minorIndex = 0;
            for (int m = 0; m < rows; m++)
            {
                for (int n = 0; n < cols; n++)
                {
                    if (m != i && n != j)
                    {
                        minor[minorIndex++] = A[m * cols + n];
                    }
                }
            }

            // Calculate the determinant of the minor matrix
            float detMinor = determinant2x2(minor);

            // Apply the cofactor sign based on position (i, j)
            float cofactor = ((i + j) % 2 == 0) ? detMinor : -detMinor;

            // Assign the cofactor to the transposed position in the adjoint matrix
            adj[j * rows + i] = cofactor;
        }
    }

    return adj;
}