#include<iostream>
using namespace std;
class A
{
  public:
  /*A()
  {
    cout<<"1"<<endl;
  }*/
  A(int a)
  {
    cout<<"2"<<endl;
  }
};
int main()
{
    //A ob1;
    A ob2(10);
    return 0;
}