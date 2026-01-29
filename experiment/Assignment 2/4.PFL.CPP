#include<iostream>
using namespace std;
int main()
{
	double length,width,area,perimeter;
	
	cout<<"Enter the length of rectangle"<<endl;
	cin>>length;
	
	cout<<"Enter the width of rectangle"<<endl;
	cin>>width;
	
	int area_of_rectangle;
	area_of_rectangle=length*width;
	cout<<"The area_of_rectangle="<<area_of_rectangle<<endl;
	
	int perimeter_of_rectangle;
	perimeter_of_rectangle=2*(length+width);
	cout<<"The perimeter_of_rectangle="<<perimeter_of_rectangle;
	
	return 0;
}
