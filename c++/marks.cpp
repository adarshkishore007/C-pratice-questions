#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Enter number of students: ";
    cin >> n;

    string name[n];
    float marks[n][3];
    float total[n], percentage[n];

    for(int i = 0; i < n; i++) {
        cout << "\nEnter name of student: ";
        cin >> name[i];

        total[i] = 0;

        for(int j = 0; j < 3; j++) {
            cout << "Enter marks of subject " << j + 1 << ": ";
            cin >> marks[i][j];

            total[i] += marks[i][j];
        }

        percentage[i] = total[i] / 3.0;
    }

    cout << "\n--- Student Report ---\n";

    for(int i = 0; i < n; i++) {
        cout << "\nName: " << name[i];
        cout << "\nTotal Marks: " << total[i];
        cout << "\nPercentage: " << percentage[i] << "%\n";
    }

    return 0;
}