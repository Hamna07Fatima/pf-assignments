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
        for (int d = 0; d < countries; d++)
            for (int p = 0; p < products; p++)
                for (int t = 0; t < transport; t++)
                    for (int tr = 0; tr < tariffs; tr++)
                        for (int m = 0; m < months; m++)
                            trade[o][d][p][t][tr][m] = 30000 + ((o + d + p + t + tr + m) * 1234) % 90001;

    int slabCount[countries][5] = {0}; 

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
                            int slab = tr / 2; 
                            if (slab > 4) slab = 4;

                            slabCount[o][slab]++;
                        }
                    }
                }
            }
        }
    }
    cout << "\nOrigin Country wise trade counts for tariff slabs:\n\n";
    cout << "Country\t0-20%\t20-40%\t40-60%\t60-80%\t80-100%\n";

    for (int o = 0; o < countries; o++)
    {
        cout << "C" << (o+1) << "\t";
        for (int s = 0; s < 5; s++)
            cout << slabCount[o][s] << "\t";
        cout << endl;
    }

    return 0;
}
