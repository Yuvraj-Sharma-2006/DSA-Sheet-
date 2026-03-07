//Hamiltonian Path on gfg practice
//medium
#include<bits/stdc++.h> 
using namespace std;

 bool helper(int u,int& n,int& view,vector<vector<int>>& graph,vector<bool>& vist){
        vist[u] = true;
        view++;
        if(view==n){
            return true;
        }
        
        for(int v : graph[u]){
            if(!vist[v]){
                if(helper(v,n,view,graph,vist)){
                    return true;
                }
            }
        }
        view--;
        vist[u] = false;
        return false;
    }
  
    bool check(int n, int m, vector<vector<int>> edges) {
        // code here
        int view = 0;
        vector<bool> vist(n+1,false);
        vector<vector<int>> graph(n+1);
        for(int i=0;i<edges.size();i++){
            graph[edges[i][0]].push_back(edges[i][1]);
            graph[edges[i][1]].push_back(edges[i][0]);
        }
        
        for(int i=1;i<=n;i++){
            if(helper(i,n,view,graph,vist)){
                return true;
            }
        }
        return false;
    }