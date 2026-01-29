#include <iostream>
using namespace std;

int main() {
    int arr[10];

    cout << "Enter 10 numbers:\n";

    // Input
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    // Output in reverse
    cout << "Numbers in reverse order:\n";
    for (int i = 9; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    return 0;
}
