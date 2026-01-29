#include<iostream>
using namespace std;
int addition(int num1, int num2);
main(){
int number1, number2, result;
cout << "Enter First Number: ";
cin >> number1;
cout << "Enter Second Number: ";
cin >> number2;
result = addition(number1, number2);
cout << "Sum is: " << result;
}
int addition(int num1, int num2)
{
int sum = num1 + num2;
return sum;
}
