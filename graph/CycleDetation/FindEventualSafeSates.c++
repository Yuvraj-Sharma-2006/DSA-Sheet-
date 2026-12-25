//Q. 802 - on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
 bool helper(int curr,vector<int>& color,vector<vector<int>>& graph,vector<int>& ans){
       int black = 1,white = 2;
       color[curr] = black;

       for(int v : graph[curr]){
          if(color[v]==-1){
             if(helper(v,color,graph,ans)){
                 return true;
             }
          }else if(color[v]==1){
             return true;
          }
       }

       color[curr] = white;
       ans.push_back(curr);
       return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> color(V,-1);
        vector<int> ans;

        for(int i=0;i<V;i++){
            if(color[i]==-1){
                helper(i,color,graph,ans);
            }
        }

        sort(ans.begin(),ans.end());
        return ans;
    }