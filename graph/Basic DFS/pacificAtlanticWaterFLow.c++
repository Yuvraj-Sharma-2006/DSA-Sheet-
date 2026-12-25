//Q. 417 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
 void helper(int r,int c,int prev,vector<vector<bool>>& vist,vector<vector<int>>& heights){
        if(r<0 || c<0 || r>=heights.size() || c>= heights[r].size() || vist[r][c] || heights[r][c] < prev){
            return;
        }
        vist[r][c] = true;
        
        //top
        helper(r-1,c,heights[r][c],vist,heights);
        //left
        helper(r,c-1,heights[r][c],vist,heights);
        //bottom
        helper(r+1,c,heights[r][c],vist,heights);
        //right
        helper(r,c+1,heights[r][c],vist,heights);
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<bool>> pacific(m,vector<bool> (n,false)),atlantic(m,vector<bool> (n,false));
        vector<vector<int>> ans;

        for(int i=0;i<m;i++){
            helper(i,0,-1,pacific,heights);
            helper(i,n-1,-1,atlantic,heights);
        }

        for(int j=0;j<n;j++){
            helper(0,j,-1,pacific,heights);
            helper(m-1,j,-1,atlantic,heights);
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    vector<int> temp;
                    temp.push_back(i);
                    temp.push_back(j);
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }