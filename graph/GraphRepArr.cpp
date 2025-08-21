#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cout<<"Enter the number of vertices and edges: ";
        cin>>n>>m;
        int arr[n+1][m+1];
        for(int i=0;i<n;i++){
                for(int j=0;j<m;j++){
                        arr[i][j]=0;
                }
        }
        for(int i=0;i<m;i++){
                int u,v;
                cout<< "Enter the vertices for edge ";
                cin>>u>>v;
                arr[u][v]=1;    
                arr[v][u]=1;
        }
        for(int i=0;i<n;i++){
                for(int j=0;j<m;j++){
                        cout<<arr[i][j]<<" ";
                }
                cout<<endl;
        }
        return 0;
}