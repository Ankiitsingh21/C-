#include<iostream>
using namespace std;
int main()
{
    //string arr;
    //cin>>arr;
//
    ////precomputing
    //int hash[26]={0};
    //for(int i=0;i<arr.size();i++)
    //{
    //    hash[arr[i]-'a']++;
    //}
    //int testcase;
    //cin>>testcase;
    //while(testcase--)
    //{
    //    char ch;
    //    cin>>ch;
    //    //fetching
    //    cout<<"count "<<hash[ch-'a']<<endl;
    //}
    //return 0;
    //this one is for capitals an d small both;
     string arr;
    cin>>arr;

    //precomputing
    int hash[256]={0};
    for(int i=0;i<arr.size();i++)
    {
        hash[arr[i]]++;
    }
    int testcase;
    cin>>testcase;
    while(testcase--)
    {
        char ch;
        cin>>ch;
        //fetching
        cout<<"count "<<hash[ch]<<endl;
    }
}