#include <iostream>
using namespace std;
int main()
{
    const int n = 20;
    double numbers[n];

    cout << "Enter 20 numbers (like 12, 32, 456.65):\n";

    for (int i = 0; i < n; i++)
    {
        cin >> numbers[i];
    }
    double sum = 0;
    for (int i = 0; i < n; i++)
        sum += numbers[i];

    double average = sum / n;

    cout << "\nAverage = " << average << endl;

    cout << "\nNumbers above average:\n";
    for (int i = 0; i < n; i++)
    {
        if (numbers[i] > average)
            cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
