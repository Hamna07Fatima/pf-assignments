#include<iostream>
using namespace std;
int main()
{
	double bagCapacity,bagsNeeded;   
    const double METRIC_TON = 2205;  

    cout << "Enter the amount of rice (in pounds) a bag can hold: ";
    cin >> bagCapacity;
    
    bagsNeeded = METRIC_TON / bagCapacity;

    cout << "The number of bags needed to store one metric ton of rice is"<< bagsNeeded << "." << endl;

    return 0;

}
