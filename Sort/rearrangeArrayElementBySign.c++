//Q. 2149 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
vector<int> rearrangeArray(vector<int>& nums) {
       int n = nums.size();
       vector<int> temp;

       for(int val : nums){
          if(val >= 0){
             temp.push_back(val);
          }
       } 

       for(int val : nums){
          if(val < 0){
             temp.push_back(val);
          }
       } 

       int idx = 0;
       for(int i=0;i<n/2;i++){
           nums[idx++] = temp[i];
           nums[idx++] = temp[n/2+i];
       }

       return nums;
    }

//Time complexity : O(n)
//Space complexity : O(n)

 vector<int> rearrangeArray(vector<int>& nums) {
       int pos = 0,neg = 1;
       vector<int> ans(nums.size());

       for(int i=0;i<nums.size();i++){
          if(nums[i] >= 0){
              ans[pos] = nums[i];
              pos += 2;
          }else{
              ans[neg] = nums[i];
              neg += 2;
          }
       }

       return ans;
    }
//Time complexity : O(n)
//Space complexity : O(n)