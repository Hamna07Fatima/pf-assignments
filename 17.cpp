#include <iostream>
using namespace std;
string ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine",
                 "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen",
                 "seventeen", "eighteen", "nineteen"};

string tens[] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
string convertBelowThousand(int n) {
    string str = "";
    if (n >= 100) {
        str += ones[n / 100] + " hundred ";
        n %= 100;
    }
    if (n >= 20) {
        str += tens[n / 10] + " ";
        n %= 10;
    }
    if (n > 0) str += ones[n] + " ";
    return str;
}
string numberToWords(long long n)
 {
    string str = "";
    if (n >= 10000000) { 
        str += convertBelowThousand(n / 10000000) + "crore ";
        n %= 10000000;
    }
    if (n >= 100000)
    { 
        str += convertBelowThousand(n / 100000) + "lakh ";
        n %= 100000;
    }
    if (n >= 1000) 
    { 
        str += convertBelowThousand(n / 1000) + "thousand ";
        n %= 1000;
    }
    if (n > 0) str += convertBelowThousand(n);
    return str;
}
string convertNumberToWords(double num)
{
    long long rupees = (long long)num;
    int paisa = (int)((num - rupees) * 100 + 0.5); 

    string result = "";
    result += numberToWords(rupees) + "rupees";
    if (paisa > 0) {
        result += " and " + numberToWords(paisa) + "paisas";
    }
    return result;
}
int main() {
    const int n = 20;
    double numbers[n];

    cout << "Enter 20 numbers (e.g., 12, 32, 456.65):\n";

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    cout << "\nNumbers in words:\n\n";

    for (int i = 0; i < n; i++) {
        cout << numbers[i] << " --> " << convertNumberToWords(numbers[i]) << endl;
    }

    return 0;
}
