#include"matrix.h"
#include<stdio.h>


float determinant2x2(float* A)
{
    if (A == NULL)
    {
        fprintf(stderr, "Error: Input matrix is NULL.\n");
        return 0.0f; // Return 0 for NULL input
    }

    // Calculate the determinant of a 2x2 matrix
    float det = A[0] * A[3] - A[1] * A[2];
    return det;
}
