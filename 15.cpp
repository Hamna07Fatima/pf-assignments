#include <iostream>
#include <string>
using namespace std;
int main()
{
    const int rows = 12;  
    const int cols = 6;   
    string data[rows][cols];
    cout << "Enter data for 12 rows, 6 columns (example: Country, Region, Population, GDP, LifeExp, Literacy):\n";
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> data[i][j];
        }
    }
    cout << "\nCountry Data (6 selected columns):\n";
    cout << "Country\tRegion\tPopulation\tGDP\tLifeExp\tLiteracy\n";

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << data[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
