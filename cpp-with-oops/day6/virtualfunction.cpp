//virtual function is used to achieve runtime polymorphism in C++. It allows us to call derived class functions through a base class pointer or reference, enabling dynamic dispatch. When a base class declares a function as virtual, it tells the compiler to support late binding for that function. This means that the function to be called is determined at runtime based on the actual type of the object being pointed to, rather than the type of the pointer or reference.
#include <iostream>
#include <string>
using namespace std;
class employee
{
  public:
   void login()
   {
       cout<<"employee successfuly logged in  !.\n";
   }
};
class manager : public employee
{
  public:
   void login()
   {
       cout<<"manager successfuly logged inand admin acces is granted   !.\n";
   }
};
int main ()
{
    employee *e;
    manager m;
    e = &m;
    e->login();
    m.login();
}