#include<iostream>
using namespace std;
int main()
{
    int purchase,discount;
    string day,month;
    cout<<"Enter the day=";
    cin>>day;
    cout<<"Enter the month=";
    cin>>month;
    cout<<"Enter the total purchase amount=";
    cin>>purchase;

    if(day == "Sunday")
    if(month == "October"||month == "march")
    {discount=purchase*10/100;
    cout<<"Total payable amount="<<purchase;
}
}