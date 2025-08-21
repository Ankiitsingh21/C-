#include<iostream>
using namespace std;
inline int play(int a,int b)
{
    return a+b;
}
void show(int a)
{
    cout<<a<<endl;
}
inline void red(int c)
{
    cout<<c<<endl;
}
int main()
{
    show(50);
    cout<<play(10,20)<<endl;
    red(40);
    return 0;
}