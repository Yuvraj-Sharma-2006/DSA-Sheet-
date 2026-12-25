//M-coloring Problem on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
bool isSafe(int i,int col,vector<vector<int>>& graph,vector<int>& color){
    for(int v : graph[i]){
        if(color[v]==col){
            return false;
        }
    }
    return true;
   }

    bool helper(int i,vector<vector<int>>& graph,vector<int>& color,int& m){
    for(int c = 1;c<=m;c++){
     if(isSafe(i,c,graph,color)){
      color[i]=c;
      bool found = false;
      for(int v : graph[i]){
         if(color[v]==-1){
            found=true;
            if(helper(v,graph,color,m)){
                return true;
            }
            break;
         }
      }

      if(!found){
         return true;
      }
    }
  }
  return false;
}
  
    bool graphColoring(int V, vector<vector<int>> &edges, int m) {
        // code here
        vector<vector<int>> graph(V);
        vector<int> color(V,-1);
        
        for(int i=0;i<edges.size();i++){
            graph[edges[i][0]].push_back(edges[i][1]);
            graph[edges[i][1]].push_back(edges[i][0]);
        }
        
        for(int i=0;i<V;i++){
            if(color[i]==-1){
                if(!helper(i,graph,color,m)){
                    return false;
                }
            }
        }
         return true;
    } 