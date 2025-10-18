/* Develop C++ programs to demonstrate different forms of inheritance Aim */

// single inheritance

#include<iostream 
using namespace 
std; class vehicle{ 
public: 
vehicle(){ 
cout<<"This is a vehicle"<<endl;} 
}; 
class car:public vehicle 
{   public: 
car(){ 
cout<<"This vehicle is a car"<<endl; 
} 
}; 
int main() 
{      car obj; 
return 0;   
}

// multiple inheritance

#include<iostream> 
using namespace 
std; class 
landvehicle{ 
public: 
 landvehicle() 
 { 
 cout<<"This is a land vehicle"<<endl; 
 } 
 }; 
 class watervehicle{ 
 public:  
watervehicle(){  
cout<<"This is a water vehicle"<<endl; 
} 
}; 
class amphibiousvehicle:public watervehicle,public landvehicle{  
public:  
amphibiousvehicle(){ 
cout<<"This is an both land and water vehicle"<<endl; 
} 
}; 
int main(){  
amphibiousvehicle obj;  
return 0;  
} 

// multi level 

#include<iostream>  
using namespace std;  
class vehicle{ 
public: 
vehicle()
{ 
cout<<"This is a vehicle"<<endl;
}  
}; 
class fourwheeler:public 
vehicle{ public: 
fourwheeler(){ 
cout<<"4 wheeler vehicles"<<endl; 
} 
}; 
class car:public fourwheeler{ 
public: 
car(){ 
cout<<"This 4 wheeler vehicle is a car"; 
} 
}; 
int main(){ 
  car obj; 
  return 0; 
} 

// hierarchical 

#include<iostream> 
using namespace 
std; class vehicle{ 
  public: 
  vehicle(){ 
  cout<<"This is a vehicle"<< endl; 
 
 
   } 
}; 
class car : public vehicle{ 
public: 
  car() { 
 cout<<"This vehicle is a car"<< endl; 
          } 
 }; 
int main(){ 
car obj1;  
bus obj; 
}

// hybrid

 #include<iostream> 
 using namespace 
std; class vehicle{ 
public: 
vehicle(){ 
cout<<"this is a vehicle"<<endl; 
 
} 
}; 
class 
fare{ 
public: 
fare(){ 
cout<<"fare of a vehicle"<<endl; 
} 
}; 
class car:public vehicle{ 
public: 
car(){ 
cout<<"this vehicle is a car"<<endl; 
} 
}; 
class bus:public vehicle,public fare{ 
public: 
bus(){ 
cout<<"this vehicle is a bus with fare"<<endl; 
} 
}; 
int main() 
{ 
bus obj2; 
}