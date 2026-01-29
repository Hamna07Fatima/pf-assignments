#include<iostream>
using namespace std;
int main()
{
	double totalMilk,costPerLiter,profitPerCarton,cartonsNeeded,totalCost,totalProfit;      

    const double CARTON_CAPACITY = 3.78;
    cout << "Enter the total amount of milk produced (in liters): ";
    cin >> totalMilk;

    cout << "Enter the cost of producing one liter of milk: ";
    cin >> costPerLiter;

    cout << "Enter the profit on each carton of milk: ";
    cin >> profitPerCarton;

    // Calculations
    cartonsNeeded = totalMilk / CARTON_CAPACITY;
    int roundedCartons = (int)(cartonsNeeded + 0.5); 

    totalCost = totalMilk * costPerLiter;
    totalProfit = roundedCartons * profitPerCarton;

    cout << endl;
    cout << "Number of milk cartons needed: " << roundedCartons << endl;
    cout << "Cost of producing milk: $" << totalCost << endl;
    cout << "Profit for producing milk: $" << totalProfit << endl;

    return 0;
}
