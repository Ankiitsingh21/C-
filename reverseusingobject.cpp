#include<iostream>
using namespace std;
class A
{
  private:
   int a,b,c,d,e,n;
  public:
  void input()
  {
    cout<<"Enter 5 digit value to reverse"<<endl;
    cin>>n;
  }
  void logic()
  {
     a=n%10;
     b=(n/10)%10;
     c=(n/10/10)%10;
     d=(n/10/10/10)%10;
     e=n/10000;
  }
  void output()
  {
    cout<<a<<b<<c<<d<<e<<endl;
  }
};
int main()
{
    A ob1;
    ob1.input();
    ob1.logic();
    ob1.output();
    return 0;
}