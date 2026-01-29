#include<iostream>
#include<windows.h>
using namespace std;
void gotoxy(int x,int y)
{
COORD coordinates;
coordinates.X = x;
coordinates.Y = y;
SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinates);
};
void printmaze();
void playermove(int x,int y)
;
main()
{
    int x=4,y=6;
    system("cls");
    printmaze();
    while (true)
    {
    playermove(x,y);
    x=x+1;
    if(x ==57)
    {
        x = 4;
    }
    }
    gotoxy(x,y);
    cout<<"P";
    Sleep(200);
    gotoxy(x,y);
    cout<<" ";
    x=x+1;
    gotoxy(0,20);
}
void printmaze()
{
    cout<<"###############################################################"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"##                                                           ##"<<endl;
    cout<<"###############################################################"<<endl;
}