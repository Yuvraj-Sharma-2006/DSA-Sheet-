//Mother Vertex on gfg 
//Medium
#include<bits/stdc++.h>
using namespace std;
void helper(int curr,int& count,vector<bool>& vist,vector<int> adj[],unordered_set<int>& s){
        vist[curr] = true;
        s.insert(curr);
        count++;
        
        for(int v : adj[curr]){
            if(!vist[v]){
                helper(v,count,vist,adj,s);
            }
        }
    }
  
    // Function to find a Mother Vertex in the Graph.
    int findMotherVertex(int V, vector<int> adj[]) {
        // Code here
        unordered_set<int> s;
        for(int i=0;i<V;i++){
           if(s.find(i)==s.end()){
               int count = 0;
               vector<bool> vist(V,false);
               helper(i,count,vist,adj,s);
               if(count==V){
                   return i;
               }
           }
        }
        return -1;
    }