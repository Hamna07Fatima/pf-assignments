#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("strips4.pgm");

    fout << "P2" << endl;
    fout << "256 256" << endl;
    fout << "15" << endl;

    for (int row = 0; row < 256; row++)
    {
        for (int col = 0; col < 256; col++)
        {
            int value = col / 16;   

            fout << value;

            if (col < 255)
                fout << " ";
        }

        fout << endl;
    }

    fout.close();

    cout << "PGM file 'strips4.pgm' created successfully!" << endl;

    return 0;
}
