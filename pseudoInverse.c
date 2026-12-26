#include "matrix.h"
#include <stdio.h>
#include <stdlib.h>

float* pseudoInverse(float* A, int rows, int cols)
{
    if (A == NULL)
    {
        fprintf(stderr, "Error: Input matrix is NULL.\n");
        return NULL;
    }

    if (rows <= 0 || cols <= 0)
    {
        fprintf(stderr, "Error: Matrix dimensions must be positive.\n");
        return NULL;
    }

    if (cols != 3)
    {
        fprintf(stderr, "Error: Pseudo inverse currently supports matrices with 3 columns (A^T*A must be 3x3).\n");
        return NULL;
    }

    // Step 1: A^T (cols x rows)
    float* AT = transpose(A, rows, cols);
    if (AT == NULL)
    {
        fprintf(stderr, "Error: Failed to compute transpose matrix.\n");
        return NULL;
    }

    // Step 2: A^T * A (cols x cols)
    float* ATA = matrixMultiply3x3(AT, A, cols, rows, cols);
    if (ATA == NULL)
    {
        fprintf(stderr, "Error: Failed to compute A^T * A.\n");
        free(AT);
        return NULL;
    }

    // Step 3: (A^T * A)^(-1) (cols x cols)
    float* ATA_inv = invMatrix3x3(ATA, cols, cols);
    free(ATA);
    if (ATA_inv == NULL)
    {
        fprintf(stderr, "Error: Failed to invert A^T * A.\n");
        free(AT);
        return NULL;
    }

    // Step 4: A^+ = (A^T * A)^(-1) * A^T (cols x rows)
    float* result = matrixMultiply3x3(ATA_inv, AT, cols, cols, rows);
    free(ATA_inv);
    free(AT);

    if (result == NULL)
    {
        fprintf(stderr, "Error: Failed to compute pseudo inverse matrix.\n");
        return NULL;
    }

    return result;
}
