// rotate Matrix 180 countclockwise on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
void rotateMatrix(vector<vector<int>>& mat) {
        // Code here
        int n = mat.size();
        for(int i=0;i<n;i++){
          for(int j=0;j<n/2;j++){
            swap(mat[i][j],mat[i][n-j-1]);
          }   
        }
        
        for(int i=0;i<n/2;i++){
          for(int j=0;j<n;j++){
            swap(mat[i][j],mat[n-i-1][j]);
          }   
        }
    }
//Time complexity : O(n^2)
//space complexity : O(1)