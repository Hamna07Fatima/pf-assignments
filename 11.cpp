#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    string header1;
    int width, height, maxVal;

    ifstream fin("input.ppm");     
    ofstream fout("inverted.ppm");  

    fin >> header1;
    fin >> width >> height;
    fin >> maxVal;

    fout << header1 << endl;
    fout << width << " " << height << endl;
    fout << maxVal << endl;
    int r, g, b;

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            fin >> r >> g >> b;

            r = maxVal - r;
            g = maxVal - g;
            b = maxVal - b;

            fout << r << " " << g << " " << b;

            if (j < width - 1)
                fout << " ";
        }
        fout << endl;
    }

    fin.close();
    fout.close();

    cout << "PPM image 'inverted.ppm' created successfully!" << endl;

    return 0;
}
