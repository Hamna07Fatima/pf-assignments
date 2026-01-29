#include<iostream>
using namespace std;
int main()
{
	double totalMilk,cartonsNeeded,cost,profit;          
            
    const double CARTON_CAPACITY = 3.78;   
    const double COST_PER_LITER = 0.38;    
    const double PROFIT_PER_CARTON = 0.27; 

    cout << "Enter the total amount of milk produced (in liters): ";
    cin >> totalMilk;

    // Calculate values
    cartonsNeeded = totalMilk / CARTON_CAPACITY;
    int roundedCartons = (int)(cartonsNeeded + 0.5); 
    cost = totalMilk * COST_PER_LITER;
    profit = roundedCartons * PROFIT_PER_CARTON;
    
    cout << endl;
    cout << "Number of milk cartons needed: " << roundedCartons << endl;
    cout << "Cost of producing milk: $" << cost << endl;
    cout << "Profit for producing milk: $" << profit << endl;

    return 0;
}
