#include<iostream>
using namespace std;
int main()
{
    double advertisedSize,actualSize;

    cout << "Enter the size of the hard drive (in GB): ";
    cin >> advertisedSize;

    actualSize = (advertisedSize * 1000000000) / 1073741824;

    cout << "The actual storage capacity is approximately " << actualSize << " GB." << endl;

    return 0;
}

