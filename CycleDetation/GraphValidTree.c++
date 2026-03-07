//Graph valid Tree - on code 360
//medium
#include<bits/stdc++.h>
using namespace std;
bool helper(int i,vector<int>& vist,vector<vector<int>>& graph){
   queue<pair<int,int>> q;
   vist[i] = true;
   q.push(make_pair(i,-1));

   while(!q.empty()){
       auto info = q.front();
       int u = info.first;
       int par = info.second;
       q.pop();
       for(int v : graph[u]){
           if(!vist[v]){
              vist[v] = true;
              q.push(make_pair(v,u));
           }else if(par!=v){
               return true;
           }
       }
   }

   return false;
}

bool checkgraph(vector<vector<int>> edges, int n, int m)
{
    // write your code here
    vector<int> vist(n,false);
    vector<vector<int>> graph(n);
    for(int i=0;i<edges.size();i++){
         graph[edges[i][0]].push_back(edges[i][1]);
         graph[edges[i][1]].push_back(edges[i][0]);
    }

    int count = 0;
    for(int i=0;i<n;i++){
        if(!vist[i]){
            count++;
            if(helper(i,vist,graph)){
                return false;
            }
        }
    }

    if(count>1){
        return false;
    }
    return true;
}