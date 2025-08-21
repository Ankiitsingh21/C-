#include<iostream>
using namespace std;
int main()
{
    int num[10]={2,7,1,-4,11},size,arr=0;
    cin>>size;
    for(int i=0;i<size;i++)
    {
        cin>>num[i];
    }
    for(int i=0;i<5;i++)
    {
        arr=arr+num[i];
    }
    cout<<"result"<<arr;
    return 0;
}