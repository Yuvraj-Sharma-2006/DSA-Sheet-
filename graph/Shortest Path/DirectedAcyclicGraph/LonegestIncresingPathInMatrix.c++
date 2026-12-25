//Q.329 on leetcode
//Hard
#include<bits/stdc++.h>
using namespace std;
int helper(int i,int j,int n,int m,vector<vector<int>>& matrix,vector<vector<int>>& dp){
       if(i<0 || j<0 || i>=n || j>= m){
             return 0;
       }

       int ans = 1;
       if(dp[i][j]!=-1){
          return dp[i][j];
       }

       //upper side call
       if(i-1 >= 0 && matrix[i][j] < matrix[i-1][j]){
           ans = max(ans,1 + helper(i-1,j,n,m,matrix,dp));
       }

       //lower side call
       if(i+1 < n && matrix[i][j] < matrix[i+1][j]){
           ans = max(ans,1 + helper(i+1,j,n,m,matrix,dp));
       }

       //left side call
       if(j-1 >= 0 && matrix[i][j] < matrix[i][j-1]){
           ans = max(ans,1 + helper(i,j-1,n,m,matrix,dp));
       }

       //right side call
       if(j+1 < m && matrix[i][j] < matrix[i][j+1]){
           ans = max(ans,1 + helper(i,j+1,n,m,matrix,dp));
       }

       return dp[i][j] = ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n,vector<int> (m,-1));
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans = max(ans,helper(i,j,n,m,matrix,dp));
            }
        }
    
       return ans;
    }
    