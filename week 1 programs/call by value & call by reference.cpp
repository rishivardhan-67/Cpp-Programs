/* Develop a C++ program to demonstrate Call by Value and Call by Reference.  */

// USING call by value 

#include <iostream> 
using namespace std; 
void swap(int x, int y) { 
 int temp = x; 
 x = y; 
 y = temp; 
} 
int main() { 
 int a = 40; 
 int b = 50; 
 cout << "Before swap: a = " << a << " b = " << b << endl; 
 swap(a, b); 
 cout << "After swap: a = " << a << " b = " << b << endl; 
 return 0; 
}


// USING Call by reference 

#include <iostream> 
using namespace std; 
void swap(int *a, int *b) { 
 int temp = *a; 
 *a = *b; 
 *b = temp; 
} 
int main() { 
 int x = 5; 
 int y = 10; 
 cout << "Before swap: x = " << x << " , y = " << y << endl; 
 swap(&x, &y); 
 cout << "After swap: x = " << x << ", y = " << y << endl; 
 return 0; 
}