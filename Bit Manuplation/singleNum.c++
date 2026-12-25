#include<bits/stdc++.h>
using namespace std;

//Q. 136 on leetcode
//easy
int singleNumber(vector<int>& nums) {
        int n = nums.size();
        if(n==1){
            return nums[0];
        }

        for(int i=0;i<n-1;i++){
          for(int j=i+1;j<n;j++){
             if(nums[i]>nums[j]){
                 swap(nums[i],nums[j]);
             }
          }
        }


        int singleNum  = INT_MIN;
        for(int i=1;i<n;i += 2){
            if(nums[i-1]!=nums[i]){
                singleNum = nums[i-1];
                break;
            }
        }

        if(singleNum == INT_MIN){
            return nums[n-1];
        }
        return singleNum;
    }
//Time complextity : O(n^2)
//Space complextiy : O(1)

int singleNumber(vector<int>& nums) {
    int singleNum = nums[0];

    for(int i=1;i<nums.size();i++){
        singleNum ^= nums[i];
    }

    return singleNum;
}
//Time complexity : O(n)
//Space complexity : O(1)