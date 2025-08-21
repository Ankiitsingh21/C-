#include<iostream>
using namespace std;
int main()
{
    int c=0;
    cout<<"HI"<<endl;
    for(int i=1000;i>=1;i/=2)
    {
        c++;
    }
    cout<<c;
    return 0;
}