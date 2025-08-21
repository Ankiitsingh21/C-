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
    int b=0;
    for(int i=0;i<c;i++)
    {
        if(name[s]!=name[e])
        {
            b=1;
        }
        else
        {
          s++;
          e--;
        }
    }
    if(b==1)
    {
      cout<<"not Pallindrome"<<endl;
    }
    else
    {
        cout<<"pallindrome"<<endl;
    }
    return 0;
}