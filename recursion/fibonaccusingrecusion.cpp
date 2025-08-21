#include<iostream>
using namespace std;
int sumfin(int n)
{
    int sum=1;
   if(n==0)
   {
    return 0;
   }
   if(n==1)
   {
    return 1;
   }
   return sum+sumfin(n-1)+sumfin(n-2);
}
int fin(int n)
{
   if(n==0)
   {
    return 0;
   }
   if(n==1)
   {
    return 1;
   }
   return fin(n-1)+fin(n-2);
}
int printfib(int n)
{
    if(n<=0)
    {
        return 0;
    }
    if(n==1)
    {
        cout<<"0";
        return 1;
    }
    int a=0,b=1,c;
    cout<<a<<" "<<b<<" ";
    for(int i=2;i<n;i++)
    {
        c=a+b;
        cout<<c<<" ";
        a=b;
        b=c;
    }
    cout<<endl;
    return b;
}
int main()
{
    int n;
    cout<<"Enter a number to print fibbonaci"<<endl;
    cin>>n;
    int ans=fin(n);
    cout<<"sum of fibbonaci series "<<sumfin(n)<<endl;
    cout<<"Element at this index in fibbonaci series : "<<ans<<endl;
    printfib(5);
    return 0;
}