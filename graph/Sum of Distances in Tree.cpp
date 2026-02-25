#include <bits/stdc++.h>
using namespace std;

class Solution {
    int Sum(int i, vector<vector<pair<int,int>>> &adj) {
        queue<pair<int,int>> q;
        vector<int> vis(adj.size(), 0);

        vis[i] = 1;
        q.push({i, 0});

        int ans = 0;

        while (!q.empty()) {
            int node = q.front().first;
            int dist = q.front().second;
            q.pop();

            for (auto it : adj[node]) {
                int adjN = it.first;
                int wt = it.second;

                if (!vis[adjN]) {
                    ans += wt + dist;
                    vis[adjN] = 1;
                    q.push({adjN, ans});
                }
            }
        }
        return ans;
    }

public:
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        vector<vector<pair<int,int>>> adj(n);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = 1;

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        vector<int> ans(n);

        for (int i = 0; i < n; i++) {
            ans[i] = Sum(i, adj);
        }

        return ans;
    }
};

// Helper function to print vector
void printVector(const vector<int>& v) {
    for (int x : v) cout << x << " ";
    cout << endl;
}

int main() {
    Solution sol;

    // Test Case 1
    int n1 = 6;
    vector<vector<int>> edges1 = {
        {0,1},{0,2},{2,3},{2,4},{2,5}
    };
    vector<int> res1 = sol.sumOfDistancesInTree(n1, edges1);
    cout << "Test Case 1 Output: ";
    printVector(res1);

    // Test Case 2
    int n2 = 1;
    vector<vector<int>> edges2 = {};
    vector<int> res2 = sol.sumOfDistancesInTree(n2, edges2);
    cout << "Test Case 2 Output: ";
    printVector(res2);

    // Test Case 3
    int n3 = 2;
    vector<vector<int>> edges3 = {
        {1,0}
    };
    vector<int> res3 = sol.sumOfDistancesInTree(n3, edges3);
    cout << "Test Case 3 Output: ";
    printVector(res3);

    return 0;
}
