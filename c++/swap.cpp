#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: \n";
    cout<<"a=";
    cin >> a;
    cout<<"b=";
    cin >> b;

    // Swapping without third variable
    a = a + b;
    b = a - b;
    a = a - b;

    cout << "After swapping:\n";
    cout << "a = " << a << ", b = " << b;

    return 0;
}