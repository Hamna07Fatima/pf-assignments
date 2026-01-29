#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("strips1.pgm");

    fout << "P2" << endl;
    fout << "256 256" << endl;
    fout << "3" << endl;

    for (int i = 0; i < 256; i++)
    {
        int value;

        if (i < 64)
            value = 2;
        else if (i < 128)
            value = 0;
        else if (i < 192)
            value = 3;
        else
            value = 1;

        for (int j = 0; j < 256; j++)
        {
            fout << value;
            if (j < 255) fout << " ";
        }
        fout << endl;
    }

    fout.close();

    cout << "PGM file 'strips1.pgm' generated successfully!" << endl;

    return 0;
}
