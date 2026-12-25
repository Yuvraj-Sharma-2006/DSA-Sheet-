//Q. 1466 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
void helper(int curr,int& reverse,vector<list<pair<int,int>>>& graph,int par){
         
         for(auto edges : graph[curr]){
            if(edges.first!=par){
             if(edges.second == 1){
                 reverse++;
             }
             helper(edges.first,reverse,graph,curr);
            }
         }
    }

    int minReorder(int n, vector<vector<int>>& connections) {
        vector<list<pair<int,int>>> graph(n);
        int reverseNum = 0;
        for(int i=0;i<connections.size();i++){
            graph[connections[i][0]].push_back(make_pair(connections[i][1],1));
            graph[connections[i][1]].push_back(make_pair(connections[i][0],0));
        }
       
        helper(0,reverseNum,graph,-1);
        return reverseNum;
    }