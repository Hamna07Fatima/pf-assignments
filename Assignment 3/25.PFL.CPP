#include<iostream>
using namespace std;
int main()
{
	double wireLength,radius,area;       
    const double PI = 3.1416;

    cout << "Enter the length of the wire: ";
    cin >> wireLength;

    radius = wireLength / (2 * PI);       
    area = PI * radius * radius;          

    cout << "Radius of the circle: " << radius << endl;
    cout << "Area of the circle: " << area << endl;

    return 0;
}
