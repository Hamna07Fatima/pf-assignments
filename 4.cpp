#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("strips3.pgm");
    fout << "P2" << endl;
    fout << "256 256" << endl;
    fout << "255" << endl;

    for (int i = 0; i < 256; i++)
    {
        int count = 0;

        for (int j = 0; j < 256; j++)
        {
            int value = j;

            if (value > 225)
                value = value % 226;   // repeat 0–225 pattern

            fout << value;

            if (j < 255) fout << " ";
        }

        fout << endl;
    }

    fout.close();

    cout << "PGM file 'strips3.pgm' generated successfully!" << endl;

    return 0;
}
