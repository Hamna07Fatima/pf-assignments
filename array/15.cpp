#include <iostream>
using namespace std;

int countVowels(string s) {
    int count = 0;

    for (int i = 0; i < s.length(); i++) {
        char c = s[i];

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }
    return count;
}

int main() {
    string text;

    cout << "Enter a string: ";
    cin >> text;   // takes one word

    int vowels = countVowels(text);

    cout << "Number of vowels: " << vowels;

    return 0;
}
