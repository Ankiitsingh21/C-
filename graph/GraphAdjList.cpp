#include<bits/stdc++.h>
using namespace std;
int main(){
        // Predefined values
        int n = 5;  // number of nodes
        int m = 6;  // number of edges
        
        // Predefined edges (u, v pairs)
        int edges[6][2] = {
                {1, 2},
                {1, 3},
                {2, 4},
                {3, 4},
                {4, 5},
                {3, 5}
        };
        
        vector<int> arr[n+1];
        
        for(int i=0; i<m; i++){
                int u = edges[i][0];
                int v = edges[i][1];
                arr[u].push_back(v);
                arr[v].push_back(u);
        }
        
        // Display the adjacency list
        cout << "Adjacency List Representation:" << endl;
        for(int i=1; i<=n; i++){
                cout << i << " -> ";
                for(int j=0; j<arr[i].size(); j++){
                        cout << arr[i][j];
                        if(j < arr[i].size()-1) cout << ", ";
                }
                cout << endl;
        }
        
        return 0;
}