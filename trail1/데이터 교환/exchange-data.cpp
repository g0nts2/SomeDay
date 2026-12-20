#include <iostream>
using namespace std;

int main() {
    int a  = 5;
    int b = 6, c = 7;
    int k;

    k = c;
    c = b;
    b = a;
    a = k;

    cout << a << "\n" << b << endl << c;
    // Please write your code here.
    return 0;
}