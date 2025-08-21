#include<iostream>
using namespace std;
#include<vector>
int main()
{
    int arr[3][3];
    cout<<"Enter elements"<<endl;
    //taking input;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>arr[i][j];
        }
    }
    //vector <int> ans;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int col=0;col<3;col++)
    {
        if(col%2!=0)
        {
            for(int row=2;row>=0;row--)
            {
                cout<<arr[row][col]<<" ";
                //ans.push_back(arr[row][col]);
            }
            cout<<endl;
        }
        else
        {
         for(int row=0;row<3;row++)
         {
            cout<<arr[row][col]<<" ";
            //ans.push_back(arr[row][col]);
         }
         cout<<endl;
        }
    }
    //cout<<ans<<" ";
    return 0;
}