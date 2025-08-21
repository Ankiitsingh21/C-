#include<iostream>
using namespace std;
class A
{
  public:
  A ()
  {
    cout<<"Simple constructor"<<endl;
  }
  A(int a)
  {
    cout<<"parameter constructor"<<endl;
  }
  A(A &ob)
  {
     cout<<"copy constructor"<<endl;
  }
};
int main()
{
    A ob2;
    A ob1(10);
    A ob(ob1);
    return 0;
}