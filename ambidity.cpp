#include<iostream>
using namespace std;
class A
{
  public:
  int a=5;
  void show()
    {
        cout<<"1"<<endl;
    }
};
class B
{
  public:
  int a=9;
  void show()
  {
    cout<<"2"<<endl;
  }
};
class C : public A,public B
{
    public:
    void red()
{
    cout<<"3"<<endl;
    cout<<a<<endl;
}
};
int main()
{
    C ob1;
    ob1.show();
    ob1.red();
    return 0;
}