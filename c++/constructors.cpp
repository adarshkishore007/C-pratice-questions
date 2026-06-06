#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    int year;

public:
    Car() {
        brand = "Unknown";
        year = 2026;
    }

    Car(string carBrand, int carYear) {
        brand = carBrand;
        year = carYear;
    }

    void displayInfo() {
        cout << "Brand: " << brand << ", Year: " << year << endl;
    }
};

int main() {
    Car car1;
    car1.displayInfo();

    Car car2("Toyota", 2022);
    car2.displayInfo();

    return 0;
}
