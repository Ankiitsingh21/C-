#include<iostream>
using namespace std;
bool checkpallindrome(string s,int i,int j)
{
    if(i>j)
    {
       return true;
    }
    if(s[i]!=s[j])
    {
        return false;
    }
    /*i++;
    j++;*/
    checkpallindrome(s,++i,--j);
}
int main()
{
    string s="ankit";
    int i=0,j=s.length()-1;
    bool ans =  checkpallindrome(s,i,j);
    if(ans)
    {
        cout<<"pallindrome"<<endl;
    }
    else
    {
        cout<<"Not pallindrome"<<endl;
    }
    return 0;
}