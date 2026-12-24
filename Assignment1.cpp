/* Print the multiplication table of a number entered by user(1*n to 10*n) */

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number : ";
    cin >> n;
    for(int i = 1;i <= 10;i++)
    {
        cout << i << "*" << n << " = " << i*n << endl;
    }
    return 0;
}