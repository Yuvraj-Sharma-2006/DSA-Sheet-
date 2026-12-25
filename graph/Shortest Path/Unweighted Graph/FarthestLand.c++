//Q. 1162 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
bool isValid(int r,int c,int n,vector<vector<bool>>& vist){
        if(r<0 || c<0 || r>= n || c>=n || vist[r][c]){
            return false;
        }
        vist[r][c] = true;
        return true;
    }

    int maxDistance(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<bool>> vist(n,vector<bool> (n,false));
        int count = 0,water = 0,ground=0;
        queue<pair<int,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 1){
                    ground++;
                    vist[i][j] = true;
                    q.push(make_pair(i,j));
                }else{
                    water++;
                }
            }
        }

        if(water==0 || ground==0){
            return -1;
        }
        q.push(make_pair(-1,-1));

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            if(r==-1 && c==-1){
                if(!q.empty()){
                    q.push(make_pair(-1,-1));
                    count++;
                }
                continue;
            }

            if(isValid(r-1,c,n,vist)){
                q.push(make_pair(r-1,c));
            }
 
            if(isValid(r,c+1,n,vist)){
                q.push(make_pair(r,c+1));
            }

            if(isValid(r+1,c,n,vist)){
                q.push(make_pair(r+1,c));
            }

            if(isValid(r,c-1,n,vist)){
                q.push(make_pair(r,c-1));
            }
        }    

        return count;
    }
//Time Complexity : O(n²)
//Space	Complexity : O(n²)