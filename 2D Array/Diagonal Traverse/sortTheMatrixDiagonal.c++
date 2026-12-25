// 1329 on leetcod
//Medium
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int r=m-1,c=0;
        vector<int> values;
    
        while(r>=0 && c<n){
            int i=r,j=c,idx=0;
            while(i<m && j<n){
                values.push_back(mat[i][j]);
                i++,j++;
            }

            sort(values.begin(),values.end());
 
            i=r,j=c;
            while(i<m && j<n){
                mat[i][j] = values[idx];
                i++,j++,idx++;
            }
            values.clear();

            r>0? r-- : c++;
        }

        return mat;
    }
//Time complexity : O(m * n log(min(m,n)))
//space complexity : O(1)