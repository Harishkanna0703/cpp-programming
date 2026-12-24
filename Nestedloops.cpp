#include<iostream>
using namespace std;
int main()
{
    // Outerloop controls rows.
    //Inner loop controls columns.

    for(int i = 1;i <= 3;i++) // runs 3 times for rows.
    {
        for(int j = 1;j <= 5;j++) // Inner loop runs 5 times in each rows. 
        {
            cout << "*";
        }
        cout << endl; //After completing the inner loop, it will go to next line and start again the next row.
    }
    return 0;
}