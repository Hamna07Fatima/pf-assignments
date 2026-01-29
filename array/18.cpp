#include <iostream>
using namespace std;

bool changeEnough(int coins[], double totalDue) {
    // coins[0] = quarters
    // coins[1] = dimes
    // coins[2] = nickels
    // coins[3] = pennies

    double total = 0;

    total = total + coins[0] * 0.25; // quarters
    total = total + coins[1] * 0.10; // dimes
    total = total + coins[2] * 0.05; // nickels
    total = total + coins[3] * 0.01; // pennies

    return total >= totalDue;
}

int main() {
    int coins[4];
    double totalDue;

    cout << "Enter number of quarters, dimes, nickels, pennies:\n";
    for (int i = 0; i < 4; i++) {
        cin >> coins[i];
    }

    cout << "Enter total due: ";
    cin >> totalDue;

    if (changeEnough(coins, totalDue)) {
        cout << "True (You have enough money)";
    } else {
        cout << "False (You do NOT have enough money)";
    }

    return 0;
}
