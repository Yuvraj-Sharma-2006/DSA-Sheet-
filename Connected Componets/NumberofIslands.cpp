//Q. 200 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
void helper(int r,int c,vector<vector<bool>>& vist,vector<vector<char>>& grid){
         if(r<0 || c<0 || r>=grid.size() || c>=grid[r].size() || grid[r][c]=='0' || vist[r][c]==true){
            return;
         }
         vist[r][c] = true;
         helper(r-1,c,vist,grid);
         helper(r+1,c,vist,grid);
         helper(r,c-1,vist,grid);
         helper(r,c+1,vist,grid);
    }

    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vist(m,vector<bool> (n,false));
        int isLand = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(vist[i][j]==false && grid[i][j]=='1'){
                    isLand++;
                    helper(i,j,vist,grid);
                }
            }
        }
        return isLand;
    }