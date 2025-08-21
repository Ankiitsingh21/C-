#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter size of an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    //precompute
    int hash[13]={0};
    for(int i=0;i<n;i++)
    {
      hash[arr[i]]++;
    }

    int t;
    cout<<"Enter the test cases"<<endl;
    cin>>t;
    while(t--)
    {
        int number;
        cout<<"Enter the number to check"<<endl;
        cin>>number;
        //fetch;
        cout<<"count = "<<hash[number]<<endl;
    }
    return 0;
}