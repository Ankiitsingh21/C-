#include<iostream>
using namespace std;
bool found(int arr[] , int start ,int end,int target)
{
    int mid=start +(end - start)/2;
    if(arr[mid] == target)
    {
        return true;
    }
    if(start>end)
    {
        return false;
    }
    //bool update;
    if(target>arr[mid])
    {
        //start=mid+1;
        //update = found(arr,start,end,target);
        return found(arr,mid+1,end,target);
    }
    else
    {
        //end=mid-1;
        //update = found(arr,start,end,target);
        return found(arr,start,mid-1,target);
    }
}
int main()
{
     int n;
    cout<<"Enter the size of an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int target;
    cout<<"Enter element to found"<<endl;
    cin>>target;
    int s=0,e=n-1;
    bool ans = found(arr,s,e,target);
    if(ans)
    {
        cout<<"Element found"<<endl;
    }
    else
    {
        cout<<"Element Not Found"<<endl;
    }
    return 0;
}