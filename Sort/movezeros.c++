//Q. 977 on leetcode
//easy
#include<bits/stdc++.h>
using namespace std;
void moveZeroes(vector<int>& nums) {
       int n = nums.size();
       int st=0,next=0;
       while(st < n && next < n ){

         while(st < n && nums[st]!=0){
            st++;
         }

         next = max(st,next);
         while(next < n && nums[next] ==0){
            next++;
         }

         if(st < n && next <n)
         swap(nums[st],nums[next]);
       }     
    }
//Time complexity : O(n)
//Space complexity : O(1)