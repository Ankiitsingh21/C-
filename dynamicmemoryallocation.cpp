#include<iostream>
using namespace std;
int getsum(int* arr,int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
       sum+=arr[i];
    }
    return sum;
}
int main()
{
    /*int n;
    cout<<endl<<"Enter size of an element"<<endl;
    cin>>n;
    int *arr = new int[n];
    for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }
    cout<<endl<<"SUM : "<<getsum(arr,n)<<endl;*/
    //2da array dynamic memory allocation
    int row,col;
    cin>>row>>col;
    int  **arr = new int*[row];
    for(int i=0;i<row;i++)
    {
        arr[i] = new int [col];
    }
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
    for(int i=0;i<row;i++)
    {
        delete [] arr[i];
    }
    delete []arr;
    return 0;
}