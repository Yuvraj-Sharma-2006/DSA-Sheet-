//Q. 1572 on leetcode
//Easy
#include<bits/stdc++.h>
using namespace std;
int diagonalSum(vector<vector<int>>& mat) {
        int n = mat.size();
        int sum = 0,j;
        for(int i=0;i<n;i++){
            sum += mat[i][i];
            j = n - i -1;
            if(i!=j){
                sum += mat[i][j];
            }
        }

        return sum;
    }
//Time complexity : O(n)
//space complexity : O(1)