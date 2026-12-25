//Q. 797 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;

void findAllPath(int curr,vector<vector<int>>& graph,vector<int>& path,vector<vector<int>>& allPath){
        path.push_back(curr);

        if(curr==graph.size()-1){
            allPath.push_back(path);
            path.pop_back();
            return;
        }

        for(int v : graph[curr]){
                findAllPath(v,graph,path,allPath);
        }
        path.pop_back();
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> allPath;
        vector<int> path;
        findAllPath(0,graph,path,allPath);
        return allPath;
    }