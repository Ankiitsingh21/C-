#include<iostream>
using namespace std;
int power(int n, int x)
{
    //base class 
    if(x == 0)
    {
        return 1;
    }
    //cout<<n<<" "<<x<<endl;
    //int sol = n * power(n,--x);
    //cout<<sol<<endl;
    return n * power(n,--x);
}
int power2(int n, int x)
{
    //base class
    if(x == 0)
    {
        return 1;
    }
    if(x == 1)
    {
        return n;
    }
    int sol = power2( n , x/2);
    if(x%2 == 0)
    {
        return sol * sol;
    }
    else
    {
        return n*sol*sol;
    }
}
int main()
{
    int n,x;
    cout<<"Enter base"<<endl;
    cin>>n;
    cout<<"Enter power"<<endl;
    cin>>x;
    int ans = power2(n,x);
    cout<<"Answer : "<<ans<<endl;
    return 0;
}