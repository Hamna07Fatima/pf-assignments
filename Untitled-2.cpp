#include <iostream>
using namespace std;

void printWord(int digit) {
    if (digit == 0) cout << "zero ";
    else if (digit == 1) cout << "one ";
    else if (digit == 2) cout << "two ";
    else if (digit == 3) cout << "three ";
    else if (digit == 4) cout << "four ";
    else if (digit == 5) cout << "five ";
    else if (digit == 6) cout << "six ";
    else if (digit == 7) cout << "seven ";
    else if (digit == 8) cout << "eight ";
    else if (digit == 9) cout << "nine ";
}

int reverseNumber(int num) {
    int rev = 0;
    for (int temp = num; temp > 0; temp = temp / 10) {
        rev = rev * 10 + (temp % 10);
    }
    return rev;
}

void numberToWords(int num) {
    int rev = reverseNumber(num);
    for (int temp = rev; temp > 0; temp = temp / 10) {
        int digit = temp % 10;
        printWord(digit);
    }
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "In words: ";
    numberToWords(num);
    cout << endl;

    return 0;
}