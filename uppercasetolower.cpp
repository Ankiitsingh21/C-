#include<iostream>
using namespace std;
int main()
{
    char ch[20];
    cout<<"Enter your name"<<endl;
    cin>>ch;
    cout<<ch<<endl;;
    for(int i=0;i<5;i++)
    {
    if(ch[i]>'a'&&ch[i]<'z')
    {
        ch[i]=ch[i];
    }
    else
    {
      char temp[20];
      temp[i]=ch[i]-'A'+'a';
      ch[i]=temp[i];
    }
    }
    cout<<ch;
    return 0;
}