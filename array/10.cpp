#include <iostream>
using namespace std;

int main() {
    int arr[10];
    int smallest;

    cout << "Enter 10 numbers:" << endl;

    // Input
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    // Assume first element is smallest
    smallest = arr[0];

    // Find smallest element
    for (int i = 1; i < 10; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    cout << "Smallest element: " << smallest;

    return 0;
}
