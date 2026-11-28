#include <iostream>
using namespace std;

#define N 4

// Returns true if both matrices are identical
bool areSame(int A[][N], int B[][N])
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (A[i][j] != B[i][j])
                return false;
        }
    }

    return true;
}

// Driver code
int main()
{
    int A[N][N] = {
        {1, 1, 1, 1},
        {2, 2, 2, 2},
        {3, 3, 3, 3},
        {4, 4, 4, 4}
    };

    int B[N][N] = {
        {1, 1, 1, 1},
        {2, 2, 2, 2},
        {3, 3, 3, 3},
        {4, 4, 4, 4}
    };

    if (areSame(A, B))
        cout << "Matrices are identical";
    else
        cout << "Matrices are not identical";

    return 0;
}