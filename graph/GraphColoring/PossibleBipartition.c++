//Q.886 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
bool helper(int curr,vector<vector<int>>& graph,vector<int>& color,int col){
        color[curr] = !col;

        for(int v : graph[curr]){
             if(color[v]==-1){
                if(!helper(v,graph,color,!col)){
                    return false;
                }
             }else if(color[v]==color[curr]){
                 return false;
             }
        }
        return true;
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<int> color(n+1,-1);

        vector<vector<int>> graph(n+1);
        for(int i=0;i<dislikes.size();i++){
            graph[dislikes[i][0]].push_back(dislikes[i][1]);
            graph[dislikes[i][1]].push_back(dislikes[i][0]);
        }


           for(int i=1;i<=n;i++){
             if(color[i]==-1){
                 if(!helper(i,graph,color,1)){
                    return false;
                }
             }
           }
        return true;
    }