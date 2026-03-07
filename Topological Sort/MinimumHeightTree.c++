//Q. 310 on leetcode 
//Medium
#include<bits/stdc++.h>
using namespace std;
vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n==1){
            return {0};
        }else if(n==2){
            return {0,1};
        }
        vector<vector<int>> graph(n);
        vector<int> deg(n,0);
        for(int i=0;i<edges.size();i++){
            graph[edges[i][0]].push_back(edges[i][1]);
            deg[edges[i][1]]++;
            graph[edges[i][1]].push_back(edges[i][0]);
            deg[edges[i][0]]++;
        }

        queue<int> q;
        for(int i=0;i<n;i++){
             if(deg[i]==1){
                q.push(i);
             }
        }
        q.push(-1);

        vector<int> ans;
        while(!q.empty()){
            int u = q.front();
            q.pop();

            if(u==-1){
                if(!q.empty()){
                   ans.clear();
                   q.push(-1);
                }
                continue;
            }else{
                ans.push_back(u);
            }

            for(int v : graph[u]){
                deg[v]--;
                if(deg[v]==1){
                    q.push(v);
                }
            }
        }
        return ans;
    }