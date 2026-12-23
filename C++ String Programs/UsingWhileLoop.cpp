// C++ program to find length
// of a string
#include <iostream>
#include <string.h>
using namespace std;

int main()
{

    string str = "GeeksforGeeks";

    int i = 0;
    while (str[i])
        i++;
    cout << i << endl;

    return 0;
}