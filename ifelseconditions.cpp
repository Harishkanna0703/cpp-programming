#include<iostream>
using namespace std;
int main()
{
    int mark;
    cout << "Enter our mark : ";//asking input from user using cin.
    cin >> mark;

    //**************IF/ELSE CONDITIONS*****************

    //Checking conditions.

    if(mark >= 50)// it works if condition is true.
    {
        cout << "You have passed the exam" << endl;
    }
    else// it works "if" condition is false.
    {
        cout << "You failed the exam" << '\n';
    }

    //********TERNARY OPERATOR********

    int age;
    cout << "Enter your age : ";
    cin >> age;
    age >= 18 ? cout << "PASS" : cout << "FAIL";//it prints true if condition is satisfied otherwise prints false

    return 0;
}