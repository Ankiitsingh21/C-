#include<iostream>
using namespace std;
template < class X >
class A
{
    public:
  A(X a)
  {
    cout<<a<<endl;
  }
};
int main()
{
    A <int> ob(10);
    A <float> ob1(5.5);
    return 0;
}