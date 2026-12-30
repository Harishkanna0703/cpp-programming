#include<iostream>
using namespace std;
int main()
{
    cout << "---Pointer Arithmetic with single variable---" << endl;
    int x = 10;
    int *ptr = &x;

    cout << "ptr points to address : " << ptr << endl;

    //ptr++ adds size of the data type (4 bytes of int)
    cout << "\nptr value before ptr++ : " << ptr << '\n';   
    ptr++;
    cout << "ptr value after ptr++ : " << ptr << '\n';
    cout << "Value of ptr : " << *ptr << '\n';

    ptr--; //bring it back
    cout << "Value at ptr : " << *ptr << endl;

    cout << "\n--- Pointer Arithmetic with Array ---" << endl;
    int arr[5] = {10, 20, 30, 40, 50};
    int* p = arr; //p points to arr[0] (address of first element).

    cout << "p = arr ->  address : " << p << " | value : " << *p << endl;
    
    //p + 1 moves to next element
    cout << "\np + 1 ->  address : " << (p+1) << " | value : " << *(p+1) << endl;
    cout << "This is exactly ptr++ concept: 100 + 4 = 104" << endl;

    //p + 2 moves two elements ahead
    cout << "\np + 2 -> address : " << (p + 2) << " | value : " << *(p + 2) << endl;
    cout << "This is ptr+2 concept : 100 + 4 + 4 = 108" << endl;

    cout << "\n--- Loops using pointer arithmetic ---" << endl;
    for(int i = 0;i < 5;i++)
    {
        cout << " arr[" << i << "] = " << *(p+i) << " at address " << (p+i) << endl;
    }
    return 0;
}