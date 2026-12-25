//Q. 695 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
int dfs(int r,int c,vector<vector<int>>& grid,vector<vector<bool>>& vist){
        if(r <0 || c < 0 || r >= (int)grid.size() || c >= (int)grid[r].size() || vist[r][c] || grid[r][c] != 1 ){
             return 0;
        }
        int count = 0;

        vist[r][c] = true;

        count += dfs(r-1,c,grid,vist);
        count += dfs(r+1,c,grid,vist);
        count += dfs(r,c-1,grid,vist);
        count += dfs(r,c+1,grid,vist);
        return count + 1;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
      int n = grid.size();
      int m = grid[0].size();
      vector<vector<bool>> vist(n,vector<bool> (m,false));
      int maxArea = 0 ;

      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vist[i][j]  && grid[i][j] == 1)
              maxArea = max(maxArea,dfs(i,j,grid,vist));
        }
      }

      return maxArea;
    }