#include<iostream>
using namespace std;
void printdigit(int n,string arr[])
{
   //base class
   if(n==0)
   {
    return ;
   }
   //recursive relation
   int digit = n % 10;
   n = n/10;
   printdigit(n,arr);
   //proccessing
   cout<<arr[digit]<<" ";
}
int main()
{
    string arr[10] = { "zero","one","two","three","four","five","six","seven","eight","nine"};
    int n;
    cin>>n;
    printdigit(n,arr);
    return 0;
}