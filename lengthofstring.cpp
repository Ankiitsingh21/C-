#include<iostream>
using namespace std;
int main()
{
    char name[20];
    int c=0;
    cout<<"Enter your Name "<<endl;
    cin>>name;
    cout<<"Your name  is "<<name<<endl;
    for(int i=0;name[i] !=0 ;i++)
    {
        c++;
    }
    cout<<"Size of your name is "<<c;
    return 0;
}