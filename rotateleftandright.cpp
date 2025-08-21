#include<iostream>
using namespace std;
int rotRight(int arr[],int n,int d)
{
    int rotatedarr[n];
    for(int i=0;i<n;i++)
    {
        rotatedarr[(i+d)%n]=arr[i];
    }
    for(int i=0;i<n;i++)
    {
        arr[i]=rotatedarr[i];
    }
    return 0;
}
int rotLeft(int arr[],int n,int d)
{
    int rotatedarr[n];
    int r=n-d;
    for(int i=0;i<n;i++)
    {
        rotatedarr[(i+r)%n]=arr[i];
    }
    for(int i=0;i<n;i++)
    {
        arr[i]=rotatedarr[i];
    }
    return 0;
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int rotate;
    cin>>rotate;
    char side;
    cin>>side;
    if(side == 'R')
    {
      rotRight(arr,n,rotate);
    }
    else
    {
        rotLeft(arr,n,rotate);
    }
     for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}