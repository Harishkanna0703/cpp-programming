#include<iostream>
using namespace std;
int main()
{
   int a = 10; //Declaring the variable a and initializing it with the value 10
   int b = 8; //Declaring the variable b and initializing it with the value 20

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


   float c = 10.5;
   int d = 4;
   
   cout << "Division of c and d = " << c/d << endl;
   
   //typecasting
   cout << "Division of a and b = " << float(a)/b << endl;

   return 0;
}
