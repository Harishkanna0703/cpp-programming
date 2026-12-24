#include<iostream>
#include<string>
using namespace std;
int main()
{
    // *****WHILE LOOPS*****
    // It repeats as long as it's condition is true.
    string password;

    while(password != "1234")
    //During first iteration, the value of the password would be garbage value.
    //Garbage Value = It is a random value where the compiler assign this value when we don't assign the value for the variable.
    {
        cout << "Enter your password : ";
        cin >> password;
    }
    cout << "Welcome to our account!";


    // *****DO-WHILE LOOP*****
    // It will run some block of code first, then repeat again if condition is true.
    int i = 1;
    do{
        cout << "Hi!\n";
        i++;
    }while(i <= 5);


    // *****FOR LOOP*****
    for(int j = 0;j <= 5;j++)
    {
        cout << j << '\n';
    }

    // *****BREAK IN LOOP*****

    for(int k = 1;k <= 10;k++)
    {
        if(k == 5)break;// Loop stopped immediately.
        cout << k << '\n';
    }


    // *****CONTINUE IN LOOP*****

    for(int m = 0;m <= 5;m++)
    {
        if(m == 3)continue;// Skip the specific iteration and start again the next iteration
        cout << m << '\n';
    }
    return 0;
}