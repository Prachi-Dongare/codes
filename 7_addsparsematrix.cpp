#include <iostream>
using namespace std;

// 3-Tuple structure
struct Triple {
    int row, col, val;
};

// Sparse matrix addition using 3-tuple
void addSparse(Triple A[], int nA, Triple B[], int nB, Triple C[], int &nC) {
    // Check if dimensions match
    if (A[0].row != B[0].row || A[0].col != B[0].col) {
        cout << "Matrices dimensions do not match!" << endl;
        nC = 0;
        return;
    }

    int i = 1, j = 1, k = 1; // Pointers for A, B, C

    C[0].row = A[0].row; // Rows
    C[0].col = A[0].col; // Columns

    while (i <= nA && j <= nB) {
        int posA = A[i].row * A[0].col + A[i].col;
        int posB = B[j].row * B[0].col + B[j].col;

        if (posA < posB) {
            C[k++] = A[i++]; // Take element from A
        } else if (posA > posB) {
            C[k++] = B[j++]; // Take element from B
        } else {
            // Same position → add values
            C[k] = A[i];
            C[k].val += B[j].val;
            i++; j++; k++;
        }
    }

    // Copy remaining elements
    while (i <= nA) C[k++] = A[i++];
    while (j <= nB) C[k++] = B[j++];

    C[0].val = k - 1; // Number of non-zero elements
    nC = k - 1;
}

int main() {
    // Sparse matrix A
    Triple A[10] = {
        {3, 3, 3}, // 3 rows, 3 cols, 3 non-zero elements
        {0, 2, 3},
        {1, 1, 5},
        {2, 0, 7}
    };

    // Sparse matrix B
    Triple B[10] = {
        {3, 3, 3}, // 3 rows, 3 cols, 3 non-zero elements
        {0, 1, 2},
        {1, 2, 6},
        {2, 0, 4}
    };

    Triple C[20]; // Result matrix
    int nC;

    // Add matrices
    addSparse(A, A[0].val, B, B[0].val, C, nC);

    // Print result
    cout << "Resultant Sparse Matrix (3-Tuple):\n";
    for (int i = 0; i <= nC; i++)
        cout << C[i].row << " " << C[i].col << " " << C[i].val << endl;

    return 0;
}
