#include <iostream>
using namespace std;

int &getMax(int &a, int &b){
    
    // Return a reference to the larger value
    return (a > b) ? a : b;
}

int main(){
    int x = 10, y = 20;

    int &maxVal = getMax(x, y);

    // Modify the larger variable
    maxVal = 30;

    cout << "x = " << x << ", y = " << y;
    return 0;
}