#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to allocate a square matrix dynamically
int **allocateMatrix(int n)
{
    int **mat = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++)
    {
        mat[i] = (int *)malloc(n * sizeof(int));
    }
    return mat;
}

// Free matrix
void freeMatrix(int **mat, int n)
{
    for (int i = 0; i < n; i++)
    {
        free(mat[i]);
    }
    free(mat);
}

// Fill with random values
void fillMatrix(int **mat, int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            mat[i][j] = rand() % 10;
}

// Add two matrices
void addMatrix(int **A, int **B, int **C, int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] + B[i][j];
}

// Subtract two matrices
void subMatrix(int **A, int **B, int **C, int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] - B[i][j];
}

// Iterative O(n^3)
void iterativeMultiply(int **A, int **B, int **C, int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            C[i][j] = 0;
            for (int k = 0; k < n; k++)
            {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Divide & Conquer O(n^3)
void divideConquer(int **A, int **B, int **C, int n)
{
    if (n == 1)
    {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int half = n / 2;

    int **A11 = allocateMatrix(half), **A12 = allocateMatrix(half),
        **A21 = allocateMatrix(half), **A22 = allocateMatrix(half);
    int **B11 = allocateMatrix(half), **B12 = allocateMatrix(half),
        **B21 = allocateMatrix(half), **B22 = allocateMatrix(half);
    int **C11 = allocateMatrix(half), **C12 = allocateMatrix(half),
        **C21 = allocateMatrix(half), **C22 = allocateMatrix(half);
    int **M1 = allocateMatrix(half), **M2 = allocateMatrix(half);

    for (int i = 0; i < half; i++)
    {
        for (int j = 0; j < half; j++)
        {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + half];
            A21[i][j] = A[i + half][j];
            A22[i][j] = A[i + half][j + half];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + half];
            B21[i][j] = B[i + half][j];
            B22[i][j] = B[i + half][j + half];
        }
    }

    // C11 = A11*B11 + A12*B21
    divideConquer(A11, B11, M1, half);
    divideConquer(A12, B21, M2, half);
    addMatrix(M1, M2, C11, half);

    // C12 = A11*B12 + A12*B22
    divideConquer(A11, B12, M1, half);
    divideConquer(A12, B22, M2, half);
    addMatrix(M1, M2, C12, half);

    // C21 = A21*B11 + A22*B21
    divideConquer(A21, B11, M1, half);
    divideConquer(A22, B21, M2, half);
    addMatrix(M1, M2, C21, half);

    // C22 = A21*B12 + A22*B22
    divideConquer(A21, B12, M1, half);
    divideConquer(A22, B22, M2, half);
    addMatrix(M1, M2, C22, half);

    for (int i = 0; i < half; i++)
    {
        for (int j = 0; j < half; j++)
        {
            C[i][j] = C11[i][j];
            C[i][j + half] = C12[i][j];
            C[i + half][j] = C21[i][j];
            C[i + half][j + half] = C22[i][j];
        }
    }

    freeMatrix(A11, half);
    freeMatrix(A12, half);
    freeMatrix(A21, half);
    freeMatrix(A22, half);
    freeMatrix(B11, half);
    freeMatrix(B12, half);
    freeMatrix(B21, half);
    freeMatrix(B22, half);
    freeMatrix(C11, half);
    freeMatrix(C12, half);
    freeMatrix(C21, half);
    freeMatrix(C22, half);
    freeMatrix(M1, half);
    freeMatrix(M2, half);
}

// Strassen’s Algorithm O(n^2.81)
void strassen(int **A, int **B, int **C, int n)
{
    if (n == 1)
    {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int half = n / 2;

    int **A11 = allocateMatrix(half), **A12 = allocateMatrix(half),
        **A21 = allocateMatrix(half), **A22 = allocateMatrix(half);
    int **B11 = allocateMatrix(half), **B12 = allocateMatrix(half),
        **B21 = allocateMatrix(half), **B22 = allocateMatrix(half);
    int **C11 = allocateMatrix(half), **C12 = allocateMatrix(half),
        **C21 = allocateMatrix(half), **C22 = allocateMatrix(half);
    int **M1 = allocateMatrix(half), **M2 = allocateMatrix(half),
        **M3 = allocateMatrix(half), **M4 = allocateMatrix(half),
        **M5 = allocateMatrix(half), **M6 = allocateMatrix(half),
        **M7 = allocateMatrix(half);
    int **temp1 = allocateMatrix(half), **temp2 = allocateMatrix(half);

    // Divide matrices
    for (int i = 0; i < half; i++)
    {
        for (int j = 0; j < half; j++)
        {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + half];
            A21[i][j] = A[i + half][j];
            A22[i][j] = A[i + half][j + half];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + half];
            B21[i][j] = B[i + half][j];
            B22[i][j] = B[i + half][j + half];
        }
    }

    // M1 = (A11 + A22) * (B11 + B22)
    addMatrix(A11, A22, temp1, half);
    addMatrix(B11, B22, temp2, half);
    strassen(temp1, temp2, M1, half);

    // M2 = (A21 + A22) * B11
    addMatrix(A21, A22, temp1, half);
    strassen(temp1, B11, M2, half);

    // M3 = A11 * (B12 - B22)
    subMatrix(B12, B22, temp2, half);
    strassen(A11, temp2, M3, half);

    // M4 = A22 * (B21 - B11)
    subMatrix(B21, B11, temp2, half);
    strassen(A22, temp2, M4, half);

    // M5 = (A11 + A12) * B22
    addMatrix(A11, A12, temp1, half);
    strassen(temp1, B22, M5, half);

    // M6 = (A21 - A11) * (B11 + B12)
    subMatrix(A21, A11, temp1, half);
    addMatrix(B11, B12, temp2, half);
    strassen(temp1, temp2, M6, half);

    // M7 = (A12 - A22) * (B21 + B22)
    subMatrix(A12, A22, temp1, half);
    addMatrix(B21, B22, temp2, half);
    strassen(temp1, temp2, M7, half);

    // C11 = M1 + M4 - M5 + M7
    addMatrix(M1, M4, temp1, half);
    subMatrix(temp1, M5, temp2, half);
    addMatrix(temp2, M7, C11, half);

    // C12 = M3 + M5
    addMatrix(M3, M5, C12, half);

    // C21 = M2 + M4
    addMatrix(M2, M4, C21, half);

    // C22 = M1 - M2 + M3 + M6
    subMatrix(M1, M2, temp1, half);
    addMatrix(temp1, M3, temp2, half);
    addMatrix(temp2, M6, C22, half);

    // Combine into C
    for (int i = 0; i < half; i++)
    {
        for (int j = 0; j < half; j++)
        {
            C[i][j] = C11[i][j];
            C[i][j + half] = C12[i][j];
            C[i + half][j] = C21[i][j];
            C[i + half][j + half] = C22[i][j];
        }
    }

    // Free memory
    freeMatrix(A11, half);
    freeMatrix(A12, half);
    freeMatrix(A21, half);
    freeMatrix(A22, half);
    freeMatrix(B11, half);
    freeMatrix(B12, half);
    freeMatrix(B21, half);
    freeMatrix(B22, half);
    freeMatrix(C11, half);
    freeMatrix(C12, half);
    freeMatrix(C21, half);
    freeMatrix(C22, half);
    freeMatrix(M1, half);
    freeMatrix(M2, half);
    freeMatrix(M3, half);
    freeMatrix(M4, half);
    freeMatrix(M5, half);
    freeMatrix(M6, half);
    freeMatrix(M7, half);
    freeMatrix(temp1, half);
    freeMatrix(temp2, half);
}

int main()
{
    srand(time(0));

    int sizes[] = {64, 128, 256, 512};
    int numSizes = sizeof(sizes) / sizeof(sizes[0]);

    for (int s = 0; s < numSizes; s++)
    {
        int n = sizes[s];
        printf("\nMatrix size: %d x %d\n", n, n);

        int **A = allocateMatrix(n);
        int **B = allocateMatrix(n);
        int **C = allocateMatrix(n);

        fillMatrix(A, n);
        fillMatrix(B, n);

        // Iterative
        clock_t start = clock();
        iterativeMultiply(A, B, C, n);
        clock_t end = clock();
        printf("Iterative: %f sec\n", (double)(end - start) / CLOCKS_PER_SEC);

        // Divide & Conquer
        start = clock();
        divideConquer(A, B, C, n);
        end = clock();
        printf("Divide & Conquer: %f sec\n", (double)(end - start) / CLOCKS_PER_SEC);

        // Strassen
        start = clock();
        strassen(A, B, C, n);
        end = clock();
        printf("Strassen: %f sec\n", (double)(end - start) / CLOCKS_PER_SEC);

        freeMatrix(A, n);
        freeMatrix(B, n);
        freeMatrix(C, n);
    }
    return 0;
}
