#include<iostream>
using namespace std;
int main()
{
	int seconds,minutes,hours;
	
	cout<<"enter time in seconds="<<seconds<<endl;
	seconds=9630;
	minutes=seconds/60;
	hours=seconds/3600;
	
	cout<<"the time is"<<hours<<minutes<<seconds<<endl;
	
	return 0;
}
