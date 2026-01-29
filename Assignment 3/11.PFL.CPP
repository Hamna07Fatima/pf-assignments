#include<iostream>
using namespace std;
int main()
{
	double num1,num2,num3,num4,num5,sum;
	int rounded_sum;
	
	cout<<"num1"<<num1<<endl;
	cout<<"num2"<<num2<<endl;
	cout<<"num3"<<num3<<endl;
	cout<<"num4"<<num4<<endl;
	cout<<"num5"<<num5<<endl;
	
	sum=num1+num2+num3+num4+num5;
	
	rounded_sum=(int)(sum+0.5);
	cout<<"rounded_sum"<<rounded_sum<<endl;
	
	return 0;
}
