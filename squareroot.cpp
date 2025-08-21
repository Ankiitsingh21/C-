#include<iostream>
using namespace std;
long long int squareroot(int n)
{
   int s=0;
   int e=n;
   long long int mid=s+(e-s)/2;
   long long int ans = -1;
   while (s<=e)
   {
     long long int square = mid*mid;
     if(square==n)
     {
      cout<<mid<<endl;
        return mid;
     }
     if(square<n)
     {
        ans=mid;
        s=mid+1;
     }
     else if(square>n)
     {
       e=mid-1;
     }
     mid=s+(e-s)/2;
   } 
return ans;
}
double moreprecision(int n,int precision,int tempsol)
{
    double factor =1;
    double ans=tempsol;
    for(int i=0;i<precision;i++)
    {
      factor = factor/10;
      for(double j=ans;j*j<n;j=j+factor)
      {
         ans=j;
      }
    }
    return ans;
}
int main()
{
    int n;
    cout<<"Enter a Number to find square root"<<endl;
    cin>>n;
    int tempsol = squareroot(n);
    cout<<tempsol<<endl;
    //cout<<squareroot(n);
    cout<<"square root of "<<n<<" is : "<<moreprecision(n,3,tempsol);
    return 0;
}