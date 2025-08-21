#include<iostream>
#include<vector>
using namespace std;
vector<int> reverse(vector<int> v)
{
    int s=0,e=v.size()-1;
    while(s<=e)
    {
       swap(v[s],v[e]);
       s++;
       e--;
    }
    return v;
}
void printvector(vector<int> v)
{
    cout<<"Printing an Vector"<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }cout<<endl;
}
int main()
{
    vector <int> v;
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    vector <int> ans = reverse(v);
    printvector(v);
    cout<<"After reverse"<<endl;
    printvector(ans);
    return 0;
}