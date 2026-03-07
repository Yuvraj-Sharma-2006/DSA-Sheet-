//Q. 847 on leetcode
//Hard
#include<bits/stdc++.h>
using namespace std;
 int shortestPathLength(vector<vector<int>>& graph) {
        int n = graph.size();
        if(n==0 || n==1){
            return 0;
        }
        set<pair<int,int>> vist;
        queue<pair<int,int>> q;
        int path = 0;

        for(int i=0;i<n;i++){
            int mask = 1 << i;
            vist.insert(make_pair(i,mask));
            q.push(make_pair(i,mask));
        }

        int finalMask = (1<<n) - 1;
         
        while(!q.empty()){
           int sz = q.size();
           while(sz--){
            auto [curr,mask] = q.front();
            q.pop();

            if(mask==finalMask){
                return path;
            }

            for(int v :graph[curr]){
                int currMask = 1<<v | mask;

                if(vist.find(make_pair(v,currMask))==vist.end()){
                    vist.insert(make_pair(v,currMask));
                    q.push(make_pair(v,currMask));
                }
            }
          }
          path++;
        }
        return -1;
    }
// Time Complexity : O(N * 2^N)
// Space Complexity : O(N * 2^N)