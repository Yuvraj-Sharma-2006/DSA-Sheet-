//Q. 48 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
void rotate(vector<vector<int>>& matrix) {
      int m = matrix.size(),n = matrix[0].size();
      for(int i=0;i<m;i++){
         for(int j=0;j<n;j++){
            if(j > i){
                swap(matrix[i][j],matrix[j][i]);
            }
         }
      }   

      for(int i=0;i<m;i++){
         for(int j=0;j<n/2;j++){
           swap(matrix[i][j],matrix[i][n-j-1]);
         }
      }   
    }
//Time complexity : O(n^2)
//space complexity : O(1)