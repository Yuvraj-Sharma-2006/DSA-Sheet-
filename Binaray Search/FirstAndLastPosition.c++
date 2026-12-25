//Q. 34 on leetcode
//medium

#include<bits/stdc++.h>
using namespace std;
int getLowPos(vector<int>& nums, int target,int low,int high){
        while(low <= high){
          int mid = low + (high - low)/2;
          if(nums[mid] >= target){
              high = mid - 1;
          }else{
              low = mid + 1;
          }
       }
        return low;
    }

    int getLastPos(vector<int>& nums, int target,int low,int high){
        while(low <= high){
          int mid = low + (high - low)/2;
          if(nums[mid] <= target){
              low = mid + 1;
          }else{
              high = mid - 1;
          }
       }
        return high;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
       int low = 0,high = nums.size()-1;
       while(low <= high){
          int mid = low + (high - low)/2;
          if(nums[mid] == target){
             int firstPos = getLowPos(nums,target,low,mid-1);
             int lastPos = getLastPos(nums,target,mid+1,high);

             return {firstPos,lastPos};
          }else if(nums[mid] > target){
              high = mid - 1;
          }else{
              low = mid + 1;
          }
       }

       return {-1,-1};
    }

//Time complexity: O(logn) where n is the number of elements in the array
//space complexity: O(1)