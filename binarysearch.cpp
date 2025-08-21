#include<iostream>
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
            //cout<<arr[mid]<<endl;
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
int main()
{
    int n,se;
    cout<<"Enter a number of elements "<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter element to find"<<endl;
    cin>>se;
    int index = binarysearch(arr,n,se);
    cout<<"Index of "<<se<<" is : "<<index <<endl;
    /*int even[6] = {2,4,6,8,10,12};
    int evenindex = binarysearch(even,6,8);
    cout<<"Index of 8 is :"<<evenindex<<endl;
    
    int odd[5] = {3, 8, 11, 14, 16};

    int oddIndex = binarysearch(odd, 5, 14);

    cout <<"Index of 14 is " << oddIndex << endl;*/
    return 0;
}