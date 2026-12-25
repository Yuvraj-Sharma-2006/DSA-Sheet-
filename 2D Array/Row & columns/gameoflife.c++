//game of life Q.289 on leetcod
//medium
#include<bits/stdc++.h>
using namespace std;
void gameOfLife(vector<vector<int>>& board) {
       int m = board.size(), n = board[0].size();
       vector<vector<int>> result(min(m,2),vector<int> (n));

       vector<vector<int>> direction = {{-1,-1} , {-1,0} , { -1,1} , {0,-1} , {0,1} , {1,-1},  {1,0} , {1,1}};

       for(int i=0;i<m;i++){
         for(int j=0;j<n;j++){
            if(i>1){
                board[i-2][j] = result[i%2][j];
            }
         
            int live=0;
            for(int k=0;k<8;k++){
                int newR = i + direction[k][0];
                int newC = j + direction[k][1];

                if(newR>=0 && newC >=0 && newR < m && newC < n){
                    if(board[newR][newC]){
                        live++;
                    }
                }
            }

            if(board[i][j] == 1 && (live< 2 || live>3)){
                result[i%2][j] = 0;
            }else if(board[i][j] == 0 && live==3){
                result[i%2][j] = 1;
            }else{
                result[i%2][j] = board[i][j];
            }
          }
        }

        int sz = min(m,2);
        for(int i=m-sz;i<m;i++){
            for(int j=0;j<n;j++){
                board[i][j]  = result[i%2][j];
            }
        }
    }
//Time complexity : O(m x n * 8)
//space complexity : O(n)