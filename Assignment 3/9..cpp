#include<iostream>
#include<string>
using namespace std;
int main()
{
	int SECRET =11;
	double RATE =12.50;
	
	int num1,num2,newNum;
	string last_name,name;
	double hoursworked,wages,rate;
	
	cout<<"Enter the two integers separated by spaces"<<endl;
	cin>>num1>>num2;
	
	cout<<"Enter the value of num1="<<num1<<"Enter the value of num2"<<num2<<endl;
	
	newNum=(2*num1+num2);
	cout<<"Enter the value of nemNum="<<newNum<<endl;
	
	newNum=newNum+SECRET; //now updating the value of newNum;
	cout<<"Enter the value of newNum="<<newNum<<endl;
	
	cout<<"Enter your last_name"<<endl;
	cin>>last_name;
	
	cout<<"Enter the decimal values between 0 and 70(hoursworked)"<<hoursworked<<endl;
	
	wages=RATE*hoursworked;
	cout<<"wages="<<wages<<endl;
	
	cout<<"name:"<<name<<endl;
	cout<<"Pay Rate=$"<<rate<<endl;
	cout<<"hoursworked="<<hoursworked<<endl;
	cout<<"Salary=$"<<wages<<endl;
	
	return 0;
}
