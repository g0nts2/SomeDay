#include <iostream>
using namespace std;

int main() {
    int a = 3;
    int b = 5;
    int k;

    k = a;
    a = b;
    b = k;

    cout << a << "\n" << b;
    // Please write your code here.
    return 0;
}