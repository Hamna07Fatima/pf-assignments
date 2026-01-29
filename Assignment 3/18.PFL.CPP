#include<iostream>
using namespace std;
int main()
{
	double payRate,hoursPerWeek,grossIncome,netIncome,clothesCost,schoolSupplies,savingsBonds,parentBonds;


    const int WEEKS = 5;      
    const double TAX_RATE = 0.14;
    const double CLOTHES_PERCENT = 0.10;
    const double SUPPLIES_PERCENT = 0.01;
    const double BONDS_PERCENT = 0.25;
    const double PARENT_MATCH = 0.50;
    
    cout << "Enter your hourly pay rate: $";
    cin >> payRate;

    cout << "Enter the number of hours you worked each week: ";
    cin >> hoursPerWeek;
grossIncome = payRate * hoursPerWeek * WEEKS;
    netIncome = grossIncome - (grossIncome * TAX_RATE);

    clothesCost = netIncome * CLOTHES_PERCENT;
    schoolSupplies = netIncome * SUPPLIES_PERCENT;

    double remaining = netIncome - (clothesCost + schoolSupplies);
    savingsBonds = remaining * BONDS_PERCENT;
    parentBonds = savingsBonds * PARENT_MATCH;

    cout << endl;
    cout << "Income before taxes: $" << grossIncome << endl;
    cout << "Income after taxes: $" << netIncome << endl;
    cout << "Money spent on clothes and accessories: $" << clothesCost << endl;
    cout << "Money spent on school supplies: $" << schoolSupplies << endl;
    cout << "Money spent to buy savings bonds: $" << savingsBonds << endl;
    cout << "Money parents spent to buy additional bonds: $" << parentBonds << endl;

    return 0;
}
