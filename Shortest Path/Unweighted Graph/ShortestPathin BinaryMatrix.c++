//Q. 1091 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
class info{
     public : 
       int r,c,wt;
       info(int r,int c,int wt){
          this->r = r;
          this->c = c;
          this->wt = wt;
       }
    };

    int bfsHelper(int r,int c,vector<vector<int>>& grid){
        int n = grid.size();
        vector<vector<int>> dist(n,vector<int> (n,-1));
        queue<info> q;
        q.push(info(r,c,1));
        dist[r][c]=1;
        while(!q.empty()){
            info u = q.front();
            q.pop();
            int r = u.r,c = u.c,wt = u.wt;

            //top
            if(r-1>=0 && grid[r-1][c]==0 && dist[r-1][c]==-1){
               if(dist[r-1][c]==-1){  
                   dist[r-1][c] = wt+1;
                }
                q.push(info(r-1,c,wt+1));
            }
           
             //top-right
            if(r-1>=0 && c+1<n && grid[r-1][c+1]==0 && dist[r-1][c+1]==-1){
                 if(dist[r-1][c+1]==-1){  
                   dist[r-1][c+1] = wt+1;
                }
                q.push(info(r-1,c+1,wt+1));
            }
           
             //right
            if(c+1<n && grid[r][c+1]==0 && dist[r][c+1]==-1){
                if(dist[r][c+1]==-1){  
                   dist[r][c+1] = wt+1;
                }
                 q.push(info(r,c+1,wt+1));
            }
               
            //bottom-right
            if(r+1<n && c+1<n && grid[r+1][c+1]==0 && dist[r+1][c+1]==-1){
                if(dist[r+1][c+1]==-1){  
                   dist[r+1][c+1] = wt+1;
                }
                 q.push(info(r+1,c+1,wt+1));
            }
           
             //botton
            if(r+1<n && grid[r+1][c]==0 && dist[r+1][c]==-1){
                if(dist[r+1][c]==-1){  
                   dist[r+1][c] = wt+1;
                }
                q.push(info(r+1,c,wt+1));
            }
           
             //bottom-left
            if(r+1<n && c-1>=0 && grid[r+1][c-1]==0 && dist[r+1][c-1]==-1){
                if(dist[r+1][c-1]==-1){  
                   dist[r+1][c-1] = wt+1;
                }
                q.push(info(r+1,c-1,wt+1));
            }
           
             //left
            if(c-1>=0 && grid[r][c-1]==0 && dist[r][c-1]==-1){
                if(dist[r][c-1]==-1){  
                   dist[r][c-1] = wt+1;
                }
                q.push(info(r,c-1,wt+1));
            }
           
             //top-left
            if(r-1>=0 && c-1>=0 && grid[r-1][c-1]==0 && dist[r-1][c-1]==-1){
                if(dist[r-1][c-1]==-1){  
                   dist[r-1][c-1] = wt+1;
                }
                q.push(info(r-1,c-1,wt+1));
            }
            
        }
        return dist[n-1][n-1];
    }

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1){
            return -1;
        }

        return bfsHelper(0,0,grid);
    }
//Time Complexity: O(n²)
//Space Complexity: O(n²)