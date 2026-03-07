//Q. 1368 on leetcode
//Hard
#include<bits/stdc++.h>
using namespace std;
 int minCost(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dist(m,vector<int> (n,INT_MAX));
        deque<pair<int,int>> q;
        q.push_front(make_pair(0,0));
        dist[0][0] = 0;
        vector<vector<int>> path = {
                                         {0,1},
                                         {0,-1},
                                         {1,0},
                                         {-1,0}   
                                       };
        while(!q.empty()){
            auto[r,c] = q.front();
            q.pop_front();

            //cout<<"r = "<<r<<" c = "<<c<<" dist = "<<dist[r][c]<<"\n";
            if(r==m-1 && c==n-1){
                return dist[m-1][n-1];
            }

            for(int i=0;i<4;i++){
                int newR = r + path[i][0],newC = c + path[i][1];

                if(newR >=0 && newR < m && newC >=0 && newC < n){
                    if(grid[r][c]==i+1){
                        if(dist[newR][newC] > dist[r][c]){
                            dist[newR][newC] = dist[r][c];
                            q.push_front(make_pair(newR,newC));
                        }
                    }else{
                        if(dist[newR][newC] > dist[r][c] + 1){
                            dist[newR][newC] = dist[r][c] + 1;
                            q.push_back(make_pair(newR,newC));
                        }
                    }
                }
            }
        }
        return dist[m-1][n-1];
    }
// Time: O(m × n)
//Space: O(m × n)