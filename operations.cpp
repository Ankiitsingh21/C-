#include<iostream>
using namespace std;
int main()
{
    int arr[100] ={7,8,12,78};
    int size =4;
    //traversal;
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    //insertion;
    int index,element;
    cout<<"Enter Element to insert"<<endl;
    cin>>element;
    cout<<"Enter at which index"<<endl;
    cin>>index;
    for(int i=size-1;i>=index;i--)
    {
        arr[i+1]=arr[i];
    }
    arr[index]=element;
    size+=1;
    cout<<"After Inserting"<<endl;
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    //deletion;
    cout<<endl<<"Enter index to dlt"<<endl;
    cin>>index;
    for(int i=index;i<size-1;i++)
    {
        arr[i]=arr[i+1];
    }
    cout<<"After deleting"<<endl;
    size-=1;
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}