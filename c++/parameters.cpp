#include <iostream>
using namespace std;

class Demo {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {
    Demo d;

    cout << d.add(4, 5) << endl;
    cout << d.add(2.5f, 3.5f) << endl;
    cout << d.add(1, 2, 3) << endl;

    return 0;
}