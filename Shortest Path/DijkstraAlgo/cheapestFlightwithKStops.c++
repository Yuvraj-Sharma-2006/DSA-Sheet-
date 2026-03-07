//787 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
class Edges{
        public : 
        int v,cost,stops;
        Edges(int v,int cost,int stops){
            this->v = v;
            this->cost = cost;
            this->stops = stops;
        }

        bool operator < (const Edges& obj) const {
            if(this->stops == obj.stops){
                return this->cost > obj.cost;
            }
            return this->stops > obj.stops;
        }
    };

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int V = n;
        vector<int> dist(V,INT_MAX);
        priority_queue<Edges> pq;
        dist[src] = 0;
        pq.push(Edges(src,0,-1));

        while(!pq.empty()){
           Edges e = pq.top();
           int u = e.v;
           int cost = e.cost;
           int stops = e.stops;
           pq.pop();

           for(int i=0;i<flights.size();i++){
              if(u==flights[i][0]){
                 int v = flights[i][1];
                 int currWt = flights[i][2];
                 if(dist[v] > cost + currWt  && stops+1 <= k){
                    dist[v] = cost + currWt;
                    pq.push(Edges(v,cost + currWt,stops + 1));
                 }
              }
           }
           cout<<"\n";
        }

        if(dist[dst]==INT_MAX){
            return -1;
        }else{
            return dist[dst];
        }
    }
//Time complextiy : O(V+E)
//space complextiy : O(V+E)