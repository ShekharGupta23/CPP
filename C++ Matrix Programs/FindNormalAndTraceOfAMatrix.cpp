#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

const int MAX = 100;

// Returns the normal of an N x N matrix
double findNormal(int mat[][MAX], int n)
{
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            sum += 1LL * mat[i][j] * mat[i][j];
        }
    }

    return sqrt(sum);
}

// Returns the trace of an N x N matrix
int findTrace(int mat[][MAX], int n)
{
    int trace = 0;

    for (int i = 0; i < n; i++) {
        trace += mat[i][i];
    }

    return trace;
}

int main()
{
    int mat[][MAX] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    double normal = findNormal(mat, 3);
    int trace = findTrace(mat, 3);

    cout << fixed << setprecision(2);

    cout << "Normal = " << normal << endl;
    cout << "Trace = " << trace << endl;

    return 0;
}