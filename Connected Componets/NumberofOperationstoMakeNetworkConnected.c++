//Q. 1319 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
void helper(int curr,int& cab,vector<vector<int>>& graph,vector<bool>& vist,int par){
        vist[curr] = true;

        for(int v : graph[curr]){
            if(!vist[v]){
                helper(v,cab,graph,vist,curr);
            }else if(par!=v){
                cab++;
            }
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        vector<bool> vist(n,false);
        int cab = 0,com = 0;
        vector<vector<int>> graph(n);
        for(int i=0;i<connections.size();i++){
            graph[connections[i][0]].push_back(connections[i][1]);
            graph[connections[i][1]].push_back(connections[i][0]);
        }

        for(int i=0;i<n;i++){
            if(!vist[i]){
                com++;
                helper(i,cab,graph,vist,-1);
            }
        }

        cab = cab/2;
        if(cab>=com-1){
            return com-1;
        }
        return -1;
    }