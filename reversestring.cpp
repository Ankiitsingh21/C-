#include<iostream>
using namespace std;
int main()
{
    char name[20];
    int c=0;
    cout<<"Enter your Name "<<endl;
    cin>>name;
    cout<<"Your name  is "<<name<<endl;
    for(int i=0;name[i] !='\0' ;i++)
    {
        c++;
    }
    int s=0 , e=c-1; 
    cout<<"Size of your name is "<<c<<endl;
    for(int i=0;s<e;i++)
    {
      swap(name[s],name[e]);
      s++;
      e--;
    }
    cout<<"REVERSE NAME "<<name;
    return 0;
}