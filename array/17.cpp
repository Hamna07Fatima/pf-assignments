#include <iostream>
using namespace std;

void insertMiddle(int first[], int second[], int size2, int result[]) {
    // first array always has 2 elements:
    // result format: first[0], second..., first[1]

    result[0] = first[0];  // first element

    // insert all second array elements
    for (int i = 0; i < size2; i++) {
        result[i + 1] = second[i];
    }

    // insert second element of first array
    result[size2 + 1] = first[1];
}

int main() {
    int first[2];
    int second[50];
    int size2;

    cout << "Enter 2 elements for the first array:\n";
    cin >> first[0] >> first[1];

    cout << "How many elements in the second array? ";
    cin >> size2;

    cout << "Enter elements of the second array:\n";
    for (int i = 0; i < size2; i++) {
        cin >> second[i];
    }

    int result[100]; // final array

    insertMiddle(first, second, size2, result);

    cout << "Resulting array: ";
    for (int i = 0; i < size2 + 2; i++) {
        cout << result[i] << " ";
    }

    return 0;
}
