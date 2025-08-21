#include<iostream>
using namespace std;
class A
{
  public:
  int a;
  A();
  A(int a)
  {
    cout<<"parameter"<<endl;
  }
  A(char a)
  {
    cout<<"Parameter 2"<<endl;
  }
  A(A &ob3)
  {
     cout<<"copy"<<endl;
  }
  ~A()
  {
    cout<<"destructor"<<endl;
  }
  void ankit()
  {
    cout<<a<<endl;
  }
};
A :: A()
{
  cout<<"simple"<<endl;
}
int main()
{  
    A ob1,ob2,ob3;
    return 0;
}