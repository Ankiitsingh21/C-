#include<iostream>
using namespace std;
int peak(int arr[],int size)
{
    int start  =  0, end = size-1;
    int mid= start + (end-start)/2;
    while(start<end)
    {
      if((arr[mid]>arr[mid-1])&&(arr[mid]>arr[mid+1]))
      {
        cout<<"Highest peak of array " <<arr[mid];
        break;
      }
      else if(arr[mid]>arr[mid+1])
      {
        end=mid-1;
      }
      else
      {
        start=mid+1;
      }
      mid=start+(end-start)/2;
    }
    return 0;
}
int main()
{
    int array[4]={3,4,6,1};
    peak(array,4);
    return 0;
}