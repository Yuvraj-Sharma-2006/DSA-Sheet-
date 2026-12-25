//Q. 31 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;

void nextPermutation(vector<int>& nums) {
       int pivot=-1,n = nums.size();

       //find pivot 
       for(int i=n-2;i>=0;i--){
          if(nums[i] < nums[i+1]){
              pivot = i;
              break;
          }
       } 

       if(pivot == -1){
          reverse(nums.begin(),nums.end());
          return ;
       }

       //find next largest value
       for(int i=n-1;i>pivot;i--){
          if(nums[i] > nums[pivot]){
              swap(nums[i],nums[pivot]);
              break;
          }
       }

       //reverse number
       reverse(nums.begin() + pivot + 1,nums.end());
    }

//Time complextiy : O(n)
//space Complexity : O(1)