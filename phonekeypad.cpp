#include<iostream>
#include<string>
using namespace std;
void solve(string digits,int index,string mapping[],string output,string &ans)
{
    //base class
    if(index>=digits.length())
    {
        ans=output;
        cout<<ans<<" ";
        return;
    }
    //cout<<index;
    //cout<<endl;
    int number = digits[index]-'0';
    string value = mapping[number];
    //cout<<value<<" ";
    //cout<<endl;
    for(int i=0;i<value.length();i++)
    {
        output+=value[i];
        //cout<<output<<" "<<endl;;
        solve(digits,index+1,mapping,output,ans);
        output.pop_back();
    }
}
int main()
{
    string digits;
    cin>>digits;
    //cout<<digits.length();
    string ans;
    string output="";
    int index =0;
    string mapping[10]={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    solve(digits,index,mapping,output,ans);
    //cout<<ans;
    return 0;
}