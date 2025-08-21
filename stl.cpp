#include<iostream>
#include<array>
#include<vector>
#include<deque>
#include<list>
#include<stack>
#include<queue>
using namespace std;
int main()
{
    array<int,5> a = {1,2,3,4,5};
    int size = a.size();
    cout<<"ARRAY : ";
    for(int i=0;i<size;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl<<"value at index 3 in an array : "<<a.at(3)<<endl;
    cout<<"Array is Empty or not : "<<a.empty()<<endl;
    cout<<"VECTOR"<<endl;
    vector<int> v;
    vector<vector<int>> arr{{1,2,3},{4,5,6},{7,8,9}};
    cout<<"=="<<arr[0].size()<<endl;
    vector<int> e(5,10);
    for(int i:e)
    {
        cout<<i<<" ";
    }cout<<endl;
    cout<<"size of Vector : "<<v.capacity()<<endl;
    v.push_back(1);
    cout<<"size of Vector : "<<v.capacity()<<endl;
    v.push_back(2);
    cout<<"size of Vector : "<<v.capacity()<<endl;
    v.push_back(3);
    cout<<"size of Vector : "<<v.capacity()<<endl;
    cout<<"front element in vector : "<<v.front()<<endl;
    cout<<"back element in vector : "<<v.back()<<endl;
    cout<<"Before pop : "<<endl;
    for(int i:v)
    {
        cout<<i<<" ";
    }cout<<endl;
    v.pop_back();
    cout<<"After pop "<<endl;
    for(int i:v)
    {
        cout<<i<<" ";
    }cout<<endl;
    cout<<"Vector Size : "<<v.size()<<endl;
    v.clear();
    cout<<"After clear Vector Size : "<<v.size()<<endl;
    cout<<"Deque"<<endl;
    deque<int> d;
    d.push_front(1);
    d.push_back(2);
    for(int i:d)
    {
        cout<<i<<" ";
    }cout<<endl;
    /*d.pop_back();
    cout<<" After pop"<<endl;
    for(int i:d)
    {
        cout<<i<<" ";
    }cout<<endl;*/
    cout<<"first index "<<d.at(1)<<endl;
    cout<<"Before erase"<<d.size()<<endl;
    d.erase(d.begin(),d.begin()+1);
    cout<<"after erase"<<d.size()<<endl;
    for(int i:d)
    {
        cout<<i<<" ";
    }cout<<endl;
    cout<<"LIST"<<endl;
    list <int> l;
    l.push_back(1);
    l.push_front(2);
    for(int i:l)
    {
        cout<<i<<" ";
    }cout<<endl;
    cout<<"size of list "<<l.size()<<endl;
    cout<<"STACK"<<endl;
    stack<int> s;
    s.push(3);
    s.push(4);
    cout<<"top element : "<<s.top()<<endl;
    s.pop();
    cout<<"top element : "<<s.top()<<endl;
    cout<<"Size of stcak : "<<s.size()<<endl;
    cout<<"empty or not : "<<s.empty()<<endl;
    cout<<"QUEUE"<<endl;
    queue<string> q;
    q.push("Ankit");
    q.push("Singh");
    cout<<"first element : "<<q.front()<<endl;
    cout<<"Size before pop : "<<q.size()<<endl;
    q.pop();
    cout<<"After pop first element : "<<q.front()<<endl;
    cout<<"Size after pop : "<<q.size()<<endl;
    return 0;
}