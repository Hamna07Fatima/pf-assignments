#include<iostream>
#include<conio.h>
using namespace std;
void printHeader()
{
    cout<<"##############################################################"<<endl;
    cout<<"#                                                            #"<<endl;
    cout<<"#             CLOTH SHOP MANAGEMENT SYSTEM                   #"<<endl;
    cout<<"#                                                            #"<<endl;
    cout<<"##############################################################"<<endl;
    cout<<endl<<endl;
}
int menu()
   {
     int option;
    cout<<"Enter one of the following option numbers..."<<endl;
    cout<<"1.ADD PRODUCT"<<endl;
    cout<<"2.VIEW ALL PRODUCT"<<endl;
    cout<<"3.SEARCH PRODUCT"<<endl;
    cout<<"4.UPDATE PRODUCT"<<endl;
    cout<<"5.DELETE PRODUCT"<<endl;
    cout<<"6.EXIT"<<endl;
    cout<<"7.ENTER YOUR CHOICE..."<<endl;
    return 0;
}string name,new_name;
    string colour,new_colour;
    string size,new_size;
    int quantity,new_quantity,ID;
    double price,new_price;

void printHeader();
int menu();
int main()
{{

    int option;
    printHeader();
    if (option == 1)
    {cout<<"You have entered option 1.";}
    if (option == 2)
    {cout<<"You have entered option 2.";}
    if (option == 3)
    {cout<<"You have entered option 3.";}
    if (option == 4)
    {cout<<"You have entered option 4.";}
    if (option == 5)
    {cout<<"You have entered option 5.";}
    if (option == 6)
    {cout<<"You have entered option 6.";}
    cout << "Press any Key to Continue: ";
    getch();
    system("cls");
}
if (option == 1)
{
    cout<<"Enter the name of the product="<<endl;
    cin>>name;
    cout<<"Enter the size of the product="<<endl;
    cin>>size;
    cout<<"Enter the price of the product="<<endl;
    cin>>price;
    cout<<"Enter the quantity of the product="<<endl;
    cin>>quantity;
    cout<<"Enter the colour of the product="<<endl;
    cin>>colour;

    countproducts++;
    cout<<"Product added successfully!"<<endl;
}
if (option == 2)
{
    if(count_products ==0)
    {cout<<"No such product is found!"}

    if(count_products>0){
        cout<<"Product found"<<endl;
        cout<<"Enter the name of the product="<<endl;
        cout<<"Enter the size of the product="<<endl;
        cout<<"Enter the quantity of the product="<<endl;
        cout<<"Enter the price of the product="<<endl;
        cout<<"Enter the colour of the product="<<endl;
        found=true;
    }
}
if(option == 3)
{
    cout<<"Enter the name of the product"<<name<<endl;
    cout<<"size="<<endl;
    cout<<"quantity="<<endl;
    cout<<"price="<<endl;
    cout<<"colour="<<endl;
}
if(option == 4)
{
    cout<<"Enter cloth ID to update="<<endl;
    cout<<"Enter the name of the cloth="<<endl;
    cout<<"size="<<endl;
    cout<<"quantity="<<endl;
    cout<<"price="<<endl;
    cout<<"Now enter new details"<<endl;
    cout<<"new_name"<<endl;
    cin>>new_name;
    cout<<"new_size"<<endl;
    cin>>new_size;
    cout<<"new_quantity"<<endl;
    cin>>new_quantity;
    cout<<"new_price"<<endl;
    cin>>new_price;
    cout<<"new_colour"<<endl;
    cin>>new_colour;

    cout<<"Cloth updated successfully!"<<endl;
}
if(option == 5)
{
    cout<<"Enter ID to delete"<<endl;
    cin>>ID;
    delete= total-ID;
    cout<<"Cloth deleted successfully"<<endl;
    if(found!)
    {cout<<"ID not found"<<endl;}
}
if(option == 6)
{
    cout<<"EXITING..."<<endl;
}
 default: cout << "\nInvalid choice!\n"; while(choice != 6);

    return 0;
}