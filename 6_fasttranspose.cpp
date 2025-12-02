#include<iostream>
using namespace std;

void fastTranspose(int A[][3], int B[][3]){
    int rows = A[0][0];
    int cols = A[0][1];
    int nonzero = A[0][2];

    B[0][0] = cols;
    B[0][1] = rows;
    B[0][2] = nonzero;

    int index = 1;

    for(int col = 0; col < cols; col++){
        for(int i = 1; i <= nonzero; i++){  // start from 1
            if(A[i][1] == col){
                B[index][0] = A[i][1];
                B[index][1] = A[i][0];
                B[index][2] = A[i][2];
                index++;
            }
        }
    }
}

int main(){
    int A[10][3] = {
        {3,4,3},     // 3 rows, 4 cols, 3 non-zero
        {2,0,8},     // row 2, col 0, value 8
        {1,1,9},     // row 1, col 1, value 9
        {0,3,7}      // row 0, col 3, value 7
    };

    int B[10][3];

    fastTranspose(A,B);

    for(int i=0; i <= A[0][2]; i++)
        cout << B[i][0] << " " << B[i][1] << " " << B[i][2] << endl;

    return 0;
}
