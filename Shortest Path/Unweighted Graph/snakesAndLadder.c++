//Q. 909 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
pair<int,int> getIndex(int v,int n){
        int row = (n-1)-((v-1)/n);
        int col = ((v-1)/n)%2==0?(v-1)%n:(n-1)-((v-1)%n);
        return make_pair(row,col);
    }

    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();
        vector<vector<int>> vist(n,vector<int> (n,false));
        int count = 0;
        queue<int> q;
        q.push(1);
        q.push(-1); 
        vist[n-1][0] = true;

        while(!q.empty()){
            int u = q.front();
            q.pop();
            
            if(u==n*n){
                return count;
            }else if(u==-1){
                if(!q.empty()){
                    q.push(-1);
                    count++;
                }
                continue;
            }

            for(int i=u+1;i<=min(u+6,n*n);i++){
                pair<int,int> index = getIndex(i,n);
                int r = index.first,c=index.second;
               
                if(!vist[r][c]){
                    vist[r][c] = true;
                    if(board[r][c]!=-1){
                        q.push(board[r][c]);
                    }else{
                        q.push(i);
                    }
                }
            }
        }
        return -1;
    }
//Time Complexity :O(n^2)
//space complexity : O(n^2)