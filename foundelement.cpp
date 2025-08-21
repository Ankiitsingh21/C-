#include<iostream>
using namespace std;
int main()
{
    int arr[10]={1,2,5,7,18,2,332,77,556},element;
    cin>>element;
    for(int i=0;i<10;i++)
    {
        if(arr[i]==element)
        {
            cout<<"element found"<<endl;
        }
    }
return 0;
}