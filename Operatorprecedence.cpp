#include<iostream>
using namespace std;
int main()
{
    //*****Operator Precedence *****
    //Rule : Which operator runs first : * / % have higher precedence than + -
    cout << "--PRECEDENCE --" << endl;

    int result1 = 5 + 3 * 2;
    //first * performs then +.
    cout << "Result = " << result1 << endl; // 11

    int result2 = (5 + 3) * 2;
    //First () performs then *.
    cout << "Result = " << result2 << endl; // 16

    //*****Operator Associativity***** 
    //Rule : If operators(precedences) are same then which direction wil go? L to R or R to L.
    cout << "---Associativity---" << endl;
    
    
    int result3 = 10 -5 - 2;
    //Has left to right associativity.
    cout << "Result = " << result3 << endl; // 3
    
    int a,b,c;
    a = b = c = 20;
    //Has right to left associativity.
    cout << "a = " << a << " b = " << b << " c = " << c << endl; //c = 20, b = 20, a = 20.

    cout << "--------------------------" << endl;

    //ASSIGNMENT OPERATOR SHORTCUTS
    //These are called "COMPOUND ASSIGNMENT OPERATORS"
    //They combine operation and assignment
    cout << "---Assignment Shortcuts---" << endl;

    int x = 10;
    cout << "Initial x = " << x << endl;

    x += 5; // x = x + 5
    cout << "X = " << x << endl; // 15

    x -= 3; //x = x - 3
    cout << "X = " << x << endl; // 12

    x *= 2; //x = x * 2
    cout << "X = " << x << endl; // 24
    
    x /= 4; //x = x / 4
    cout << "X = " << x << endl; // 6

    x %= 4; //x = x % 4
    cout << "X = " << x << endl; // 2
    return 0;
}