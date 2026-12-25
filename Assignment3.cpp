#include<iostream>
using namespace std;
int main()
{
    int matrix1[3][3]  = {{5,10,15},{2,4,6},{3,6,9}};
    int matrix2[3][3] = {{4,8,12},{6,12,18},{7,14,21}};

    for(int i = 0;i < 3;i++)
    {
        for(int j = 0;j < 3;j++)
        {
            cout << matrix1[i][j] + matrix2[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}