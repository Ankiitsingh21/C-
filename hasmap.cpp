#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main()
{
    unordered_map<string,int> m;

    pair<string,int> p=make_pair("ankit",3);
    m["ankitsingh"]=2;
    cout<<m["ankitsingh"]<<endl;
    return 0;
}