#include<iostream>
using namespace std;
int main()
{
    int arr[10],size;
    cout<<"Enter size of an array"<<endl;
    cin>>size;
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<size;i+=2)
    {
        if(i+1<size)
        {
            swap(arr[i],arr[i+1]);
        }
    }
    for(int i=0;i<size;i++)
    {
        cout<<" "<<arr[i];
    }
    cout<<endl;
    for(int i =0 ;i<size;i+=2)
    {
        if(i+1<size)
        {
            int temp=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=temp;
        }
    }
    for(int i=0;i<size;i++)
    {
        cout<<" "<<arr[i];
    }
}