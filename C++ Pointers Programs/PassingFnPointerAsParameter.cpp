#include <iostream>
using namespace std;

const int a = 15;
const int b = 2;

// Function for multiplication
int multiply() {
    return a * b;
}

// Function accepting a function pointer
void print(int (*funcptr)()) {
    cout << "The value of the product is: " << funcptr() << endl;
}

int main() {
    print(multiply);
    return 0;
}