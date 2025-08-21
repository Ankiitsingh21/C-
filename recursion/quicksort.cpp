#include<iostream>
using namespace std;
int parttition(int arr[], int s,int e)
{
    int pivot = arr[s];
    int count =0;
    for(int i=s+1; i<=e ; i++)
    {
       if(arr[i]<=pivot)
       {
        count++;
       }
    }
    //place pivot
    int pivotindex = s+count;
    swap(arr[pivotindex],arr[s]);
    //left right case
    int i=s , j=e;
    while(i < pivotindex && j > pivotindex)
    {
        //placing i and j at right position
        while(arr[i] < pivot)
        {
            i++;
        }
        while(arr[j] > pivot)
        {
           j--;
        }
        if(i < pivotindex && j > pivotindex)
        {
            swap(arr[i++],arr[j--]);
        }

    }
    return pivotindex;
}
void quicksort(int arr[],int s,int e)
{
   //base class
   if(s>=e)
   {
    return ;
   }
   //partition 
   int p=parttition(arr,s,e);
   //recursive call
   quicksort(arr, s , p-1);
   quicksort(arr, p+1 ,e);
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    quicksort(arr,0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    }
    return 0;
}