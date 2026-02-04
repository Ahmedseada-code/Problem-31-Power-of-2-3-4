// Problem #31 Power of 2,3,4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    float num1, num2, num3, num;
    cout << "enter A number : " << endl;
    cin >> num ;
    num1 = num * num;
    num2 = num * num * num ;
    num3 = num * num *num * num ;
    cout << num1 << endl;
    cout << num2 << endl;
    cout << num3 << endl;

    return 0;

}

