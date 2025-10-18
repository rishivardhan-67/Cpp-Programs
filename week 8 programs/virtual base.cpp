/* Develop a C++ program to demonstrate the concept of virtual base classes in the context of 
multiple inheritance, which resolves ambiguity in the inheritance hierarchy */

#include <iostream> 
using namespace std; 
class a 
{  public: 
    void show() 
    { cout<<"hello from a";  } 
}; 
class b: public virtual a { }; 
class c: public  virtual a {}; 
class d: public b, public c {}; 
int main() 
{ 
    d object; 
    object.show(); 
}