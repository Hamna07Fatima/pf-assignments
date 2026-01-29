#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ofstream fout("pattern1.pgm");

    fout << "P2" << endl;
    fout << "256 256" << endl;
    fout << "255" << endl;

    for (int row = 0; row < 256; row++)
    {
        for (int col = 0; col < 256; col++)
        {
            int value = (row + col) % 255;
            fout << value;

            if (col < 255)
                fout << " ";
        }

        fout << endl;
    }

    fout.close();

    cout << "File 'pattern1.pgm' created successfully!" << endl;

    return 0;
}
