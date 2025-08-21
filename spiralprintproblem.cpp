#include<iostream>
using namespace std;
int main()
{
    int row=3,col=3;
    int arr[row][col];
    cout<<"Enter elements"<<endl;
    //taking input;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>arr[i][j];
        }
    }
    //printing 2d array;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int count=0;
    int total=row*col;
    int startingrow=0;
    int endingcol=col-1;
    int endingrow=row-1;
    int startingcol=0;
    while(count<total)
    {
        //cout<<"hi"<<" "<<endl;
        //print strating row;
        for(int index=startingcol;count<total&&index<=endingcol;index++)
        {
            cout<<arr[startingrow][index]<<" ";
            count++;
            //cout<<count<<" "<<endl;
        }
        startingrow++;
        //printing ending col;
        for(int index=startingrow;count<total&&index<=endingrow;index++)
        {
            cout<<arr[index][endingcol]<<" ";
            count++;
            //cout<<count<<" "<<endl;
        }
        endingcol--;
        //printing ending row;
        for(int index = endingcol;count<total&&index>=startingcol;index--)
        {
            cout<<arr[endingrow][index]<<" ";
            count++;
            //cout<<count<<" "<<endl;
        }
        cout<<endl;
        endingrow--;
        //printing starting column;
        for(int index = endingrow;count<total&&index>=startingrow;index--)
        {
            cout<<arr[index][startingcol]<<" ";
            count++;
            //cout<<count<<" "<<endl;
        }
        startingcol++;
    }
    return 0;
}