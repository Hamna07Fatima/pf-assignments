#include<iostream>
using namespace std;
int main()
{
	double m1, m2,d,F;        
    const double k = 6.67e-8;  
    
    cout << "Enter the mass of the first body (in grams): ";
    cin >> m1;

    cout << "Enter the mass of the second body (in grams): ";
    cin >> m2;

    cout << "Enter the distance between the bodies (in centimeters): ";
    cin >> d;

    F = k * (m1 * m2) / (d * d);
    cout << "The gravitational force between the bodies is " << F << " dynes." << endl;

    return 0;
}
