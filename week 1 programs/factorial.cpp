/* Develop a C++ Program to Find Factorial of a Given Number Using Recurssion.   */

 #include<iostream> 
using namespace std; 
int factorial( int fact){ 
 if(fact==0){ 
   return 1; 
 } 
 else{ 
              return fact*factorial(fact-1); 
 } }  
int main(){ 
 int Num,factNum; 
 cout<<"enter the factorial number:"; 
 cin>>Num; 
 factNum=factorial(Num); 
 cout<<"enter the factorial of "<<Num <<":number is:"<<factNum << endl ; 
 return 0; 
}