//Q. 73 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
 void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size(),n = matrix[0].size(),count=0;
        vector<int> rows(m,1),cols(n,1);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]==0){
                    count++;
                    rows[i]=0;
                    cols[j]=0;
                }
            }
        }

        if(count==n*m){
            return ;
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(rows[i]==0 || cols[j]==0){
                    matrix[i][j] = 0;
                }
            }
        }
    }
// Time Complexity → O(m*n)
// Space Complexity → O(M+n)