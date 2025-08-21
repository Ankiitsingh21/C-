#include<iostream>
using namespace std;
//recursive function
int factorial(int n)
{
    //base class to stop the recursiom
    if(n==0)
    {
        return 1;
    }
    //rescursive relation
    return n*factorial(n-1);
    //tail recursion
}
int factorial1(int n)
{
    if(n==0)
    {
        return 1;
    }
    int smaller=factorial(n-1);
    int bigger = n*smaller;
    return bigger;
}
int main()
{
    int n;
    cout<<"Enter number to find factorial"<<endl;
    cin>>n;
    int result = factorial(n);
    cout<<result<<endl;
    return 0;
} 