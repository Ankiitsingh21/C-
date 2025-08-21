#include<iostream>
using namespace std;
class A
{
  public:
  A()
  {
    cout<<"1"<<endl;
  }
  ~A()
  {
    cout<<"bye"<<endl;
  }
};
int main()
{
    A ob1,ob2,ob3,ob4;
    return 0;
}