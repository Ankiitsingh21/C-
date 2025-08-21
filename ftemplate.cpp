#include<iostream>
using namespace std;
template < class T >
void show(T a)
{
    cout<<a<<endl;
}
int main()
{
    show(10);
    show(5.5);
    show("ankit");
    return 0;
}