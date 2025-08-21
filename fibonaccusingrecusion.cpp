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
   int ans = sumfin(n-1)+sumfin(n-2);
   sum+=ans;
   return sum;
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
   int ans = fin(n-1)+fin(n-2);
   return ans;
}
int main()
{
    int n;
    cout<<"Enter a number to print fibbonaci"<<endl;
    cin>>n;
    int ans=fin(n);
    cout<<"sum of fibbonaci series "<<sumfin(n)<<endl;
    cout<<"Element at this index in fibbonaci series"<<ans<<endl;
    return 0;
}