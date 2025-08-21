#include<iostream>
using namespace std;
void sortarray(int *arr, int n)
{
    //base case
    if(n==0 || n==1)
    {
        return;
    }
    // 1 case;
    for(int i=0;i<n-1;i++)
    {
        if(arr[i]>arr[i+1])
        {
            swap(arr[i],arr[i+1]);
        }
    }
    //recusrive relastion;
    sortarray(arr,n-1);
}
int main()
{
    int size;
    cout<<"Enter size of an array"<<endl;
    cin>>size;
    int arr[size];
    cout<<"Enter element of an array"<<endl;
    for(int i=0; i<size; i++)
    {
       cin>>arr[i];
    }
    sortarray(arr,size);
    for(int i=0; i<size; i++)
    {
       cout<<arr[i]<<" ";
    }
   return 0;
}