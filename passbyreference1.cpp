#include<iostream>
using namespace std;

//1.PASS BY REFERENCE USING POINTERS
//TAKES ADDRESS, NEEDS DEREFERENCE (*)
void changebyPointers(int* x)
{
    *x = 100; //Go to address and change the value.
}

//2.PASS BY REFERENCE using REFERENCE VARIABLE
//Take ALIAS of original variable, no dereference needed
void changebyReference(int &x)
{
    x = 200;//Directly change original. 
}
int main()
{
    int age = 25;
    cout << "Original age is : " << age << '\n';

    //Call using pointer method - Pass Address
    changebyPointers(&age);
    cout << "Change by Pointers : " << age << '\n';

    //Call using reference variable method - Pass variable itself
    changebyReference(age);
    cout << "Change by reference : " << age << '\n';

    return 0;
}