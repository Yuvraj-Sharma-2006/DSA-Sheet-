//Q. 1345 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
 int minJumps(vector<int>& arr) {
        unordered_map<int,vector<int>> index;
        int n = arr.size();
        vector<int> dist(n,-1);
        for(int i=0;i<n;i++){
            index[arr[i]].push_back(i);
        }

        queue<int> q;
        q.push(0);
        dist[0] = 0;

        while(!q.empty()){
            int curr = q.front();
            q.pop();
           
            if(curr==n-1){
                return dist[n-1];
            }
            
            if(index.count(arr[curr])){
              for(int v : index[arr[curr]]){
                if(dist[v] == -1){
                  dist[v] = dist[curr] + 1;
                  q.push(v);
                }
              }
            }    
            index.erase(arr[curr]);

            if(curr-1 >= 0 && dist[curr-1]==-1){
              dist[curr-1] = dist[curr] + 1;
              q.push(curr-1);
            }
 
            if(curr+1 < n && dist[curr+1]==-1){
                dist[curr+1] = dist[curr] + 1;
                q.push(curr+1);
            }
        }
        return dist[n-1];
    }
// Time Complexity:O(n)
//Space Complexity:O(n)