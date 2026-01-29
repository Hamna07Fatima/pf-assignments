#include<iostream>
using namespace std;
int main()
{
	double fixedCommission,percentCommission,cost,minAdd,maxAdd,minSellingPrice,maxSellingPrice,minCommission,maxCommission;  

    
    cout << "Enter the fixed commission: $";
    cin >> fixedCommission;

    cout << "Enter the percentage of commission: ";
    cin >> percentCommission;

    cout << "Enter the purchasing cost of the car: $";
    cin >> cost;

    cout << "Enter the minimum amount to add to the cost: $";
    cin >> minAdd;

    cout << "Enter the maximum amount to add to the cost: $";
    cin >> maxAdd;

    minSellingPrice = cost + minAdd;
    maxSellingPrice = cost + maxAdd;

    minCommission = fixedCommission + (percentCommission / 100) * (minSellingPrice - cost);
    maxCommission = fixedCommission + (percentCommission / 100) * (maxSellingPrice - cost);
    
    cout << endl;
    cout << "Minimum selling price: $" << minSellingPrice << endl;
    cout << "Maximum selling price: $" << maxSellingPrice << endl;
    cout << "Minimum possible commission: $" << minCommission << endl;
    cout << "Maximum possible commission: $" << maxCommission << endl;

    return 0;
}

