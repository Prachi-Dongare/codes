#include <stdio.h>

#define MAX 50

// Insert element at position
void insert(int arr[], int *n, int pos, int val) {
    for (int i = *n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = val;
    (*n)++;
}

// Delete element at position
void deleteAt(int arr[], int *n, int pos) {
    for (int i = pos; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}

// Merge arrays
void merge(int a[], int n1, int b[], int n2, int c[]) {
    for (int i = 0; i < n1; i++) c[i] = a[i];
    for (int i = 0; i < n2; i++) c[n1 + i] = b[i];
}

// Row-major index: index = r * cols + c
int rowMajorIndex(int r, int c, int cols) {
    return r * cols + c;
}

// Column-major index: index = c * rows + r
int colMajorIndex(int r, int c, int rows) {
    return c * rows + r;
}

int main() {

    int arr[MAX] = {10,20,30,40,50};
    int n = 5;

    printf("Original Array:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    // Insert 99 at position 2
    insert(arr, &n, 2, 99);

    printf("\nAfter Insert (99 at pos 2):\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    // Delete position 3
    deleteAt(arr, &n, 3);

    printf("\nAfter Delete (pos 3):\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    // Merging arrays
    int b[3] = {7,8,9}, c[20];
    merge(arr, n, b, 3, c);

    printf("\nMerged Array:\n");
    for (int i = 0; i < n + 3; i++)
        printf("%d ", c[i]);

    // 2D -> 1D using row-major & column-major
    int rows = 2, cols = 3;
    int oneD[6] = {1,2,3,4,5,6};

    printf("\n\nRow-Major 2D Simulation:\n");
    for (int r = 0; r < rows; r++)
        for (int c2 = 0; c2 < cols; c2++)
            printf("Element[%d][%d] = %d  Address = %p\n",
                r, c2, oneD[rowMajorIndex(r,c2,cols)],
                (oneD + rowMajorIndex(r,c2,cols)));

    printf("\nColumn-Major 2D Simulation:\n");
    for (int r = 0; r < rows; r++)
        for (int c2 = 0; c2 < cols; c2++)
            printf("Element[%d][%d] = %d  Address = %p\n",
                r, c2, oneD[colMajorIndex(r,c2,rows)],
                (oneD + colMajorIndex(r,c2,rows)));

    return 0;
}
