#include<bits/stdc++.h>
using namespace std;
void solve(string input,string output){
        if(input.length()==0){
                cout<<output<<":";
                return;
        }
        string op1=output;
        string op2=output;
        op1.push_back(' ');
        op1.push_back(input[0]);
        op2.push_back(input[0]);
        input.erase(input.begin()+0);
        solve(input,op1);
        solve(input,op2);
        return;
}
int main(){
        string str="abc";
        string op="";
        op.push_back(str[0]);
        str.erase(str.begin()+0);
        solve(str,op);
        return 0;
}