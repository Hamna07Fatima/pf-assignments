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

    long long totalTrade[countries][countries] = {0};

    for (int o = 0; o < countries; o++)
    {
        for (int d = 0; d < countries; d++)
        {
            if (o == d) continue; 

            long long sum = 0;

            for (int p = 0; p < products; p++)
                for (int t = 0; t < transport; t++)
                    for (int tr = 0; tr < tariffs; tr++)
                        for (int m = 0; m < months; m++)
                            sum += trade[o][d][p][t][tr][m];

            totalTrade[o][d] = sum;
        }
    }

    cout << "\nCountry-to-Country Total Trade Matrix:\n\n";

    for (int o = 0; o < countries; o++)
    {
        for (int d = 0; d < countries; d++)
        {
            if (o == d)
                cout << "       " << " "; 
            else
                cout << totalTrade[o][d] << "\t";
        }
        cout << endl;
    }

    return 0;
}
