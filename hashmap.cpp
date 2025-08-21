#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the size of an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    //pre compute
    map<int,int> mapp;
    for(int i=0;i<n;i++)
    {
        mapp[arr[i]]++;
    }
    for(auto it:mapp)
    {
        cout<<it.first<<"->"<<it.second<<endl;
    }
    
    int t;
    cin>>t;
    while(t--)
    {
        int number;
        cin>>number;
        cout<<mapp[number]<<endl;
    }
    return 0;
}