//743 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
int networkDelayTime(vector<vector<int>>& graph, int V, int src) {
        vector<int> dist(V+1,1e9);
        dist[src] = 0;

        for(int i=0;i<V-1;i++){
            for(int j=0;j<graph.size();j++){
                int u = graph[j][0];
                int v = graph[j][1];
                int wt = graph[j][2];
                if(dist[v] > dist[u] + wt){
                    dist[v] = dist[u] + wt;
                }
            }
        }

        int ans = 0;
        for(int i=1;i<=V;i++){
             if(dist[i]==1e9){
                return -1;
             }
            cout<<dist[i]<<" ";
            ans = max(ans,dist[i]);
        }

        return ans;
    }
//Time Complexity : O(V+E)
//Space Complexity : O(V+E)