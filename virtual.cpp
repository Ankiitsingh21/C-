#include<iostream>
using namespace std;
class A
{
  public:
  virtual void show()
  {
    cout<<"1"<<endl;
  }
};
class B :public A
{
 public:
 void show()
 {
    cout<<"2"<<endl;
 }
};
int main()
{ 
    A *ptr;
    B ob;
    //ob.show();
    ptr=&ob;
    ptr->show();
    return 0;
}