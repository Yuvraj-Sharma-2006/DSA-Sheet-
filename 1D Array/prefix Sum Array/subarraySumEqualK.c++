//Q. 560 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> prefixSum;
        int sum=0,count=0;
        for(int i=0;i<n;i++){
            sum += nums[i];
            if(sum==k){
                count++;
            }

            int diff = sum - k;
            if(prefixSum.count(diff)){
                count += prefixSum[diff];
            }

            prefixSum[sum]++;
        }
        return count;
    }

//Time	O(n)
//Space	O(n)    