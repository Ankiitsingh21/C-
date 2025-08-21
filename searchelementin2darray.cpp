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
    cout<<"Printing elements"<<endl;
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
    int rowindex=0;
    int colindex=col-1;
    int b=0;
    while(rowindex<row && colindex>=0)
    { 
        int element = arr[rowindex][colindex];
        if(element==search)
        {
            b=1;
            break;
        }
        else if(search>element)
        {
            rowindex++;
        }
        else
        {
            colindex--;
        }
    }
    if(b!=0)
    {
        cout<<"element found"<<endl;
    }
    else{
        cout<<"Element not found"<<endl;
    }
    return 0;
}