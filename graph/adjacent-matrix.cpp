#include<bits/stdc++.h>
using namespace std;

void adjacent_matrix(vector<vector<int>>& graph,vector<pair<int,int>>& edges,int e){
    for(int i=0;i<e;i++){
        graph[edges[i].first][edges[i].second]=1;
        graph[edges[i].second][edges[i].first]=1;
    }
}

int main(){
    int v,e;
    cout<<"Enter no.of vertices & Edges:";
    cin>>v>>e;
    vector<vector<int>> adj_matrix(v+1,vector<int>(v+1,0));
    vector<pair<int,int>> edges(e);
    for(int i=0;i<e;i++){
        cout<<"Enter the vetices start and end"<<"{"<<i+1<<" times"<<"}:";
        int u,v1;
        cin>>u>>v1;
        if(u < 1 || v1 < 1 || u > v || v1 > v){
            cout<<"Enter correct vetices\n";
            i-=1;
            continue;
        }
        edges[i].first=u;
        edges[i].second=v1;
    }
    adjacent_matrix(adj_matrix, edges, e);
    for (int i = 1; i <= v; i++) {
        for (int j = 1; j <= v; j++) {
            cout << adj_matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
