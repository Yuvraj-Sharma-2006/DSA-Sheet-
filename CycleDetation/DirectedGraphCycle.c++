//direct graph - cycle Detation on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
bool helper(int curr,vector<int>& color,vector<vector<int>>& graph){
        int black = 1,white = 2;
        color[curr] = black;
        
        for(int v : graph[curr]){
            if(color[v]==-1){
                if(helper(v,color,graph)){
                    return true;
                }
            }else if(color[v]==1){
                return true;
            }
        }
        
        color[curr] = white;
        return false;
    }
  
    bool isCyclic(int V, vector<vector<int>> &edges) {
        // code here
        vector<int> color(V,-1);
        vector<vector<int>> graph(V);
        
        for(int i=0;i<edges.size();i++){
             graph[edges[i][0]].push_back(edges[i][1]);
        }
        
        for(int i=0;i<V;i++){
            if(color[i] == -1){
                if(helper(i,color,graph)){
                    return true;
                }
            }
        }
        
        return false;
    }