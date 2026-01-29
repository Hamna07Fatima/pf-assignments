#include <iostream>
using namespace std;
bool isSpecial(int arr[], int size);   
int main()
{
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];
    cout << "Enter elements of the array: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    if (isSpecial(arr, n))
        cout << "true";
    else
        cout << "false";

    return 0;
}
bool isSpecial(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (i % 2 == 0) 
        {
            if (arr[i] % 2 != 0)
                return false;
        }
        else 
        {
            if (arr[i] % 2 == 0)
                return false;
        }
    }
    return true;
}