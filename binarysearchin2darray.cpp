#include<iostream>
using namespace std;
int main()
{
    int row,col;
    cout<<"Enter value of row and col"<<endl;
    cin>>row>>col;
    int arr[row][col];
    cout<<"Enter elements"<<endl;
    //taking input;
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int search;
    cout<<"Enter element to search"<<endl;
    cin>>search;
    int start=0;
    int end=(row*col)-1;
    int mid=start+(end-start)/2;
    while(start<=end)
    {
        int element = arr[mid/col][mid%col];
        if(element==search)
        {
            cout<<"Element found"<<endl;
            break;
        }
        else if(search>element)
        {
            start=mid+1;
        }
        else
        {
            end=mid-1;
        }
        mid=start+(end-start)/2;
    }
    if(start>end)
    {
        cout<<"element not found"<<endl;
    }
    return 0;
}