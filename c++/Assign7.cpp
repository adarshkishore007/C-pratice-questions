//1

#include <iostream>
using namespace std;

class Demo
{
public:
    // Function with 2 integers
    int add(int a, int b)
    {
        return a + b;
    }

    // Function with 3 integers
    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    // Function with 2 float numbers
    float add(float a, float b)
    {
        return a + b;
    }
};

int main()
{
    Demo obj;

    cout << "Sum of 2 integers: " << obj.add(10, 20) << endl;
    cout << "Sum of 3 integers: " << obj.add(10, 20, 30) << endl;
    cout << "Sum of 2 float numbers: " << obj.add(5.5f, 2.5f) << endl;

    return 0;
}


//2

#include <iostream>
using namespace std;

class Demo
{
public:
    // Function with 2 integers
    int add(int a, int b)
    {
        return a + b;
    }

    // Function with 3 integers
    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    // Function with 2 float numbers
    float add(float a, float b)
    {
        return a + b;
    }
};

int main()
{
    Demo obj;

    cout << "Sum of 2 integers: " << obj.add(10, 20) << endl;
    cout << "Sum of 3 integers: " << obj.add(10, 20, 30) << endl;
    cout << "Sum of 2 float numbers: " << obj.add(5.5f, 2.5f) << endl;

    return 0;
}

//3

#include <iostream>
using namespace std;

class Demo
{
public:
    // Function with 2 integers
    int add(int a, int b)
    {
        return a + b;
    }

    // Function with 3 integers
    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    // Function with 2 float numbers
    float add(float a, float b)
    {
        return a + b;
    }
};

int main()
{
    Demo obj;

    cout << "Sum of 2 integers: " << obj.add(10, 20) << endl;
    cout << "Sum of 3 integers: " << obj.add(10, 20, 30) << endl;
    cout << "Sum of 2 float numbers: " << obj.add(5.5f, 2.5f) << endl;

    return 0;
}

//4

#include <iostream>
using namespace std;

class Student
{
private:
    int roll;
    char name[20];

public:
    void input()
    {
        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;
    }

    void display()
    {
        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    Student s[3];

    // Input details
    for(int i = 0; i < 3; i++)
    {
        cout << "\nEnter details of Student " << i + 1 << endl;
        s[i].input();
    }

    // Display details
    cout << "\nStudent Details:\n";

    for(int i = 0; i < 3; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        s[i].display();
    }

    return 0;
}