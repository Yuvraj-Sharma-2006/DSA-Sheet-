//Q. 130 on leetcode 
//medium
#include<bits/stdc++.h> 
using namespace std;
void helper(int r,int c,vector<vector<char>>& board){
        if(r<0 || c<0 || r>=board.size() || c>=board[r].size() || board[r][c]!='O'){
            return;
        }  

        board[r][c] = 'T';
        helper(r-1,c,board);
        helper(r+1,c,board);
        helper(r,c-1,board);
        helper(r,c+1,board);
    }

    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
      
        for(int i=0;i<m;i++){
            helper(i,0,board);
            helper(i,n-1,board);
        }

        for(int j=0;j<n;j++){
            helper(0,j,board);
            helper(m-1,j,board);
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O'){
                     board[i][j] = 'X';
                }else if(board[i][j]=='T'){
                     board[i][j] = 'O';
                }
            }
        }
    }