//Q. 1424 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        int m = nums.size(),n = 0;
        unordered_map<int,vector<int>> map;
        for(int i=m-1;i>=0;i--){
            int col = nums[i].size();
            n = max(n,col);
            for(int j=nums[i].size()-1;j>=0 ; j--){
                 map[i+j].push_back(nums[i][j]);
            }
        }

        vector<int> ans;
        int sz = m + n -1;

        for(int i=0;i<sz;i++){
            for(int val : map[i]){
                ans.push_back(val);
            }
        }
        return ans;
    }
//Time complexity : O(totalElement)
//space complexity : O(totalElement)

vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        queue<pair<int,int>> q;
        vector<int> ans;
        q.push({0,0});

        while(!q.empty()){
            auto[r,c] = q.front();
            q.pop();

            ans.push_back(nums[r][c]);

            if(c==0 && r+1 < nums.size()){
               q.push({r+1,c});
            }

            if(c+1 < nums[r].size()){
                q.push({r,c+1});
            }
        }
        return ans;
    }
//Time complexity : O(m x n)
//space complexity : O(1)
