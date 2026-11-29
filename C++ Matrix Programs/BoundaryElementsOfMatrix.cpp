#include <iostream>
using namespace std;

const int MAX = 100;

// Function to find the sum of boundary elements
long long boundarySum(int mat[][MAX], int rows, int cols)
{
    long long sum = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {

            if (i == 0 || i == rows - 1 ||
                j == 0 || j == cols - 1) {
                sum += mat[i][j];
            }
        }
    }

    return sum;
}

int main()
{
    int mat[][MAX] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {1, 2, 3, 4},
        {5, 6, 7, 8}
    };

    cout << "Sum of boundary elements is "
         << boundarySum(mat, 4, 4);

    return 0;
}