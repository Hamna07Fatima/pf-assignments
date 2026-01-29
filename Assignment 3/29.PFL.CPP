#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
	double volumeYd, thicknessIn,ratio;

    cout << "Enter the amount of premixed concrete (in cubic yards): ";
    cin >> volumeYd;

    cout << "Enter the thickness of the patio (in inches): ";
    cin >> thicknessIn;

    cout << "Enter the ratio of length to width: ";
    cin >> ratio;

    double volumeFt = volumeYd * 27;     
    double thicknessFt = thicknessIn / 12.0; 
    double width = sqrt(volumeFt / (ratio * thicknessFt) );
    double length = ratio * width;

    cout << "\nThe patio dimensions are:" << endl;
    cout << "Width: " << width << " feet" << endl;
    cout << "Length: " << length << " feet" << endl;

    return 0;
}
