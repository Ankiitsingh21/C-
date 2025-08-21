#include<iostream>
using namespace std;
class A
{
    public:
    A()
    {
       cout<<"hello"<<endl;
    }
    A(int a)
    {
      cout<<a<<endl;
    }
    A(A &obj)
    {
        cout<<endl<<"hi"<<endl<<"a"<<endl;
    }
    void print()
    {
        cout<<"vasu"<<endl;
    }
};
int main()
{
    A ob1;
    A ob2(19);
    ob2.print();
    A ob3(ob2);
    ob3.print();
    return 0;
}