//Q. 994 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
int helper(int& count, queue<pair<int,int>>& q,vector<vector<int>>& grid){
         int time = 0;
         q.push(make_pair(-1,-1));
         while(!q.empty()){
             int r = q.front().first;
             int c = q.front().second;
             q.pop();

             if(r==-1 && c ==-1){
                if(!q.empty()){
                    time++;
                    q.push(make_pair(-1,-1));
                }
             }else{
                //top side
                if(r-1 >=0 && grid[r-1][c]==1){
                    grid[r-1][c] = 2;
                    count--;
                    q.push(make_pair(r-1,c));
                }

                //bottom
                if(r+1 <grid.size() && grid[r+1][c]==1){
                    grid[r+1][c] = 2;
                    count--;
                    q.push(make_pair(r+1,c));
                }

                //left
                if(c-1 >=0 && grid[r][c-1]==1){
                    grid[r][c-1] = 2;
                    count--;
                    q.push(make_pair(r,c-1));
                }

                //right
                if(c+1 <grid[r].size() && grid[r][c+1]==1){
                    grid[r][c+1] = 2;
                    count--;
                    q.push(make_pair(r,c+1));
                }
             }
         }
         if(count==0){
            return time;
         }else{
            return -1;
         }
    }

    int orangesRotting(vector<vector<int>>& grid) {
        int count=0;
        queue<pair<int,int>> q;//(row,column)
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(grid[i][j]==1){
                    count++;
                }else if(grid[i][j]==2){
                    q.push(make_pair(i,j));
                }
            }
        }

        if(count==0){
            return 0;
        }else if(q.empty()){
            return -1;
        }
        
        return helper(count,q,grid); 
    }
//Time Complexity : O(m*n);
//space complexity : O(m*n);