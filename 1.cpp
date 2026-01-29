#include<iostream>
#include<fstream>
using namespace std;
void loadtofile(string courseCode[],string courseName[],int creditHours[],int semester[],string status[],int &count);
void loadfromfile(string courseCode[],string courseName[],int creditHours[],int semester[],string status[],int &count);
int main()
{
    const int USER_ARR_SIZE=20;
    string courseCode[USER_ARR_SIZE];
    string courseName[USER_ARR_SIZE];
    int creditHours[USER_ARR_SIZE];
    int semester[USER_ARR_SIZE];
    string status[USER_ARR_SIZE];
    int count;

    loadfromfile(courseCode,courseName,creditHours,semester,status,count);
    cout<<"Enter how many courses do you want:";
    cin>>count;
int i=0;
while(i<count)
   { cout<<"Enter the course code:";
    cin>>courseCode[i];

    cout<<"Enter the course name:";
    cin.ignore();
    getline(cin,courseName[i]);

    cout<<"Enter the credit hours:";
    cin>>creditHours[i];

    cout<<"Enter the semester:";
    cin>>semester[i];

    cout<<"Enter the status:";
    cin>>status[i];
  
 i++;
   }
   loadtofile(courseCode,courseName,creditHours,semester,status,count);
}
void loadtofile(string courseCode[],string courseName[],int creditHours[],int semester[],string status[],int &count)
{
    ofstream file("data.txt");
    if(!file)
    {
        cout<<"Error opening data file!"<<endl;
        return;
    }
    for(int i=0; i<count; i++)
    {
        file << courseCode[i] << " "
             << courseName[i] << " "
             << creditHours[i] << " "
             << semester[i] << " "
             << status[i] <<endl;

    }

    file.close();
}
void loadfromfile(string courseCode[],string courseName[],int creditHours[],int semester[],string status[],int &count)
{
    ifstream file("data.txt");
    if(!file)
    {
        cout<<"No data file found. Starting fresh."<<endl;
        count = 0;
        return;
    }
    count = 0;

    while(file >> courseCode[count]>> courseName[count]>> creditHours[count]>> semester[count]>> status[count])
    {
        count++;
    }

    file.close();
}