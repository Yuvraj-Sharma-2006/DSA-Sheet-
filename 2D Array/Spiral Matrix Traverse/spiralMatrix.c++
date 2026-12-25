//Q. 54 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;

vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> ans;
        int sr=0,sc=0,ec=n-1,er=m-1;
        while(sr <= er && sc <= ec){
            
            //top
            for(int j = sc; j <= ec ; j++){
                  ans.push_back(matrix[sr][j]);
            }

            //right
            for(int i = sr + 1; i <= er ; i++){
                  ans.push_back(matrix[i][ec]);
            }

            //bottom
            if(sr != er){
                for(int j = ec - 1; j >= sc  ; j--){
                  ans.push_back(matrix[er][j]);
                }
            }

            //left
            if(sc != ec){
                for(int i = er - 1; i >= sr + 1 ; i--){
                  ans.push_back(matrix[i][sc]);
                }
            }

            sr++ , sc++ , ec--, er--;
        }
        return ans;
    }
// Time complexity : O(M*N)
//space complexity : O(M*N)