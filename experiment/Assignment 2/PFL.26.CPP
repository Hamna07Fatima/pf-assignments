#include<iostream>
using namespace std;
int main()
{
	int a,b;
	
	a=4;
	b=2+(++a);
	cout<<"The value of b ="<<b<<endl;
	
	b=2+(a++);
	cout<<"The value of b ="<<b<<endl;
	
	return 0;
	
}
