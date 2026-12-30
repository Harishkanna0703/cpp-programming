/*
include<iostream>
using namespace std;
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    //1.Array is a pointer to the first element.
    //2.arr gives the address of the first element.
    cout << "arr = " << arr << endl; // address of arr[0].
    cout << "arr[0] = " << &arr[0] << endl; // same address - proves arr is a pointer to first element.
    cout << endl;

    //3. *arr gives the value at that address (first element)
    cout << "arr = " << *arr << endl;
    cout << "arr[0] = " << arr[0] << endl;
    cout << endl;

    //4. *(arr + 1) gives the second element.
    cout << "*(arr + 1) =  " << *(arr+1) << endl;
    cout << "(arr + 2) = " << *(arr+2) << endl;
    cout << "(arr + 3) = " << *(arr+3) << endl;
    cout << endl;

    //Proof : arr[i] == *(arr + i)
    for(int i = 0;i < 5;i++)
    {
        cout << "arr[" << i << "] = " << arr[i] << " | *(arr+" << i << ") = " << *(arr+i) << endl;
    }
    return 0;
}*/
#include<iostream>
using namespace std;
int main()
{
    //Part 1 : Normal Pointer - Everything works fine
    int x = 10;
    int y = 20;
    int* ptr = &x;

    cout << "Pointer points to x: " << *ptr << '\n';

    ptr++; // Works fine - we can move it.
    cout <<" After ptr++ : Pointer moved" << endl;

    ptr = &y; //Works fine - we can reassign it
    cout << "After ptr = &y :Now points to y : " << *ptr << endl;

    cout << "----------------" << endl;

    //Part 2 : Array name as constant pointer - Will give error.
    int arr[5] = {10, 20, 30, 40, 50};

    cout << "Array first element : " << *arr << endl;

  //arr++;//ERROR! cannot change constant pointer.
  //arr = &x;// ERROR! cannot reassign array name.
    return 0;
}