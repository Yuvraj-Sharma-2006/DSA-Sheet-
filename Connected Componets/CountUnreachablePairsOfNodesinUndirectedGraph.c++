//Q. 2316 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
long long helper(int curr,vector<bool>& vist,vector<vector<int>>& graph){
        vist[curr] = true;
        long long count = 1;
        for(int v : graph[curr]){
            if(!vist[v]){
                count += helper(v,vist,graph);
            }
        }
        return count;
    }

    long long countPairs(int n, vector<vector<int>>& edges) {
        vector<bool> vist(n,false);
        vector<vector<int>> graph(n);
        for(int i=0;i<edges.size();i++){
            graph[edges[i][0]].push_back(edges[i][1]);
            graph[edges[i][1]].push_back(edges[i][0]);
        }
        long long totalVist = 0,component=0,pair = 0;

        for(int i=0;i<n;i++){
            component = 0;
            if(!vist[i]){
                component = helper(i,vist,graph);
                totalVist += component;
                pair += component*(n-totalVist);
            }
        }

        return pair;
    }