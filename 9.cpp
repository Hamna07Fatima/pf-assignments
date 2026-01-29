#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ofstream fout("pattern4.ppm");

    fout << "P3" << endl;
    fout << "256 256" << endl;
    fout << "255" << endl;

    for (int row = 0; row < 256; row++)
    {
        for (int col = 0; col < 256; col++)
        {
            int sqRow = row / 16;   
            int sqCol = col / 16;   

            int value = ((sqRow + sqCol) % 2) * 255;

            fout << value << " " << value << " " << value;

            if (col < 255)
                fout << " ";
        }
        fout << endl;
    }

    fout.close();

    cout << "PPM file 'pattern4.ppm' created successfully!" << endl;

    return 0;
}
