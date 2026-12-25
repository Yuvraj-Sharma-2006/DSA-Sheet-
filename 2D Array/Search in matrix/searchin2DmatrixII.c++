//Q. 240 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
bool searchMatrix(vector<vector<int>>& matrix, int target) {
         int m = matrix.size();
         int n = matrix[0].size();

         int r=0,c=n-1;
         while(r < m && c >= 0){
            int curr = matrix[r][c];
            if(curr == target){
                return true;
            }else if(curr < target){
                 r++;
            }else{
                 c--;
            }
         }

         return false;
    }
//Time complexity : O(n+m)
//space complexity : O(1)