#include<iostream>
#include<stdio.h>
#include<cstring>
using namespace std;
int main()
{
    char name[20];
    cout<<"Enter your good name"<<endl;
    cin>>name;
    cout<<"Original name : "<<name;
    //length of an  string
    int c=0;
    for(int i=0;name[i]!=0;i++)
    {
        c++;
    }
    cout<<endl<<"Size : "<<c<<endl;;
    int s=0,e=c-1;
    //char c[20];
    int u=0;
    while(s<e)
    {
        if(name[s]!=name[e])
        {
           u=0;
        }
        else{
            u++;
        }
        swap(name[s],name[e]);
        s++;
        e--;
    }
    cout<<"Reverse name : "<<name<<endl;
    if(u==0)
    {
        cout<<"Not pallindrome"<<endl;
    }
    else
    {
        cout<<"Pallindrome"<<endl;
    }
    return 0;
}