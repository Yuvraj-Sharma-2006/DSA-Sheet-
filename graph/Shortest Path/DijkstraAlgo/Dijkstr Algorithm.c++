//Dijkstr Algo on gfg
//medium
#include<bits/stdc++.h>
using namespace std;

void helper(int src,vector<int>& dist,vector<vector<pair<int,int>>>& graph){
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        dist[src] = 0;
        pq.push(make_pair(0,src));//(dist,vertice)
    
        while(!pq.empty()){
            int d = pq.top().first;
            int u = pq.top().second;
            pq.pop();
            
            if(d > dist[u]){
                continue;
            }
            
            for(auto e : graph[u]){
                if(dist[e.first] > dist[u] + e.second){
                   dist[e.first] = dist[u] + e.second;
                   pq.push(make_pair(dist[e.first],e.first));
                }
            }
            
        }
    }
    
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        // Code here
        vector<int> dist(V,INT_MAX);
        vector<vector<pair<int,int>>> graph(V); // (v,wt)  
            for(int i=0;i<edges.size();i++){
                 graph[edges[i][0]].push_back(make_pair(edges[i][1],edges[i][2]));
                 graph[edges[i][1]].push_back(make_pair(edges[i][0],edges[i][2]));
            }
        
        helper(src,dist,graph);
        return dist;
    }
//Time complexity : O((V+E)log(V+E))
//space complexity : O(V+E)