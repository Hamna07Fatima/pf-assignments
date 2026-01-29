#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    string header1;
    int width, height, maxVal;

    ifstream fin("pattern4.pgm");   
    ofstream fout("inverted.pgm");  

    fin >> header1;
    fin >> width >> height;
    fin >> maxVal;

    fout << header1 << endl;
    fout << width << " " << height << endl;
    fout << maxVal << endl;

    int value;
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            fin >> value;
            int newValue = maxVal - value;   

            fout << newValue;
            if (j < width - 1)
                fout << " ";
        }
        fout << endl;
    }

    fin.close();
    fout.close();

    cout << "New inverted PGM file 'inverted.pgm' created successfully!" << endl;

    return 0;
}
