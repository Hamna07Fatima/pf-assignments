#include<iostream>
using namespace std;
int main()
{
	double roomLength, roomWidth, roomHeight;
    double doorLength, doorWidth;
    double window1Length, window1Width;
    double window2Length, window2Width;
    double shelfLength, shelfWidth;
    double wallArea, openArea, paintArea, gallonsNeeded;

    const double COVERAGE = 120.0;  

    cout << "Enter the length, width, and height of the room (in feet): ";
    cin >> roomLength >> roomWidth >> roomHeight;

    cout << "Enter the length and width of the door (in feet): ";
    cin >> doorLength >> doorWidth;

    cout << "Enter the length and width of the first window (in feet): ";
    cin >> window1Length >> window1Width;

    cout << "Enter the length and width of the second window (in feet): ";
    cin >> window2Length >> window2Width;

    cout << "Enter the length and width of the bookshelf (in feet): ";
    cin >> shelfLength >> shelfWidth;

    wallArea = 2 * roomHeight * (roomLength + roomWidth);

    openArea = (doorLength * doorWidth) + (window1Length * window1Width)+ (window2Length * window2Width) + (shelfLength * shelfWidth);

    paintArea = wallArea - openArea;
    
    gallonsNeeded = paintArea / COVERAGE;

    cout << endl;
    cout << "Total wall area: " << wallArea << " square feet" << endl;
    cout << "Area not to be painted: " << openArea << " square feet" << endl;
    cout << "Area to be painted: " << paintArea << " square feet" << endl;
    cout << "Gallons of paint needed: " << gallonsNeeded << endl;

    return 0;
}
