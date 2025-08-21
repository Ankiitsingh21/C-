#include<iostream>
using namespace std;
class A
{
  public:
  int a;
  /*A()
  {
    cin>>a;
  }*/
  void show( int a)
  {
    cout<<"output : "<<a<<endl;
  }
};
int main()
{
     A ob;
     ob.show(10);
    return 0;
}