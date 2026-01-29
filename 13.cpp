#include <iostream>
using namespace std;

int main()
{
    const int countries = 12;
    const int products = 5;
    const int transport = 3;
    const int tariffs = 10;
    const int months = 12;

    int trade[countries][countries][products][transport][tariffs][months];

    for (int o = 0; o < countries; o++)
    {
        for (int d = 0; d < countries; d++)
        {
            for (int p = 0; p < products; p++)
            {
                for (int t = 0; t < transport; t++)
                {
                    for (int tr = 0; tr < tariffs; tr++)
                    {
                        for (int m = 0; m < months; m++)
                        {
    
                            trade[o][d][p][t][tr][m] = 30000 + ((o + d + p + t + tr + m) * 1234) % 90001;
                        }
                    }
                }
            }
        }
    }
    double monthAverage[months] = {0};

    for (int m = 0; m < months; m++)
    {
        long long sum = 0;
        for (int o = 0; o < countries; o++)
            for (int d = 0; d < countries; d++)
                for (int p = 0; p < products; p++)
                    for (int t = 0; t < transport; t++)
                        for (int tr = 0; tr < tariffs; tr++)
                            sum += trade[o][d][p][t][tr][m];

        // Average = total sum / total number of entries for this month
        int totalEntries = countries * countries * products * transport * tariffs;
        monthAverage[m] = static_cast<double>(sum) / totalEntries;
    }

    // Display month-wise averages
    cout << "\nMonth-wise Average Trade:\n\n";
    for (int m = 0; m < months; m++)
    {
        cout << "Month " << (m + 1) << ": " << monthAverage[m] << endl;
    }

    return 0;
}
