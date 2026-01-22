#include<iostream>
using namespace std;
int main(){
    int nodes, edges;
    cin>>nodes>>edges;
    vector<pair<int,int>>  adj[nodes];
    for(int i=1;i<= edges;i++){
        int u,v,weight;
        cout<<"nodes and weight:";
        cin>>u>>v>>weight;
        adj[u].push({v, weight});
        adj[v].push({u, weight});
    }
    return 0;
}