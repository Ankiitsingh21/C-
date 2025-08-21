#include<iostream>
using namespace std;
bool checkpallindrome(string check,int i,int j)
{
    //base class
    if(i>=j)
    {
        return true;
    }
    if(check[i]!=check[j])
    {
        return false;
    }
    //recursive relation
    return checkpallindrome(check,i+1,j-1);
}
int main()
{
    string check = "naman";
    bool ans = checkpallindrome(check,0,check.length()-1);
    if(ans==true)
    {
        cout<<"Pallindrome"<<endl;
    }
    else
    {
        cout<<"Not pallindrome"<<endl;
    }
    return 0;
}