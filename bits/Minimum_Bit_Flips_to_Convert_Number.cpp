#include<bits/stdc++.h>
using namespace std;
 int minBitFlips(int start, int goal) {
        int cnt=0;
        while(start!=0 || goal !=0){
            if( (start & 1) != (goal & 1) ) {
                cnt++;
            }
            start=start>>1;
            goal=goal>>1;
        }
        return cnt;
    }
int main(){
  int a=10,b=7;
  // cout<<a%2<<" "<<b%2<<endl;
  // cout<<(a=a>>1)%2<<" "<<(b=b>>1)%2<<endl;
  // cout<<(a=a>>1)%2<<" "<<(b=b>>1)%2<<endl;
  // cout<<(a=a>>1)%2<<" "<<(b=b>>1)%2<<endl;
  // cout<<(a=a>>1)%2<<" "<<(b=b>>1)%2<<endl;
  cout<<minBitFlips(a,b);
  return -1;
}