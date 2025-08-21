#include<iostream>
using namespace std;
int main()
{
    int c=0;
    for(int i=0;i<1000;i*=2)
    {
        c++;
    }
    cout<<c;
    return 0;
}