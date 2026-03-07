//Strongly connected component (Tarjans's Algo)
//Hard
#include<bits/stdc++.h> 
using namespace std;
void helper(int curr,int& time,vector<bool>& recPath,vector<bool>& vist,vector<int>& dis,vector<int>& low,
         vector<vector<int>>& ans,stack<int>& s,vector<int> adj[]){
        vist[curr] = true;
        recPath[curr] = true;
        dis[curr]=low[curr]=++time;
        s.push(curr);
        
        for(int v : adj[curr]){
            if(!vist[v]){
                helper(v,time,recPath,vist,dis,low,ans,s,adj);
                low[curr] = min(low[curr],low[v]);
            }else if(recPath[v]){
                low[curr] = min(low[curr],dis[v]);
            }
        }
        
        if(dis[curr]==low[curr]){
            vector<int> temp;
            while(!s.empty()){
                int val = s.top();
                temp.push_back(val);
                recPath[val] = false;
                s.pop();
                
                if(curr==val){
                    break;
                }
            }
             sort(temp.begin(),temp.end());
             ans.push_back(temp);
        }
    }
   
    // Function to return a list of lists of integers denoting the members
    // of strongly connected components in the given graph.
    vector<vector<int>> tarjans(int V, vector<int> adj[]) {
        // code here
        vector<bool> vist(V,false);
        vector<bool> recPath(V,false);
        vector<int> dis(V),low(V);
        vector<vector<int>> ans;
        stack<int> s;
        int time = 0;
        for(int i=0;i<V;i++){
            if(!vist[i]){
                helper(i,time,recPath,vist,dis,low,ans,s,adj);
            }
        }
        
        sort(ans.begin(),ans.end());
        return ans;
    }