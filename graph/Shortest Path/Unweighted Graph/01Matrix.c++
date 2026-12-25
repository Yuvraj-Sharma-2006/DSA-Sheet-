//Q. 542 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
void helper(int m,int n,vector<vector<bool>>& vist,vector<vector<int>>& mat,queue<pair<int,int>>& q){
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            if(r-1>=0 && !vist[r-1][c]){
                q.push(make_pair(r-1,c));
                vist[r-1][c] = true;
                mat[r-1][c] = mat[r][c] + 1;
            }

            if(r+1<m && !vist[r+1][c]){
                q.push(make_pair(r+1,c));
                vist[r+1][c] = true;
                mat[r+1][c] = mat[r][c] + 1;
            }

            if(c-1>=0 && !vist[r][c-1]){
                q.push(make_pair(r,c-1));
                vist[r][c-1] = true;
                mat[r][c-1] = mat[r][c] + 1;
            }

            if(c+1<n && !vist[r][c+1]){
                q.push(make_pair(r,c+1));
                vist[r][c+1] = true;
                mat[r][c+1] = mat[r][c] + 1;
            }
        }
    }

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        queue<pair<int,int>> q;
        vector<vector<bool>> vist(m,vector<bool> (n,false));
        int count = 0;

        for(int r=0;r<m;r++){
            for(int c=0;c<n;c++){
                if(mat[r][c]==0){
                    q.push(make_pair(r,c));
                    vist[r][c] = true;
                }else{
                    count++;
                }
            }
        }

        if(count == 0 || count==1){
            return mat;
        }

        helper(m,n,vist,mat,q);
        return mat;
    }
//Time Complexity: O(m × n)
//Space Complexity: O(m × n)