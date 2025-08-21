/*#include<iostream>
using namespace std;
int binarysearch(int arr[],int s,int e,int key)
{
    int start = s;
    int end = e;
    int mid=start + (end-start)/2;
    while(start<=end)
    {
        if(arr[mid]==key)
        {
            return mid;
        }   
        if(key>arr[mid])
        {
            start=mid+1;
        }
        else
        {
            end=mid-1;
        }
        mid=start + (end-start)/2;
    }    
    return -1;
}
int getpivot(int arr[],int size)
{
    int start = 0;
    int end = size-1;
    int mid = start + (end-start)/2;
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
        mid = start + (end-start)/2;
    }
    return start;
}
int position(int arr[],int size,int key)
{ 
    int pivot = getpivot(arr,size);
    if(key >= arr[pivot]&&key<=arr[size-1])
    {
        return binarysearch(arr,pivot,size-1,key);
    }
    else{
        return binarysearch(arr,0,pivot-1,key);
    }
}
int main()
{
    int even[5]={ 9,8,7,1,2};
    position(even,5,1);
    return 0;
}*/
/*#include<vector>
using namespace std;

int getPivot(vector<int>& arr, int n) {

    int s = 0;
    int e = n-1;
    int mid = s + (e-s)/2;

    while(s<e) {

        if(arr[mid] >= arr[0])
        {
            s = mid+1;
        }
        else{
            e = mid;
        }
        mid = s + (e-s)/2;
    }
    return s;
}

int binarySearch(vector<int>& arr, int s, int e, int key) {

    int start = s;
    int end = e;

    int mid = start + (end-start)/2;

    while(start <= end) {

        if(arr[mid] == key) {
            return mid;
        }

        //go to right wala part
        if(key > arr[mid]) {
            start = mid + 1;
        }
        else{ //key < arr[mid]
            end = mid - 1;
        }

        mid = start + (end-start)/2;
    }
    
    return -1;
}



int findPosition(vector<int>& arr, int n, int k)
{
    int pivot = getPivot(arr, n);
    if( k >= arr[pivot] && k <= arr[n-1])
    {//BS on second line
        return binarySearch(arr, pivot, n-1, k);
    }
    else
    {//BS on first line
        return binarySearch(arr, 0, pivot - 1, k);
    }
    
}*/
/*#include<iostream>
using namespace std;
int binarysearch(int arr[],int size,int key)
{
    int start = 0;
    int end = size -1;
    int mid=start + (end-start)/2;
    while(start<=end)
    {
        if(arr[mid]==key)
        {
            return mid;
        }   
        if(key<arr[0]&&key>arr[mid])
        {
            start=mid+1;
        }
        else if(key>arr[0]&&key<arr[mid])
        {
            end = mid-1;
        }
        cout<<"hi"<<endl;
        mid=start + (end-start)/2;
    }    
    return -1;
}
int main()
{
    int even[5]={7,9,1,2,3};
    cout<<binarysearch(even,5,9);
    return 0;
}*/
#include<iostream>
using namespace std;
int main()
{
    int s=357;
    cout<<s%10;
}