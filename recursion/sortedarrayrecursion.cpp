#include<iostream>
using namespace std;
bool issorted(int arr[],int size)
{
    //base case;
    if(size == 0 || size == 1)
    {
        return true;
    }
    if(arr[0]>arr[1])
    {
        return false;
    }
    else
    {
        bool remainingpartissortedornot = issorted(arr+1,size-1);
        return remainingpartissortedornot;
    }
}
int sum(int arr[],int size)
{
    if(size == 0)
    {
        return 0;
    }
    /*if(size == 1)
    {
        return arr[0];
    }*/
    //int sumofarray = arr[0]+sum(arr+1,size-1);
    return arr[0]+sum(arr+1,size-1);
    //return sumofarray;
}
int main()
{
    int n;
    cout<<"Enter the size of an elements"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    bool ans = issorted(arr,n);
    if(ans)
    {
        cout<<"Array is sorted "<<endl;
    }
    else
    {
        cout<<"Array is not sorted"<<endl;
    }
    cout<<"sum of an array is : "<<sum(arr,n)<<endl;
    return 0;
}