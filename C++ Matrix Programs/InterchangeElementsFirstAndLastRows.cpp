#include <iostream>
using namespace std;

const int N = 4;

// Interchange first and last rows
void interchangeFirstLast(int mat[N][N])
{
    for (int j = 0; j < N; j++) {
        swap(mat[0][j], mat[N - 1][j]);
    }
}

int main()
{
    int mat[N][N] = {
        {8, 9, 7, 6},
        {4, 7, 6, 5},
        {3, 2, 1, 8},
        {9, 9, 7, 7}
    };

    interchangeFirstLast(mat);

    // Print the updated matrix
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << mat[i][j] << " ";
        }
        cout << '\n';
    }

    return 0;
}