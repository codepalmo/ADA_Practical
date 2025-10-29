#include <stdio.h>

#define MAX 10   // maximum matrix size

int n;  // global size of matrix

// Recursive function for matrix multiplication
void multiplyRecursive(int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX], 
                       int i, int j, int k) {
    // Base case: If all rows are done
    if (i >= n)
        return;

    // If not finished row, keep going through columns
    if (j < n) {
        if (k < n) {
            C[i][j] += A[i][k] * B[k][j];
            multiplyRecursive(A, B, C, i, j, k + 1); // move to next k
        } else {
            multiplyRecursive(A, B, C, i, j + 1, 0); // move to next column
        }
    } else {
        multiplyRecursive(A, B, C, i + 1, 0, 0); // move to next row
    }
}

int main() {
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int i, j;

    printf("Enter the size of the square matrices (n × n): ");
    scanf("%d", &n);

    // Input matrix A
    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Input matrix B
    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Initialize result matrix C to 0
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            C[i][j] = 0;
        }
    }

    // Call recursive multiplication
    multiplyRecursive(A, B, C, 0, 0, 0);

    // Print result matrix
    printf("\nResultant Matrix C (A × B):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
