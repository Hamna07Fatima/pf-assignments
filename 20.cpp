#include <iostream>
using namespace std;
void jazzifyChords(string chords[], int numChords); 
int main()
{
    int n;
    cout << "Enter number of chords: ";
    cin >> n;

    string chords[100];
    cout << "Enter chords: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> chords[i];
    }
    jazzifyChords(chords, n);
    cout << "Jazzified chords: ";
    for (int i = 0; i < n; i++)
    {
        cout << chords[i] << " ";
    }

    return 0;
}
void jazzifyChords(string chords[], int numChords)
{
    for (int i = 0; i < numChords; i++)
    {
        int len = chords[i].length();
        if (len == 0) continue; 
        if (chords[i][len - 1] != '7')  
        {
            chords[i] += "7";
        }
    }
}
