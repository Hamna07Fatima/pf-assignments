#include<iostream>
using namespace std;
int main()
{
	double tankcapacity,miles_per_gallon,total_miles;
	
	cout<<"Enter the fuel tank capacity"<<tankcapacity<<endl;
	
	cout<<"Enter the miles per gallon"<<miles_per_gallon<<endl;
	
	total_miles=tankcapacity*miles_per_gallon;
	cout<<"The automobile can be driven"<<total_miles<<"without refilling"<<endl;
	
	return 0;
}
