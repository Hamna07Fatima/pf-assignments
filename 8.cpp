#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("pattern3.pgm");

    fout << "P2" << endl;
    fout << "256 256" << endl;
    fout << "255" << endl;

    for (int row = 0; row < 256; row++)
    {
        for (int col = 0; col < 256; col++)
        {
            int sqRow = row / 32;   
            int sqCol = col / 32;   

            int value;

            if ((sqRow + sqCol) % 2 == 0)
                value = 10;    
            else
                value = 245;   

            fout << value;

            if (col < 255)
                fout << " ";
        }

        fout << endl;
    }

    fout.close();

    cout << "PGM file 'pattern3.pgm' created successfully!" << endl;

    return 0;
}
