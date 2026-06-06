#include <iostream>
using namespace std;

class Person {
public:
    string name;

    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
};

class Student : public Person {
public:
    int roll;

    void getRoll() {
        cout << "Enter roll number: ";
        cin >> roll;
    }

    void display() {
        cout << "\nName: " << name << endl;
        cout << "Roll Number: " << roll << endl;
    }
};

int main() {
    Student s;

    s.getName();
    s.getRoll();
    s.display();

    return 0;
}