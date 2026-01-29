#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("strips2.pgm");

    fout << "P2" << endl;
    fout << "256 256" << endl;
    fout << "15" << endl;

    for (int i = 0; i < 256; i++)
    {
    
        int value = i / 16;   

        for (int j = 0; j < 256; j++)
        {
            fout << value;
            if (j < 255) fout << " ";
        }

        fout << endl;
    }

    fout.close();

    cout << "PGM file 'strips2.pgm' generated successfully!" << endl;

    return 0;
}
