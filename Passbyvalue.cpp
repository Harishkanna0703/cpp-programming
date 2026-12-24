//Function gets a copy of the value.

#include<iostream>
using namespace std;
void changevalue(int x) // x is a new copy.
{
    x += 10;// This change only happens in the copy
    cout << "Inside Function : x = " << x << endl;
}
int main()
{
    int x = 5;//This x is original copy.
    cout << "Before function  x = " << x << endl;
    changevalue(x);//Sending the value to the function as a copy.
    cout << "After Function : x = " << x << endl;
    return 0;
}