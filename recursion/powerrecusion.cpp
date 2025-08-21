#include<iostream>
using namespace std;
int power(int n,int n1)
{
    if(n==0)
    {
        return 1;
    }
    int smallerproblem = power(n-1,n1);
    int biggerproblem = n1*smallerproblem;
    return biggerproblem;
}
int powerrecursion(int n)
{
    if(n==0)
    {
        return 1;
    }
    return 3*powerrecursion(n-1);
}
int main()
{
    int n,n1;
    cout<<"Enter the quantity of power"<<endl;
    cin>>n>>n1;
    int ans = power(n,n1);
    cout<<ans<<endl;
    return 0;
}