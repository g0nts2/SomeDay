#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double a,b;
    cin >> a>>b;
    cout << fixed << setprecision(2) << (a+b)/(a-b);
    
    // Please write your code here.
    return 0;
}