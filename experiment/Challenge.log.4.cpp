#include<iostream>
using namespace std;
int main()
{
    int purchase;double discount;
    string day,month;

    cout<<"Enter the day=";
    cin>>day;

    cout<<"Enter the month=";
    cin>>month;

    cout<<"Enter the total purchase amount=";
    cin>>purchase;
    if(day =="Sunday" && (month == "October"||month == "march"||month == "august"))
    {discount=purchase*10/100;
    cout<<"Total payable amount="<<purchase;
}
if (day == "monday"||month == "november"||month =="december")
{ discount = purchase*5/100;
    cout<<"Total payable amount="<<purchase;
}
}