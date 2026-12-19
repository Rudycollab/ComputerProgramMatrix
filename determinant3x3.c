#include"matrix.h"
#include<stdio.h>

float determinant3x3(float* A)
{
    if (A == NULL)
    {
        fprintf(stderr, "Error: Input matrix is NULL.\n");
        return 0.0f; // Return 0 for NULL input
    }

    // Calculate the determinant of a 3x3 matrix using the rule of Sarrus
    float det = A[0] * (A[4] * A[8] - A[5] * A[7]) -
                A[1] * (A[3] * A[8] - A[5] * A[6]) +
                A[2] * (A[3] * A[7] - A[4] * A[6]);
    return det;
}