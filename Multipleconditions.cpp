#include<iostream>
using namespace std;
int main()
{
    int marks;
    char grade;
    
    cout << "Enter your marks : ";
    cin >> marks;

    //if else if ladder
    if(marks >= 90 && marks <= 100)
    {
        grade = 'A';
        cout << "Excellent!";
    }
    else if(marks >= 80)
    {
        grade = 'B';
        cout << "Very Good";
    }
    else if(marks >= 70)
    {
        grade = 'C';
        cout << "Good";
    }
    else if(marks >= 60)
    {
        grade = 'D';
        cout << "You Passed";
    }
    else if(marks >= 0)
    {
        grade = 'F';
        cout << "Better luck nexrt time!";
    }
    else
    {
        cout << "Invalid marks entered";
    }
    cout << "\nYour grade is : " << grade << '\n';
    return 0;
}