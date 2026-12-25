//exit point on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
  vector<int> FindExitPoint(int n, int m, vector<vector<int>>& matrix) {
        // Code here
        vector<vector<int>> direct = {{0,1} , {1,0} , {0,-1} , {-1,0 } };
        vector<int> curr;
        int r=0,c=0,idx=0;
        
        while(r>=0 && c>=0 && r<n && c<m){
            curr = {r,c};
            if(matrix[r][c]){
                idx++;
                matrix[r][c]=0;
            }
            
            r += direct[idx%4][0];
            c += direct[idx%4][1];
        }
        
        return curr;
    }
//Time complexity : O(m x n)
//space complexity : O(1)