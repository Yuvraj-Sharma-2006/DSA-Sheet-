#include<bits/stdc++.h>
using namespace std;

//Q. 2965 on leetcode
//easy
vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<int> freq((n*n) + 1,0);
        freq[0] = 1;

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                freq[grid[i][j]]++;
            }
        }

        int a = find(freq.begin(),freq.end(),2) - freq.begin();
        int b = find(freq.begin(),freq.end(),0) - freq.begin();
        return {a,b};
    }
//Time Complexity:O(n^2)
//Space Complexity : O(n^2)