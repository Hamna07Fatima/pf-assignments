#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("pattern2.pgm");
    fout << "P2" << endl;
    fout << "256 256" << endl;
    fout << "255" << endl;

    for (int row = 0; row < 256; row++)
    {
        for (int col = 0; col < 256; col++)
        {
            int squareRow = row / 16;   
            int squareCol = col / 16;   

            int value = ((squareRow + squareCol) % 2) * 255;

            fout << value;
            if (col < 255) fout << " ";
        }
        fout << endl;
    }

    fout.close();

    cout << "PGM file 'pattern2.pgm' created successfully!" << endl;

    return 0;
}
