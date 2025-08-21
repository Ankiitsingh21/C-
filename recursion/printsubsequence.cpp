#include<bits/stdc++.h>
using namespace std;

void print(int arr[], vector<int>& ans, int index){
    if(index == 3){
        for(int i=0; i<ans.size(); i++){
            cout << ans[i] << " ";
        }
        cout << endl;
        return;
    }
    
    // Include the current element
    ans.push_back(arr[index]);
    print(arr, ans, index + 1);
    
    // Exclude the current element (backtrack)
    ans.pop_back();
    print(arr, ans, index + 1);
}

int main(){
    int arr[] = {3, 1, 2};
    vector<int> ans;
    print(arr, ans, 0);
    return 0;
}
