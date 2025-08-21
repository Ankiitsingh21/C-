#include<iostream>
using namespace std;
class A
{
  public:
  int a;
  A()
  {
    cout<<"1"<<endl;
  }
  A(int a)
  {
    cout<<"2"<<endl;
  }
  void show()
  {
    cout<<"hi"<<endl;
  }
};
class B : public A
{
  public:
  B()
  {
    cout<<"3"<<endl;
  }
  B(int a)
  {
    cout<<a<<endl;
  }
};
int main()
{
    
    B ob1;
    B ob2(10);
    return 0;
}