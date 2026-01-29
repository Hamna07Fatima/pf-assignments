#include<iostream>
using namespace std;
const int NUMBER =12;
int main()
{
	int firstnum,secondnum;
	firstnum =10;
	cout<<"firstnum="<<firstnum<<endl;
	
	cout<<"Enter an integer="<<endl;
	cin>>secondnum;
	
	cout<<"secondnum"<<secondnum<<endl;
	firstnum=firstnum+NUMBER+2*secondnum;
	
	cout<<"The value of "<<"firstnum="<<firstnum<<endl;
	
	return 0;
	
}
