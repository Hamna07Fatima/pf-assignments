#include<iostream>
using namespace std;
int main()
{
	double number;
    int roundedNum;

    cout << "Enter a decimal number: ";
    cin >> number;

    if (number >= 0)
    roundedNum = number + 0.5;  
    else
    roundedNum = number - 0.5; 

    cout << "The number rounded to the nearest integer is: " << roundedNum << endl;

    return 0;
}
