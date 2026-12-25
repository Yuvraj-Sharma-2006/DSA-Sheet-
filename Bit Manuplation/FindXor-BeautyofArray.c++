//Q. 2527 on leetcode
//medium
#include<iostream>
#include<vector>
using namespace std;
int xorBeauty(vector<int>& nums){
   int ans = nums[0];
   for(int i=1;i<nums.size();i++){
        ans ^= nums[i];
   }
   return ans;
}

//Time complexity : O(n)
//space complexity : O(1)