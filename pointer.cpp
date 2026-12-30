//Pointer is the special variable which stores the memeory address of other variable.
//We get the output memory address in the form of hexadecimal.
//Computer has binary value of 0 and 1.
//To make it readable for programmers, we are using hexadecimal because 1 hexadecimal = 4 binary digits.
#include<iostream>
using namespace std;
int main()
{
    int age = 25;
    int* ptr = &age; //int is the type of data that the pointer is pointing to. What we assign in age variable, we should declare the same datatype.
    cout << &age << '\n';
    cout << ptr << '\n';

    //***Dereference Operator***
    cout << age << '\n';
    cout << *ptr << '\n';//Here,it will print the value stored in the pointer.
    cout << *(&age);
    return 0;
}