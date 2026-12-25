//Q. 2161 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
vector<int> pivotArray(vector<int>& nums, int pivot) {
      int n = nums.size();
      vector<int> relative(n,pivot);
      int left = 0,right = n-1;

      int i=0,j = n-1;
      while(left < n && right >= 0){
         if(nums[left] < pivot){
            relative[i++] = nums[left];
         }
         left++;

         if(nums[right] > pivot){
            relative[j--] = nums[right];
         }
         right--;
      }

      return relative;
    }