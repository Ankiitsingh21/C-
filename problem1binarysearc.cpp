#include<iostream>
using namespace std;
int firstoccurance(int arr[],int size,int key)
{
    int start =0;
    int end=size-1;
    int mid =start +(end-start)/2;
    int ans =-1;
    while(start<=end)
    {
        if(arr[mid]==key)
        {
            ans  =  mid;
            end = mid-1;

        }   
        if(key>arr[mid])
        {
            start=mid+1;
        }
        else
        {
            end=mid-1;
        }
        mid = start +(end-start)/2;
    }
    return ans;
}
int lastOcc(int arr[], int n, int key) {

    int s = 0, e = n-1;
    int mid = s + (e-s)/2;
    int ans = -1;
    while(s<=e) {

        if(arr[mid] == key)
        {
            ans = mid;
            s = mid + 1;
        }
        else if(key > arr[mid]) 
        {//Right me jao
            s = mid + 1;
        }
        else if(key < arr[mid]) 
        {//left me jao
            e = mid - 1;
        }

        mid = s + (e-s)/2;
    }
    return ans;
}
int main()
{
    int even[11] = {1,2,2,2,2,2,2,2,10};
    cout<<"First Occurence of 3  is at index" << firstoccurance(even,11,2)<<endl;
    cout<<"Last Occuraence of 3 is at index " <<lastOcc(even,11,2);
    return 0;
}