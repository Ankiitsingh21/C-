#include<iostream>
using namespace std;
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
    //printing elements and adding row wise;
    int temp=0;
    int rowindex=-1;
    for(int i=0;i<3;i++)
    {
        int sum=0;
        for(int j=0;j<3;j++)
        {
            cout<<arr[i][j]<<" ";
            sum+=arr[i][j];
        }
        cout<<":"<<sum<<" "<<endl;
        if(sum>temp)
        {
            temp=sum;
            rowindex=i;
        }
    }
    cout<<"Largest row sum : "<<temp<<endl;
    cout<<"row index : "<<rowindex<<endl;
    return 0;
}