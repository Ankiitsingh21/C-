#include<iostream>
using namespace std;
bool found(int arr[],int size,int target)
{
    if(target == arr[0])
    {
        return true;
    }
    if(size == 0)
    {
        return false;
    }
    /*bool update = found(arr+1,size-1,target);
    return update;*/
    return found(arr+1,size-1,target);;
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
    bool ans = found(arr,n,target);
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