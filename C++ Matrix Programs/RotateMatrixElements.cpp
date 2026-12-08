#include <iostream>
using namespace std;

const int MAX = 100;

// Rotates all rings of the matrix clockwise by one position
void rotateMatrix(int mat[][MAX], int rows, int cols)
{
    int top = 0;
    int left = 0;
    int bottom = rows;
    int right = cols;

    while (top < bottom && left < right) {

        // A ring must contain at least two rows
        // and two columns to be rotated.
        if (top + 1 == bottom ||
            left + 1 == right) {
            break;
        }

        // Store the first element of the
        // second row.
        int prev = mat[top + 1][left];

        // Move the top row one position right.
        for (int j = left; j < right; j++) {
            int curr = mat[top][j];
            mat[top][j] = prev;
            prev = curr;
        }
        top++;

        // Move the right column one position down.
        for (int i = top; i < bottom; i++) {
            int curr = mat[i][right - 1];
            mat[i][right - 1] = prev;
            prev = curr;
        }
        right--;

        // Move the bottom row one position left.
        if (top < bottom) {
            for (int j = right - 1; j >= left; j--) {
                int curr = mat[bottom - 1][j];
                mat[bottom - 1][j] = prev;
                prev = curr;
            }
        }
        bottom--;

        // Move the left column one position up.
        if (left < right) {
            for (int i = bottom - 1; i >= top; i--) {
                int curr = mat[i][left];
                mat[i][left] = prev;
                prev = curr;
            }
        }
        left++;
    }
}

int main()
{
    int mat[4][MAX] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    int rows = 4;
    int cols = 4;

    rotateMatrix(mat, rows, cols);

    cout << "Matrix after clockwise rotation:\n";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << mat[i][j] << " ";
        }
        cout << '\n';
    }

    return 0;
}