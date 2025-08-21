#include<iostream>
#include<vector>
using namespace std;
int gcd(int a,int b)
{
    if(a==0)
    {
      return b;
    }
    if(b==0)
    {
        return a;
    }
    while(a!=b)
    {
            if(a>b)
            {
                a=a-b;
            }
            else
            {
              b=b-a;
            }
    }
    return a;
}
int gcd2(int a,int b)
{
    if(a==0)
    {
        return b;
    }
    if(b==0)
    {
        return a;
    }
    while(a!=0 && b!=0)
    {
        if(a>b)
        {
            int temp=b;
            b=a%b;
            a=temp;
        }
        else
        {
            int temp=a;
            b=b%a;
            a=temp;
        }
    }
    return a;
}
int main()
{
    //prime or not
    int n;
    cout<<"Enter elements to fine prime or not"<<endl;
    cin>>n;
    int check=0;
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            check++;
        }
    }
    if(check==0)
    {
        cout<<"prime"<<endl;
    }
    else
    {
     cout<<"Not prime"<<endl;
    }
    //how many prime number are their;
    int count=0;
    vector <bool> prime(n+1,true);
    prime[0] = prime[1] = false;
    for(int i=2;i<n;i++)
    {
        if(prime[i])
        {
            count++;
            for(int j=2*i;j<n;j=j+i)
            {
                prime[j]=0;
            }
        }
    }
    cout<<"there are "<<count<<" prime numbers"<<endl;
    //gcd or hcf;
    int a,b;
    cout<<"Enter number to find hcf"<<endl;
    cin>>a>>b;
    int ans= gcd(a,b);
    cout<<"The GCD/HCF of "<<a<<" & "<<b<<" is : "<<ans<<endl;
    // for finding lcm;
    int store=a*b;
    int lcm=store/ans;
    cout<<"lcm of "<<a<<" & "<<b<<" is : "<<lcm<<endl;
    int ans1 =gcd2(a,b);
    cout<<"GCD/hcf by another method : "<<ans1<<endl;
    return 0;
}