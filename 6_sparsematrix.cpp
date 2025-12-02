#include <iostream>
using namespace std;

// Simple Transpose for Sparse Matrix (3-Tuple)
void simpleTranspose(int A[][3], int B[][3]) {
    int rows = A[0][0];
    int cols  = A[0][1];
    int nonZero = A[0][2];

    // Header of transpose
    B[0][0] = cols;
    B[0][1] = rows;
    B[0][2] = nonZero;

    int index = 1;

    // For each column in original matrix
    for (int col = 0; col < cols; col++) {

        // Check each non-zero element
        for (int i = 1; i <= nonZero; i++) {

            if (A[i][1] == col) {   // Corrected IF condition

                B[index][0] = A[i][1];   // New row = old col
                B[index][1] = A[i][0];   // New col = old row
                B[index][2] = A[i][2];   // Value stays same

                index++;
            }
        }
    }
}

int main() {

    // Correct sparse matrix (header + 3 non-zero entries)
    int A[10][3] = {
        {3, 4, 3},   // 3 rows, 4 cols, 3 non-zero
        {5, 0, 9},
        {3, 0, 9},
        {0, 6, 7}
    };

    int B[10][3];

    simpleTranspose(A, B);

    cout << "Simple Transpose (3-Tuple Format):\n";
    for (int i = 0; i <= A[0][2]; i++) {
        cout << B[i][0] << "   " << B[i][1] << "   " << B[i][2] << endl;
    }

    return 0;
}
