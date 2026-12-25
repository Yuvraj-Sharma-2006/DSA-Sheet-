//Q. 79 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> path = {{-1,0}, {0,1}, {1,0}, {0,-1}};

    bool helper(int r,int c,int& idx,vector<vector<char>>& board,string& word,set<pair<int,int>>& vist){
       if(r<0 || r>=board.size() || c<0 || c>=board[r].size() || board[r][c]!=word[idx] || vist.find(make_pair(r,c))!=vist.end()){
          return false;
       }

       //cout<<"r = "<<r<<" c  = "<<c<<" and value = "<<board[r][c]<<"idx = "<<idx<<"\n";
       if(word.size()-1 == idx){
          return true;
       }

       idx++;
       vist.insert(make_pair(r,c));
       for(int i=0;i<4;i++){
         int newR = r + path[i][0] , newC = c + path[i][1];

         if(helper(newR,newC,idx,board,word,vist)){
             return true;
         }
       }

       vist.erase(make_pair(r,c));
       idx--;
       return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(),n = board[0].size(),sz = word.size();
        int idx = 0;
        set<pair<int,int>> vist;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j] == word[0]){
                    if(helper(i,j,idx,board,word,vist)){
                        return true;
                    }
                }
            }
        }

        return false;
    }
//time complexity : O(m * n * 4^L)
//space complexity : O(L)


vector<vector<int>> path = {{-1,0}, {0,1}, {1,0}, {0,-1}};

    bool helper(int r,int c,int idx,vector<vector<char>>& board,string& word){
       if(r<0 || r>=board.size() || c<0 || c>=board[r].size() || board[r][c]!=word[idx]){
          return false;
       }

       if(word.size()-1 == idx){
          return true;
       }

       idx++;
       char temp = board[r][c];
       board[r][c] = '#';
       for(int i=0;i<4;i++){
         int newR = r + path[i][0] , newC = c + path[i][1];

         if(helper(newR,newC,idx,board,word)){
             return true;
         }
       }

       board[r][c] = temp;
       return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(),n = board[0].size(),sz = word.size();
        int idx = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j] == word[0]){
                    if(helper(i,j,idx,board,word)){
                        return true;
                    }
                }
            }
        }

        return false;
    }
//time complexity : O(m * n * 4^L)
//space complexity : O(1)