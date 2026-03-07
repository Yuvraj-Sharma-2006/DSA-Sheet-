//Q. 684 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
class Disjoints{
        int V;
        public : 
        vector<int> par;
        vector<int> rank;

        Disjoints(int V){
            this->V = V;
            for(int i=0;i<V+1;i++){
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

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int V = edges.size();
        Disjoints d1(V);

        for(int i=0;i<V;i++){
            int u = edges[i][0];
            int v = edges[i][1];

            int parA = d1.find(u);
            int parB = d1.find(v);

            if(parA!=parB){
                d1.unionByRanks(u,v);
            }else{
                return {u,v};
            }
        }
        return {};
    }


