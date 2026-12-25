//1976 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
 int countPaths(int n, vector<vector<int>>& roads) {
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> pq;//(time,v)
        vector<long long> dist(n,LLONG_MAX);
        vector<int> ways(n,0);
        vector<list<pair<int,int>>> graph(n);
        for(int i=0;i<roads.size();i++){
            int u = roads[i][0];
            int v = roads[i][1];
            int wt = roads[i][2];
            graph[u].push_back(make_pair(v,wt));
            graph[v].push_back(make_pair(u,wt));
        }

        pq.push(make_pair(0,0));
        dist[0]=0;
        ways[0] = 1;

        while(!pq.empty()){
            int d = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if(d>dist[u]){
                continue;
            }
     
                for(auto edges : graph[u]){
                    int v = edges.first;
                    int wt = edges.second;

                    if(dist[v]>dist[u]+wt){
                           ways[v] = ways[u];
                           dist[v]=dist[u]+wt;
                           pq.push(make_pair(dist[v],v));
                    }else if(dist[v]==dist[u]+wt){
                           ways[v] = (ways[v] + ways[u])%(1000000000+7);
                    }
                }
        }
        return ways[n-1];
    }

//Time complexity : O((V+E)log(V+E))
//space complexity : O(V+E)