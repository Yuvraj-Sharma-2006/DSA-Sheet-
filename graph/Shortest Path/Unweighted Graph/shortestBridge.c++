//Q. 934 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
 bool isValid(int r,int c,int& n,vector<vector<bool>>& vist){
       if(r<0 || c<0 || r>=n || c>=n || vist[r][c]){
          return false;
       }
       vist[r][c] = true;
       return true;
    }

    void dfs(int r,int c,int& n,vector<vector<int>>& grid,queue<pair<int,int>>& q,vector<vector<bool>>& vist){
       if(r<0 || c<0 || r>=n || c>=n || grid[r][c]!=1 || vist[r][c]){
          return;
       }
       vist[r][c] = true;
       grid[r][c] = 2;
       q.push(make_pair(r,c));
       dfs(r-1,c,n,grid,q,vist);
       dfs(r,c+1,n,grid,q,vist);
       dfs(r+1,c,n,grid,q,vist);
       dfs(r,c-1,n,grid,q,vist);
    }

    int shortestBridge(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<bool>> vist(n,vector<bool> (n,false));
        queue<pair<int,int>> q;
        int count=-1;
        int flag = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    dfs(i,j,n,grid,q,vist);
                    flag = 1;
                    break;
                }
            }
            if(flag==1){
                break;
            }
        }

         q.push(make_pair(-1,-1));
         while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            if(r==-1 && c==-1){
                if(!q.empty()){
                    q.push(make_pair(-1,-1));
                    count++;
                }
                continue;
            }else if(grid[r][c]==1){
                return count;
            }
            

            if(isValid(r-1,c,n,vist)){
                q.push({r-1,c});
            }

            if(isValid(r,c+1,n,vist)){
                q.push({r,c+1});
            }
             
            if(isValid(r+1,c,n,vist)){
                q.push({r+1,c});
            }

             if(isValid(r,c-1,n,vist)){
                q.push({r,c-1});
            }
        }
        return count;
    }
//Time Complexity : O(n²)
//Space Complexity : O(n²) (visited + queue)
