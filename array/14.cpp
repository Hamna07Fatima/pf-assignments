#include <iostream>
using namespace std;

string shiftLetters(string s) {
    for (int i = 0; i < s.length(); i++) {
        char c = s[i];
        if (c >= 'a' && c <= 'z') {
            if (c == 'z')
                s[i] = 'a';
            else
                s[i] = c + 1;
        }
        else if (c >= 'A' && c <= 'Z') {
            if (c == 'Z')
                s[i] = 'A';
            else
                s[i] = c + 1;
        }
    }
    return s;
}

int main() {
    string text;

    cout << "Enter a string: ";
    cin >> text;

    string result = shiftLetters(text);

    cout << "Shifted string: " << result;

    return 0;
}
