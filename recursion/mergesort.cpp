#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter size of an array";
    cin>>n;
    int arr[n];
    cout<<"enter elements of an array"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    
    return 0;
}