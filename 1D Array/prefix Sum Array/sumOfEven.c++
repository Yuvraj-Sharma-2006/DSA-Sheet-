//Q. 985 on leetcode
//medium

#include<bits/stdc++.h>
using namespace std;

vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int n = queries.size(),sum=0;
        for(int val : nums){
            if(val%2 == 0){
              sum += val;
            }
        }

        vector<int> sums;

        for(int i=0;i<n;i++){
            int prevVal = nums[queries[i][1]];
            nums[queries[i][1]] = prevVal + queries[i][0];

            if(prevVal%2 == 0 && nums[queries[i][1]]%2 ==0){
                sum = sum + nums[queries[i][1]] - prevVal;
            }else if(prevVal%2 == 0){
                sum -= prevVal;
            }else if(nums[queries[i][1]]%2 == 0){
                sum += nums[queries[i][1]];
            }

            sums.push_back(sum);
        }

        return sums;
    }
// Time Complexity : O(n+q)
// Space Complexity : O(1) (excluding output array)