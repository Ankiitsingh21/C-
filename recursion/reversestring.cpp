#include<iostream>
using namespace std;
void reverse(string& r,int i, int j)
{
    if(i>j)
    {
        return ;
    }
    swap(r[i],r[j]);
    i++;
    j--;
    reverse(r,i,j);
}
int main()
{
    string s="Ankit";
    int i=0,j=s.length()-1;
    reverse(s,i,j);
   cout<<s<<endl;
    return 0;
}