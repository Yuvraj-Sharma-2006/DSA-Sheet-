//Q. 1260 on leetcode
//Easy
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int count = 0;
        int m = grid.size(), n = grid[0].size();
        int next,prev = grid[0][0];
        k = k % (m*n);

        while(count<k){
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    next = grid[i][j];
                    grid[i][j] = prev;
                    prev = next;
                }
            }

            grid[0][0] = prev;
            prev = grid[0][0];
            count++;
        }

        return grid;
    }
//Time complexity : O(n*m*k)
//space complexity : O(1)

vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
       int m = grid.size(),n = grid[0].size(),newR,newC;
       vector<vector<int>> ans(m,vector<int> (n,0));
       k = k%(m*n);

       if(k==0){
         return grid;
       }   

       for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            newR = (i + (j + k)/n) % m;
            newC = (j + k)%n;
            ans[newR][newC] = grid[i][j];
        }
       }

       return ans;
    }
//Time complexity : O(m x n)
//space complexity : O(m x n)
