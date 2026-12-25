//Q.2022 on leetcode
//Easy
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        if(m*n != original.size()){
            return {};
        }
        vector<vector<int>> matrix(m,vector<int> (n,0));
        int count = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                matrix[i][j] = original[count];
                count++;
            }
        }

        return matrix;
    }
//Time complexity : O(n)
//space complexity : O(n)
