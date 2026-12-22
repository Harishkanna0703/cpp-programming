#include<iostream>
using namespace std;
int main()
{
   //Arithmetic Operators

   int a = 10; //Declaring the variable a and initializing it with the value 10
   int b = 8; //Declaring the variable b and initializing it with the value 8

   cout << "a = " << a << " b = " << b << endl;
   cout << "--------------------------" << endl;

   //1.Addition
   cout << "Addition of a and b = " << a+b << endl;

   //2.Subtraction
   cout << "Subtraction of a and b = " << a-b << endl;

   //3.Multiplication
   cout << "Multiplication of a and b = " << a*b << endl;

   //4.Division
   cout << "Division of a and b = " << a/b << endl;

   //5.Modulus
   cout << "Modulus of a and b = " << a%b << endl;

   cout << "---------------------------" << endl;


   float c = 10.5; // Float datatype has 8 bytes of memory.
   int d = 4;
   
   cout << "Division of c and d = " << c/d << endl; //C++ automatically converts the datatype to larger data type. It is called Type conversion.
   
   //typecasting
   cout << "Division of a and b = " << float(a)/b << endl;

   cout << "-----------------------------------" << endl;

   //Relational Operators

   int x = 10;
   int y = 8;

   //1.Equal to "=="
   cout << "x == y : " << (x == y) << endl; //0 = False

   //2.Not equal to "!="
   cout << "x != y : " << (x != y) << endl; // 1 = true

   //3.Greater than ">"
   cout << "x > y : " << (x > y) << endl; // 1 = true

   //4.Less than "<"
   cout << "x < y : " << (x < y) << endl; //0 = False

   //5.Greater than or equal to ">="
   cout << "x >= y : " << (x >= y) << endl; //1 = true

   //6.Less than or equal to "<="
   cout << "x <= y : " << (x <= y) << endl; //0 = false

   cout << "---------------------------" << endl;
   cout << "1 = True and 0 = False" << endl;


   //Logical Operators

   int totalmarks = 100;
   int obtainedmarks = 70;
   int passingmarks = 40;

   cout << "Total Marks = " << totalmarks << endl;
   cout << "Obtained Marks = " << obtainedmarks << endl;
   cout << "Passing Marks = " << passingmarks << endl;
   cout << "------------------------------" << endl;

   //1.And Operator "&&" = if both conditions are true then pass
   bool pass1 = (obtainedmarks >= passingmarks && obtainedmarks <= totalmarks);
   cout << "&& AND: Pass AND Valid Marks = " << pass1 << endl; //1 = true

   //2.OR Operator "||" = if one condition is true then pass
   bool pass2 = (obtainedmarks >= passingmarks || obtainedmarks <= 35);
   cout << "|| OR: Pass OR Marks = " << pass2 << endl; //1 = true

   //3.NOT Operator "!" either fail or not
   bool fail = !(obtainedmarks >= passingmarks);
   cout << "! NOT : " << fail << endl; //0 = false

   cout << "-----------------------------" << endl;
   cout << "1 = true && 0 = False" << endl;


   //Unary Operator

   //Pre increment "++i"
    int i = 5;
    cout << "Pre-increment : ++i" << endl;
    cout << "Output : " << ++i << endl; // Increase i to 6, then print 6
    cout << "Value : " << i << endl; // i is now 6  
    cout << "------------------------" << endl;
   
    //Post increment "j++"
    int j = 8;
    cout << "Post-increment: j++" << endl;
    cout << "Output : " << j++ << endl; // First print 8, then increase to 9
    cout << "Value : " << j << endl; // j is now 9
    cout << "------------------------" << endl;  

    //Pre decrement "--k"
    int k = 10;
    cout << "Pre-Decrement : --k" << endl;
    cout << "Output : " << --k << endl; // decrease k to 9, then print 9.
    cout << "Value : " << k << endl; //k is now 9
    cout << "------------------------" << endl;

    //Post-decrement "m--"
    int m = 15;
    cout << "Post-Decrement : m--" << endl;
    cout << "Output : " << m-- << endl; //First print 15, then decrease to 14
    cout << "Value : " << m << endl; //m is now 14
    cout << "------------------------" << endl;


 
   return 0;
}
