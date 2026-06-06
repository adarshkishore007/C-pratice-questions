
#include <iostream>
using namespace std;


void accept(int arr[], int n) {
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}


void display(int arr[], int n) {
    cout << "Array elements are:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Function to sort array using Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    cout << "Array sorted successfully.\n";
}

int main() {
    int arr[100], n, choice;

    cout << "Enter number of elements: ";
    cin >> n;

    do {
        cout << "\n----- MENU -----\n";
        cout << "1. Accept elements of array\n";
        cout << "2. Display elements of array\n";
        cout << "3. Sort array using Bubble Sort\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            accept(arr, n);
        }
        else if (choice == 2) {
            display(arr, n);
        }
        else if (choice == 3) {
            bubbleSort(arr, n);
        }
        else if (choice == 4) {
            cout << "Program Ended.\n";
        }
        else {
            cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}