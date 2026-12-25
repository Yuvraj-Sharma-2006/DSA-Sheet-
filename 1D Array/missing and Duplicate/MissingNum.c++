//Q. 268 on leetcode
//easy quesiton
#include<bits/stdc++.h>
using namespace std;

int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int allValueSum = n*(n+1)/2;
        int availbleSum = 0;

        for(int val : nums){
            availbleSum += val;
        }

        int missingVal = allValueSum - availbleSum;

        return missingVal;
    }
//Time complexity : O(n)
//space complexity : O(1)