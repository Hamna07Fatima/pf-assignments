#include<iostream>
using namespace std;
int main()
{
	int students;
    double calPerStudent, calNuts;

    cout << "Enter the number of students: ";
    cin >> students;

    cout << "Enter the calories required per student: ";
    cin >> calPerStudent;

    cout << "Enter the calories per pound of nuts: ";
    cin >> calNuts;
    
    double calFruit = calNuts / 0.70;
    double calMixture = 0.5 * (calNuts + calFruit);
    double totalCalories = students * calPerStudent;
    double totalPounds = totalCalories / calMixture;
    double nutsNeeded = totalPounds / 2.0;
    double fruitNeeded = totalPounds / 2.0;
    
    cout << "\nTotal pounds of mixture needed: " << totalPounds << " lbs" << endl;
    cout << "Pounds of nuts needed: " << nutsNeeded << " lbs" << endl;
    cout << "Pounds of dried fruit needed: " << fruitNeeded << " lbs" << endl;

    return 0;
}
