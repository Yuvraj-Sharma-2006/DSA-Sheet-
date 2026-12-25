//Q. 1584 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
class Edges{
        public : 
        int u,v,wt;
        Edges(int u,int v,int wt){
            this->u = u;
            this->v = v;
            this->wt = wt;
        }
     };

     class Disjoints{
        int V;
        public : 
        vector<int> par;
        vector<int> rank;

        Disjoints(int V){
            this->V = V;
            for(int i=0;i<V;i++){
                par.push_back(i);
                rank.push_back(0);
            }
        }

        int find(int x){
            if(par[x]==x){
                return x;
            }
            return par[x] = find(par[x]);
        }

        void unionByRanks(int a,int b){
            int parA = find(a);
            int parB = find(b);

            if(rank[parA] == rank[parB]){
                par[parB] = parA;
                rank[parA]++;
            }else if(rank[parA] < rank[parB]){
                par[parA] = parB;
            }else{
                par[parB] = parA;
            }
        }
    };

    int minCostConnectPoints(vector<vector<int>>& points) {
        int V = points.size();
        Disjoints d1(V);
        vector<Edges> edges;
        for(int u=0;u<V;u++){
            for(int v=0;v<V;v++){
                if(u!=v){
                    int dist = abs(points[u][0] - points[v][0]) + abs(points[u][1] - points[v][1]);
                    edges.push_back(Edges(u,v,dist));
                }
            }
        }

        sort(edges.begin(),edges.end(),[](Edges &a,Edges &b){
             return a.wt < b.wt;
        });

        int cost = 0;
        for(int i=0;i<edges.size();i++){
            int u = edges[i].u;
            int v = edges[i].v;
            int parU = d1.find(u);
            int parV = d1.find(v);
             if(parU!=parV){
                cost += edges[i].wt;
                d1.unionByRanks(parU,parV);
             }
        }

        return cost;
    }