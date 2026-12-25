/*
#include<iostream>
using namespace std;
int main()
{
    int matrix [3][3] = {{85,90,87},{98,93,71},{85,91,82}};//Declaring and assigning the 2d array.

    for(int i = 0;i < 3;i++)
    {
        for(int j = 0;j < 3;j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    
}
*/

#include<iostream>
using namespace std;
int main()
{
    int matrix[3][3];

    for(int i = 0;i < 3;i++)
    {
        for(int j = 0;j < 3;j++)
        {
            cout << "Enter element at [" << i << "]" << "[" << j << "] : ";
            cin >> matrix[i][j];
        }
    }

    cout << "Your matrix is : ";
    for(int i = 0;i < 3;i++)
    {
        for(int j = 0;j < 3;j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}