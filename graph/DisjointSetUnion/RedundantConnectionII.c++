//Q. 685 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
int find(int x,vector<int>& parent){
         if(parent[x] == -1){
            return x;
         }

         int res = find(parent[x],parent);
         parent[x] = res;
         return res;
    }

    bool unions(int a,int b,vector<int>& parent,vector<int>& rank){
         a = find(a,parent);
         b = find(b,parent);

        if(a==b){
            return false;
        }

        if(rank[a] > rank[b]){
            parent[b] = find(a,parent);
        }else if(rank[b] > rank[a]) {
            parent[a] = find(b,parent);
        }else{
            rank[a]++;
            parent[b] = find(a,parent);
        }
        return true;
    }
    vector<int> findRedundantDirectedConnection(vector<vector<int>>& edges) {
        int n  = edges.size();
        vector<int> parent(n+1,-1);
        vector<int> rank(n+1,0);
      
        for(int i=0;i<n;i++){
            int a = edges[i][0];
            int b = edges[i][1];

             if(!unions(a,b,parent,rank)){
                 return {a,b};
             }

        }
        return {};
    }