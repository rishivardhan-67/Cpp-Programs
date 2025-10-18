/* Develop a C++ program that demonstrates the use of the scope resolution operator and 
namespaces */


#include <iostream>  
#include <cstdlib>  
using namespace std;   
int b = 50;   
namespace N1   {  }   
int a = 80;  
namespaceN2
 { } 
int a =2;   
void fun()   
{   
}  int a = 2;   
Roll No.:  
cout << "Fun A : " << a << " " << ::b << endl;   
int main()    
{  
system(“color F0”);   
cout << "Roll No: 24B11AI384" << endl;   
{   
int a = 2;   
cout << "Inner A : " << a << endl;   
}  cout << "Outer B : " << b << endl;   
fun();   
cout << "Name space 1 : " << N1::a << endl;  
cout << "Name space 2 : " << N2::a << endl;  
return 0;   
}  