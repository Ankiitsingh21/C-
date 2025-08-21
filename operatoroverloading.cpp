#include<iostream>
using namespace std;
class A
{
    public :
    int a;
    void input()
    {
        cin>>a;
    }
    void output()
    {
        cout<<a;
    }
  A operator *(A ob2)
  {
    A ob3;
    ob3.a=a*ob2.a;
    return ob3;
  }
  void operator ++()
  {
    a++;
  }
};
int main()
{
    A ob1,ob2,ob3;
    ob1.input();
    ob2.input();
    ob3=ob1*ob2;
    ++ob1;
    ob3.output();
    return 0;
}
