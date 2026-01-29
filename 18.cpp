#include <iostream>
using namespace std;
string removeVowels(string str)
{
    string result = "";
    for (int i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];
        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u' &&
            ch != 'A' && ch != 'E' && ch != 'I' && ch != 'O' && ch != 'U')
        {
            result += ch;
        }
    }
    return result;
}
int main()
{
    string input;
    cout << "Enter a string: ";
    cin.ignore();          
    getline(cin, input);   
    string output = removeVowels(input);
    cout << output;
    return 0;
}