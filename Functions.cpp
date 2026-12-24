//Function is a block of reusable code that performs a specific task.
//It can be called multiple times in a program whenever we needed.
/*
#include<iostream>
using namespace std;

void greet(); // Function Declaraion

int main()
{
    greet();// Function call
    greet();
    return 0;
}
void greet()
{
    cout << "Hello World!\n";
}*/

//******FUNCTION WITH PARAMETR****** 
/*
#include<iostream>
using namespace std;
int Sum(int a,int b);//Function Declaration int a and b are the parameters ofthe function.
void checkEvenOdd(int num);
int main()
{
    cout << Sum(5,5);
     checkEvenOdd(8);
    return 0;
}
int Sum(int a,int b)
{
    cout << "Sum of a and b is : ";
    return a+b;
}
void checkEvenOdd(int num)
{
    if(num%2 == 0){
        cout << num << " is an even number";
        //return;// Job done. Exit function right here. Go back to main.
    }
    //If above return runs, this line will never run.
    cout << num << " is an odd number";
    return;
    
}*/

//*****FUNCTION CALLING FUNCTION*****

#include<iostream>
using namespace std;
void greet()
{
    cout << "Hi!\n";
}
void welcome()
{
    greet();
    cout << "Welcome!";
}
int main()
{
    welcome();
    return 0;
}