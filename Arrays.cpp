//Array is a datastructure that can store multiple values. Values can be accessed by index number.
//Stored in contiguous memory.
//Contiguous memory means every block it takes same amount of memory and fast access of array. Store in continuous not split across memory.

// *****1D-ARRAY*****
/*
#include<iostream>
using namespace std;
int main()
{
    //Method 1 : We tell the compiler the size [5].
    //int num[5] = {85, 90, 78, 92, 88};

    //Method 2 : Compiler automatically knows the size. 
    int num[] = {85, 90, 78, 92, 88};

    //Method 1 of printing : Separate cout statements
   
    cout << num[0] << endl;
    cout << num[1] << endl;
    cout << num[2] << endl;
    cout << num[3] << endl;
    cout << num[4] << endl;
   
    //Method 2 of printing : Using loops

    for(int i = 0;i < 5;i++)
    {
        cout << "[ "<< i << " ] = " << num[i] << endl;
    }
    return 0;

}
*/
// *****1D ARRAY using user input*****
#include<iostream>
using namespace std;
int main()
{
    int marks[5];

    //using loops, we are getting inout from user
    for(int i = 0;i < 5;i++)
    {
        cout << "Enter the mark " << i << " = ";
        cin >> marks[i]; 
    }
    //Display the output

    for(int i = 0;i < 5;i++)
    {
        cout << marks[i] << endl;
    }
    return 0;
}