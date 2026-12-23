#include<iostream>
using namespace std;
int main()
{
    int age;
    float height;

    cout << "Enter your age : ";
    cin >> age;

    cout << "Enter your height : ";
    cin >> height;

    if(age >= 18)
    {
        if(height >= 5.6)
        {
            cout << "Congratulations! You are eligible for job";
        }
        else
        {
            cout << "Sorry! you height is not sufficient for this job";
        }
    }
    else
    {
        cout << "Sorry! you age is not eligible for this job";
    }
    return 0;
}