#include <iostream>
using namespace std;

int main() {
    float radius, area, circumference;
    float pi = 3.1416;

    cout << "Enter radius of circle: ";
    cin >> radius;

    area = pi * radius * radius;
    circumference = 2 * pi * radius;

    cout << "Area of circle = " << area << endl;
    cout << "Circumference of circle = " << circumference << endl;

    return 0;
}