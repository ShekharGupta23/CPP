#include <iostream>
using namespace std;

void diagonalSums(int mat[][100], int n) {
    int principal = 0, secondary = 0;

    for (int i = 0; i < n; i++) {
        principal += mat[i][i];
        secondary += mat[i][n - i - 1];
    }

    cout << "Principal Diagonal: " << principal << endl;
    cout << "Secondary Diagonal: " << secondary << endl;
}

int main() {
    int mat[100][100] = {
        {1, 2, 3, 4},
        {4, 3, 2, 1},
        {7, 8, 9, 6},
        {6, 5, 4, 3}
    };

    diagonalSums(mat, 4);

    return 0;
}