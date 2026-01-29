#include <iostream>
using namespace std;

int main() {
    string text = "hello";

    cout << "Original string: " << text << endl;
    cout << "Reversed string: ";

    for (int i = text.length() - 1; i >= 0; i--) {
        cout << text[i];
    }

    return 0;
}