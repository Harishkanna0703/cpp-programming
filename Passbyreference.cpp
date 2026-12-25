#include<iostream>
using namespace std;
// *****PASS BY VALUE***** 
void changevalue(int a)
{
    a = 100;
}
// *****PASS BY REFERENCE*****
void changearr(int arr[5])
{
    arr[0] = 100;
}
void doubleelements(int arr[], int size)
{
    for(int i = 0;i < size;i++)
    {
        arr[i] *= 2;
    }
}
int main()
{
    int num = 100;
    int arr[5] = {90,85,78,68,97};
    // *** PASS BY VALUE DISPLAY ***
    cout << "Before Function : num = " << num << endl;
    changevalue(num);
    cout << "After function : num = " << num << endl;

    cout << "-----------------------" << endl;


    // *** PASS BY REFERENCE DISPLAY ***
    cout << "Before Function : marks[0] = " << arr[0] << endl;
    changearr(arr);
    cout << "After function : marks[0] = " << arr[0] << endl;

    cout << "------------------------" << endl;
    doubleelements(arr,5);
    cout << "After doubling : arr[] = " << arr[0] << endl;
    return 0;
}