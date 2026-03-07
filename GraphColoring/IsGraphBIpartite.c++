//Q.785 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
bool helper(int src,vector<int>& color,vector<vector<int>>& graph){
       queue<int> q;
       color[src] = 0;
       q.push(src);

       while(!q.empty()){
         int u = q.front();
         q.pop();

         for(int v : graph[u]){
             if(color[v]==-1){
                q.push(v);
                color[v] = !color[u];
             }else if(color[v]==color[u]){
                return false;
             }
         }
       }
       return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> color(V,-1);

        for(int i=0;i<V;i++){
            if(color[i]==-1){
                if(!helper(i,color,graph)){
                    return false;
                }
            }
        }

        return true;
    }