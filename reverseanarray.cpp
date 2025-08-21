#include<iostream>
using namespace std;
int main()
{
  int arr[10],size,start=0,end,temp;
  cout<<"size of an array"<<endl;
  cin>>size;
  end=size-1;
  for(int i=0;i<size;i++)
  {
    cin>>arr[i];
  }
   while(start<end)
   {
     temp=arr[start];
     arr[start]=arr[end];
     arr[end]=temp;
     start++;
     end--;
   }
   for(int i=0;i<size;i++)
   {
     cout<<arr[i]<<" ";
   }
  return 0;
}