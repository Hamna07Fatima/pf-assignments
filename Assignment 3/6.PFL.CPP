#include<iostream>
using namespace std;
int main()
{
	double radius,area,circumference;
	const double PI=3.14;
	
	cout<<"Enter the radius="<<radius<<endl;
	cin>>radius;
	
	area=PI*radius*radius;
	cout<<"area"<<area<<endl;
	
	circumference=2*PI*radius;
	cout<<"circumference"<<circumference<<endl;
	
	return 0;
}
