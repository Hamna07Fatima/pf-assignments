#include<iostream>
using namespace std;
int main()
{
    int purchase,discount;
    string day;

    cout<<"Enter the day=";
    cin>>day;

    cout<<"Enter the total purchase amount=";
    cin>>purchase;

    if(day == "Sunday")
    if(purchase>5000)
    {
        discount=purchase*10/100;
        cout<<"Total payable amount="<<purchase;
    }
    cout<<"Total payable amount"<<purchase;
}