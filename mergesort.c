#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generateRandomArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100000;
    }
}

void merge(int arr[], int low, int mid, int high) {
    int i = low, j = mid + 1, k = 0;

    int *B = (int *)malloc((high - low + 1) * sizeof(int));
    if (B == NULL) {
        printf("Memory allocation failed for B\n");
        exit(1);
    }

    while (i <= mid && j <= high) {
        if (arr[i] < arr[j]) {
            B[k++] = arr[i++];
        } else {
            B[k++] = arr[j++];
        }
    }
    while (i <= mid) B[k++] = arr[i++];
    while (j <= high) B[k++] = arr[j++];

    // copy back into arr
    for (i = low; i <= high; i++) {
        arr[i] = B[i - low];
    }

    free(B); 
}

void mergeSort(int arr[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive value\n");
        return 1;
    }

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    clock_t start = clock();
    for (int i = 0; i < 1000; i++) {
        generateRandomArray(arr, n);
        mergeSort(arr, 0, n - 1);
    }
    clock_t end = clock();

    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC / 1000.0;
    printf("Time taken to sort %d elements: %f seconds\n", n, time_taken);

    free(arr);
    return 0;
}
