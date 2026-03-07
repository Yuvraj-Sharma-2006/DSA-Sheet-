//Q. 1376 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
int dfs(int curr,vector<vector<int>>& graph,vector<int>& informTime){
        int currTime = informTime[curr];

        int maxTime = 0;
        for(int v : graph[curr]){
            int childTime = dfs(v,graph,informTime);
            maxTime = max(maxTime,childTime);
        }
        return currTime + maxTime;
    }

    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        // vector<bool> vist(n,false);
        vector<vector<int>> graph(n);
        for(int i=0;i<n;i++){
            if(manager[i]!=-1){
                graph[manager[i]].push_back(i);
            }
        }
        return dfs(headID,graph,informTime);
    }