//Q. 665 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
bool checkPossibility(vector<int>& nums) {
       int n = nums.size();
       if(n < 3){
          return true;
       } 

       int count = 0;

       for(int i=0 ; i < n-1 ; i++){
          if(nums[i] > nums[i+1]){
             int j = i + 1,prev = count;

             if(i-1 >=0 && nums[i-1] > nums[j]){
                count++;
             }     

             if(j+1 < n && nums[i] > nums[j + 1]){
                 count++;
             }

             if(count == prev){
                 count++;
             }

             if(count > 1){
                return false;
             }
          }
       }  
       return true;
    }
//Time complexity : O(n)
//space complexity : O(1)