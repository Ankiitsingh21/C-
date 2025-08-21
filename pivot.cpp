#include<iostream>
using namespace std;
int pivot(int arr[],int size)
{
    int start = 0;
    int end = size-1;
    int mid = start + (end-start)/2;
    cout<<"starting mid : "<<mid<<endl;
    while(start<end)
    {
        if(arr[mid]>=arr[0])
        {
           start = mid +1;
        }
        else
        {
           end = mid;
        }
        cout<<"start : "<<start<<" "<<"end : "<<end<<endl;
        mid = start + (end-start)/2;
        cout<<"latest mid : "<<mid<<endl;
    }
    cout<<arr[start]<<endl;
    return start;
}
int main()
{
    int even[10]  =  { 9,8,10,17,5,6,7};
    cout<<"Index of pivot element is : "<<pivot(even,10);
    return 0;
}