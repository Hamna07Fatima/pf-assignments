#include <iostream>
using namespace std;

double totalResistance(double arr[], int size) {
    double sum = 0;

    for (int i = 0; i < size; i++) {
        sum = sum + arr[i];
    }

    return sum;
}

int main() {
    double resistance[10];
    int n;

    cout << "How many resistors? ";
    cin >> n;

    cout << "Enter " << n << " resistance values (in ohms):\n";
    for (int i = 0; i < n; i++) {
        cin >> resistance[i];
    }

    double result = totalResistance(resistance, n);

    cout << "Total Resistance (RT) = " << result << " ohms";

    return 0;
}
